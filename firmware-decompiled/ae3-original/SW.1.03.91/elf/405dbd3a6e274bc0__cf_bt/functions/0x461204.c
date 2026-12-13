// 功能：功能未能确认；函数体调用了 FUN_0044fdbc、FUN_0044fec4。
// rea decompile_all
// name: FUN_00461204
// address: 0x461204
// body: available
// range: 0x461204-0x46160b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00461204(undefined8 param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_8;
  uint local_4;
  
  bVar5 = FUN_0044fdbc(param_1);
  if (0xc < bVar5) {
    return 0;
  }
  uVar3 = 1 << (ulong)(bVar5 & 0x1f);
  bVar4 = true;
  local_10 = bVar5 + 1;
  local_14 = (1 << (ulong)(local_10 & 0x1f)) - 1;
  local_20 = 0;
  local_24 = 0;
  for (local_8 = 0; local_8 < (int)uVar3; local_8 = local_8 + 1) {
    *(undefined2 *)(param_2 + ((long)local_8 + 0x20c) * 4 + 4) = 0xffff;
    *(char *)(param_2 + ((long)local_8 + 0x20c) * 4 + 6) = (char)local_8;
    *(char *)(param_2 + ((long)local_8 + 0x20c) * 4 + 7) = (char)local_8;
  }
  local_18 = uVar3 + 2;
  local_1c = 0xffffffff;
  local_4 = 0;
  while( true ) {
    while( true ) {
      for (; (int)local_24 < (int)local_10; local_24 = local_24 + 8) {
        if (local_4 == 0) {
          local_4 = FUN_0044fdbc(param_1);
          local_4 = local_4 & 0xff;
          if (local_4 == 0) {
            return *(undefined8 *)(param_2 + 8);
          }
        }
        local_4 = local_4 - 1;
        uVar8 = FUN_0044fdbc(param_1);
        local_20 = local_20 | (uVar8 & 0xff) << (ulong)(local_24 & 0x1f);
      }
      uVar8 = local_20 & local_14;
      local_20 = (int)local_20 >> (local_10 & 0x1f);
      local_24 = local_24 - local_10;
      if (uVar8 != uVar3) break;
      local_10 = bVar5 + 1;
      local_14 = (1 << (ulong)(local_10 & 0x1f)) - 1;
      local_18 = uVar3 + 2;
      local_1c = 0xffffffff;
      bVar4 = false;
    }
    if (uVar8 == uVar3 + 1) {
      FUN_0044fec4(param_1,local_4);
      while( true ) {
        cVar6 = FUN_0044fdbc(param_1);
        if (cVar6 == '\0') break;
        FUN_0044fec4(param_1,cVar6);
      }
      return *(undefined8 *)(param_2 + 8);
    }
    if ((int)local_18 < (int)uVar8) break;
    if (bVar4) {
      FUN_0044e47c("no clear code");
      return 0;
    }
    if ((int)local_1c < 0) {
      if (uVar8 == local_18) {
        FUN_0044e47c("illegal code in raster");
        return 0;
      }
    }
    else {
      uVar1 = local_18 + 1;
      lVar2 = param_2 + ((long)(int)local_18 + 0x20c) * 4;
      if (0x2000 < (int)uVar1) {
        FUN_0044e47c("too many codes");
        return 0;
      }
      *(short *)(lVar2 + 4) = (short)local_1c;
      *(undefined1 *)(lVar2 + 6) = *(undefined1 *)(param_2 + ((long)(int)local_1c + 0x20c) * 4 + 6);
      if (uVar8 == uVar1) {
        uVar7 = *(undefined1 *)(lVar2 + 6);
      }
      else {
        uVar7 = *(undefined1 *)(param_2 + ((long)(int)uVar8 + 0x20c) * 4 + 6);
      }
      *(undefined1 *)(lVar2 + 7) = uVar7;
      local_18 = uVar1;
    }
    FUN_00460f5c(param_2,uVar8 & 0xffff);
    if (((local_18 & local_14) == 0) && ((int)local_18 < 0x1000)) {
      local_10 = local_10 + 1;
      local_14 = (1 << (ulong)(local_10 & 0x1f)) - 1;
    }
    local_1c = uVar8;
  }
  FUN_0044e47c("illegal code in raster");
  return 0;
}

