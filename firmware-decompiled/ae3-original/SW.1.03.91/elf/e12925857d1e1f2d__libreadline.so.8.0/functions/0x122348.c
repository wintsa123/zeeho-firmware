// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00122348
// address: 0x122348
// body: available
// range: 0x122348-0x12242f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00122348(long param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *param_2;
  bVar2 = *(byte *)(param_1 + iVar3);
  if (bVar2 == 0x21 || bVar2 == 0x3d) {
    uVar4 = 0xffffffff;
    if (bVar2 == 0) goto LAB_001223a8;
  }
  else if ((bVar2 & 0xfd) != 0x3c) {
    return 0xffffffff;
  }
  cVar1 = *(char *)(param_1 + iVar3 + 1);
  if (bVar2 == 0x3d) {
    uVar4 = 1;
    if (cVar1 == '=') {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 + 1;
    goto LAB_001223a8;
  }
  if (bVar2 == 0x21 || bVar2 == 0x3d) {
    if (cVar1 == '=') {
      iVar3 = iVar3 + 2;
      uVar4 = 2;
      goto LAB_001223a8;
    }
    if (bVar2 == 0x3e) goto LAB_001223f0;
    if (bVar2 != 0x3c) goto LAB_00122428;
  }
  else {
    if (bVar2 != 0x3c) {
      if (bVar2 != 0x3e) {
LAB_00122428:
        uVar4 = 0xffffffff;
        goto LAB_001223a8;
      }
      if (cVar1 == '=') {
        iVar3 = iVar3 + 2;
        uVar4 = 4;
        goto LAB_001223a8;
      }
LAB_001223f0:
      iVar3 = iVar3 + 1;
      uVar4 = 3;
      goto LAB_001223a8;
    }
    if (cVar1 == '=') {
      iVar3 = iVar3 + 2;
      uVar4 = 6;
      goto LAB_001223a8;
    }
  }
  iVar3 = iVar3 + 1;
  uVar4 = 5;
LAB_001223a8:
  *param_2 = iVar3;
  return uVar4;
}

