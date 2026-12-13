// 功能：功能未能确认；函数体调用了 FUN_004161dc。
// rea decompile_all
// name: FUN_00471864
// address: 0x471864
// body: available
// range: 0x471864-0x47199f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00471864(long param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  
  if (*(int *)(*(long *)(param_1 + 0x18) + 300) == 0) {
    return 0;
  }
  if (*(int *)(*(long *)(param_1 + 0x18) + 0x124) != 0) {
    return 0;
  }
  FUN_004161dc(2,"%s current operation mode=0x%X","hostapd_ht_operation_update",
               *(undefined2 *)(param_1 + 0x8dc));
  uVar2 = *(ushort *)(param_1 + 0x8dc);
  if ((uVar2 >> 2 & 1) == 0) {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x8c8) != 0) {
      uVar2 = uVar2 | 4;
LAB_004718c0:
      *(ushort *)(param_1 + 0x8dc) = uVar2;
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 0;
    if (*(int *)(param_1 + 0x8c8) == 0) {
      uVar2 = uVar2 & 0xfffb;
      goto LAB_004718c0;
    }
  }
  uVar2 = *(ushort *)(param_1 + 0x8dc);
  iVar1 = *(int *)(param_1 + 0x8cc);
  if ((uVar2 >> 4 & 1) == 0) {
    if ((iVar1 != 0) || (*(int *)(param_1 + 0x8d8) != 0)) {
      *(ushort *)(param_1 + 0x8dc) = uVar2 | 0x10;
      iVar3 = iVar3 + 1;
      if (iVar1 != 0) goto LAB_00471988;
    }
  }
  else {
    if (iVar1 != 0) {
LAB_00471988:
      uVar2 = 3;
      goto LAB_00471910;
    }
    if (*(int *)(param_1 + 0x8d8) == 0) {
      iVar3 = iVar3 + 1;
      *(ushort *)(param_1 + 0x8dc) = uVar2 & 0xffef;
    }
  }
  if ((*(int *)(*(long *)(param_1 + 0x18) + 0x130) == 0) || (*(int *)(param_1 + 0x8d0) == 0)) {
    uVar2 = (ushort)(*(int *)(param_1 + 0x8d8) != 0);
  }
  else {
    uVar2 = 2;
  }
LAB_00471910:
  if ((*(ushort *)(param_1 + 0x8dc) & 3) != uVar2) {
    iVar3 = iVar3 + 1;
    *(ushort *)(param_1 + 0x8dc) = uVar2 | *(ushort *)(param_1 + 0x8dc) & 0xfffc;
  }
  FUN_004161dc(2,"%s new operation mode=0x%X changes=%d","hostapd_ht_operation_update",
               *(undefined2 *)(param_1 + 0x8dc),iVar3);
  return iVar3;
}

