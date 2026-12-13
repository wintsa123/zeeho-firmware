// 功能：功能未能确认；函数体调用了 FUN_0044e260。
// rea decompile_all
// name: FUN_0044e420
// address: 0x44e420
// body: available
// range: 0x44e420-0x44e563 inclusive
// range: 0x44e568-0x44e5eb inclusive
// range: 0x44e5f0-0x44e64b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0044e420(undefined4 *param_1,long *param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_10 [8];
  undefined1 local_8;
  
  lVar6 = *param_2;
  lVar7 = *(long *)(param_3 + 8);
  if ((*(byte *)(param_2 + 7) >> 4 & 1) == 0) {
    local_8 = 8;
    lVar2 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,0,0,auStack_10);
    local_8 = 9;
    lVar4 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,0,0,auStack_10);
    lVar3 = lVar4;
    if (lVar7 == 0) goto LAB_0044e4e8;
  }
  else {
    if (lVar7 == 0) {
      local_8 = 8;
      lVar2 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,0,0,auStack_10);
      local_8 = 9;
      lVar4 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,0,0,auStack_10);
      lVar3 = lVar4;
      goto LAB_0044e4e8;
    }
    if (0x3f < *(uint *)(param_3 + 0x28)) {
      return lVar7;
    }
    if ((*(ulong *)(lVar6 + 0x90) >> ((ulong)*(uint *)(param_3 + 0x28) & 0x3f) & 1) == 0) {
      return lVar7;
    }
    local_8 = 8;
    lVar2 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,0,0,auStack_10);
    local_8 = 9;
    lVar3 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,0,0,auStack_10);
  }
  local_8 = 0x10;
  lVar4 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,lVar7,lVar3,auStack_10);
LAB_0044e4e8:
  local_8 = 0x10;
  lVar6 = FUN_0044e260(lVar6 + 0x70,lVar6 + 0x80,lVar2,lVar4,auStack_10);
  if ((lVar6 == 0 || lVar4 == 0) || (lVar2 == 0 || lVar3 == 0)) {
    *param_1 = 0xc;
    return 0;
  }
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(lVar3 + 0x28) = uVar1;
  *(undefined4 *)(lVar2 + 0x28) = uVar1;
  uVar5 = *(byte *)(param_3 + 0x32) >> 3 & 1;
  *(byte *)(lVar3 + 0x32) =
       *(byte *)(lVar3 + 0x32) & 0xf0 | *(byte *)(lVar3 + 0x32) & 7 | (byte)(uVar5 << 3);
  *(byte *)(lVar2 + 0x32) =
       *(byte *)(lVar2 + 0x32) & 0xf0 | *(byte *)(lVar2 + 0x32) & 7 | (byte)(uVar5 << 3);
  return lVar6;
}

