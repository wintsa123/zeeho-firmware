// 功能：功能未能确认；函数体调用了 FUN_00458b34、FUN_0044e47c。
// rea decompile_all
// name: FUN_00458d90
// address: 0x458d90
// body: available
// range: 0x458d90-0x459117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00458d90(long param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int local_18;
  int local_14;
  undefined1 *local_8;
  
  local_8 = *(undefined1 **)(param_1 + 0x20);
  while( true ) {
    while (iVar3 = FUN_00458b34(param_1,param_1 + 0x3c), iVar3 < 0x100) {
      if (iVar3 < 0) {
        uVar5 = FUN_0044e47c("bad huffman code");
        return uVar5;
      }
      if (*(undefined1 **)(param_1 + 0x30) <= local_8) {
        iVar4 = FUN_00458c38(param_1,local_8,1);
        if (iVar4 == 0) {
          return 0;
        }
        local_8 = *(undefined1 **)(param_1 + 0x20);
      }
      *local_8 = (char)iVar3;
      local_8 = local_8 + 1;
    }
    if (iVar3 == 0x100) {
      *(undefined1 **)(param_1 + 0x20) = local_8;
      if ((*(int *)(param_1 + 0x14) == 0) || (0xf < *(int *)(param_1 + 0x10))) {
        return 1;
      }
      uVar5 = FUN_0044e47c("unexpected end");
      return uVar5;
    }
    if (0x11d < iVar3) {
      uVar5 = FUN_0044e47c("bad huffman code");
      return uVar5;
    }
    iVar3 = iVar3 + -0x101;
    local_14 = *(int *)(&DAT_00488150 + (long)iVar3 * 4);
    if (*(int *)(&DAT_004881d0 + (long)iVar3 * 4) != 0) {
      iVar3 = FUN_00458968(param_1,*(undefined4 *)(&DAT_004881d0 + (long)iVar3 * 4));
      local_14 = iVar3 + local_14;
    }
    iVar3 = FUN_00458b34(param_1,param_1 + 0x820);
    if ((iVar3 < 0) || (0x1d < iVar3)) break;
    local_18 = *(int *)(&DAT_00488250 + (long)iVar3 * 4);
    if (*(int *)(&DAT_004882d0 + (long)iVar3 * 4) != 0) {
      iVar3 = FUN_00458968(param_1,*(undefined4 *)(&DAT_004882d0 + (long)iVar3 * 4));
      local_18 = iVar3 + local_18;
    }
    if ((long)local_8 - *(long *)(param_1 + 0x28) < (long)local_18) {
      uVar5 = FUN_0044e47c("bad dist");
      return uVar5;
    }
    if (*(long *)(param_1 + 0x30) - (long)local_8 < (long)local_14) {
      iVar3 = FUN_00458c38(param_1,local_8,local_14);
      if (iVar3 == 0) {
        return 0;
      }
      local_8 = *(undefined1 **)(param_1 + 0x20);
    }
    puVar1 = local_8 + -(long)local_18;
    if (local_18 == 1) {
      uVar2 = *puVar1;
      for (; local_14 != 0; local_14 = local_14 + -1) {
        *local_8 = uVar2;
        local_8 = local_8 + 1;
      }
    }
    else {
      for (; local_14 != 0; local_14 = local_14 + -1) {
        *local_8 = *puVar1;
        puVar1 = puVar1 + 1;
        local_8 = local_8 + 1;
      }
    }
  }
  uVar5 = FUN_0044e47c("bad huffman code");
  return uVar5;
}

