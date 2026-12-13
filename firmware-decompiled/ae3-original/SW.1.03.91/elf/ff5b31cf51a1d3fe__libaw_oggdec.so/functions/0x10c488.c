// 功能：功能未能确认；可见对 alib_calloc、AudioOGGpack_read 的调用。
// rea decompile_all
// name: AudioOGGres0_unpack
// address: 0x10c488
// body: available
// range: 0x10c488-0x10c663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * AudioOGGres0_unpack(long param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  long lVar9;
  uint *puVar10;
  
  puVar5 = (undefined4 *)alib_calloc(1,0x514);
  lVar9 = *(long *)(param_1 + 0x20);
  uVar1 = AudioOGGpack_read(param_2,0x18);
  *puVar5 = uVar1;
  uVar1 = AudioOGGpack_read(param_2,0x18);
  puVar5[1] = uVar1;
  iVar2 = AudioOGGpack_read(param_2,0x18);
  puVar5[2] = iVar2 + 1;
  iVar2 = AudioOGGpack_read(param_2,6);
  puVar5[3] = iVar2 + 1;
  iVar2 = AudioOGGpack_read(param_2,8);
  puVar5[4] = iVar2;
  if ((int)puVar5[3] < 1) {
    if (iVar2 < *(int *)(lVar9 + 0x1c)) {
      return puVar5;
    }
  }
  else {
    puVar10 = puVar5 + 5;
    iVar7 = 0;
    iVar2 = 0;
    do {
      uVar3 = AudioOGGpack_read(param_2,3);
      iVar4 = AudioOGGpack_read(param_2,1);
      if (iVar4 != 0) {
        iVar4 = AudioOGGpack_read(param_2,5);
        uVar3 = uVar3 | iVar4 << 3;
      }
      *puVar10 = uVar3;
      iVar4 = 0;
      for (; uVar3 != 0; uVar3 = uVar3 >> 1) {
        iVar4 = (uVar3 & 1) + iVar4;
      }
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + iVar4;
      puVar10 = puVar10 + 1;
    } while (iVar2 < (int)puVar5[3]);
    if (iVar7 < 1) {
      if ((int)puVar5[4] < *(int *)(lVar9 + 0x1c)) {
        return puVar5;
      }
    }
    else {
      piVar6 = puVar5 + 0x45;
      do {
        iVar2 = AudioOGGpack_read(param_2,8);
        piVar8 = piVar6 + 1;
        *piVar6 = iVar2;
        piVar6 = piVar8;
      } while (puVar5 + (ulong)(iVar7 - 1) + 0x46 != piVar8);
      iVar2 = *(int *)(lVar9 + 0x1c);
      if (((int)puVar5[4] < iVar2) && ((int)puVar5[0x45] < iVar2)) {
        piVar6 = puVar5 + 0x46;
        do {
          if (puVar5 + (ulong)(iVar7 - 1) + 0x46 == piVar6) {
            return puVar5;
          }
          iVar4 = *piVar6;
          piVar6 = piVar6 + 1;
        } while (iVar4 < iVar2);
      }
    }
  }
  AudioOGGres0_free_info(puVar5);
  return (undefined4 *)0x0;
}

