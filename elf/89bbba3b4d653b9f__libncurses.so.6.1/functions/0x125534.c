// 功能：功能未能确认；可见调用方 _nc_align_termtype。
// rea decompile_all
// name: FUN_00125534
// address: 0x125534
// body: available
// range: 0x125534-0x1256e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00125534(long param_1,undefined8 param_2)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x42);
  iVar1 = (uint)*(ushort *)(param_1 + 0x3e) + (uint)*(ushort *)(param_1 + 0x40);
  iVar5 = iVar1;
LAB_00125574:
  if ((int)((uint)uVar2 + iVar1) <= iVar5) {
    return;
  }
  if (*(long *)(*(long *)(param_1 + 0x20) +
               (long)(int)((((uint)*(ushort *)(param_1 + 0x3c) - iVar1) -
                           (uint)*(ushort *)(param_1 + 0x42)) + iVar5) * 8) == -1) {
    uVar6 = *(undefined8 *)(*(long *)(param_1 + 0x30) + (long)iVar5 * 8);
    iVar4 = FUN_00125318(param_2,uVar6,0);
    if (-1 < iVar4) {
      cVar3 = FUN_001253b8(param_1,uVar6,2);
      if ((cVar3 == '\0') && (cVar3 = FUN_001253b8(param_1,uVar6,1), cVar3 == '\0'))
      goto LAB_00125620;
      iVar4 = FUN_001250d0(param_1,uVar6,0);
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (long)iVar4) = 0;
      goto LAB_00125574;
    }
    iVar4 = FUN_00125318(param_2,uVar6,1);
    if (-1 < iVar4) {
      cVar3 = FUN_001253b8(param_1);
      if ((cVar3 == '\0') && (cVar3 = FUN_001253b8(param_1,uVar6,0), cVar3 == '\0'))
      goto LAB_00125620;
      iVar4 = FUN_001250d0(param_1,uVar6,1);
      *(undefined2 *)(*(long *)(param_1 + 0x18) + (long)iVar4 * 2) = 0xfffe;
      goto LAB_00125574;
    }
    iVar4 = FUN_00125318(param_2,uVar6,2);
    if ((-1 < iVar4) &&
       ((cVar3 = FUN_001253b8(param_1,uVar6,1), cVar3 != '\0' ||
        (cVar3 = FUN_001253b8(param_1,uVar6,0), cVar3 != '\0')))) {
      iVar4 = FUN_001250d0(param_1,uVar6,2);
      *(undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar4 * 8) = 0xffffffffffffffff;
      goto LAB_00125574;
    }
  }
LAB_00125620:
  iVar5 = iVar5 + 1;
  goto LAB_00125574;
}

