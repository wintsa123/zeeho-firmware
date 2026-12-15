// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00116fac
// address: 0x116fac
// body: available
// range: 0x116fac-0x1170a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00116fac(long param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  uint *puVar7;
  byte *pbVar8;
  uint local_4;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x20) != 0) &&
     (pbVar5 = *(byte **)(*(long *)(param_1 + 0x20) + 0x28), pbVar5 != (byte *)0x0)) {
    puVar7 = &local_4;
    local_4 = 0;
    while( true ) {
      iVar3 = 0;
      bVar2 = 0;
      for (; (*pbVar5 & 0xfe) != 0 || bVar2 != 0; pbVar5 = pbVar5 + 1) {
        iVar3 = iVar3 - (~(int)(char)bVar2 >> 0x1f);
        bVar2 = *pbVar5 & 0x80;
      }
      lVar4 = *(long *)(param_1 + 0x38);
      lVar6 = ((long)(int)(local_4 * 3) + 1) * 4;
      *(int *)(lVar4 + lVar6) = *(int *)(lVar4 + lVar6) + iVar3;
      lVar6 = ((long)(int)(local_4 * 3) + 2) * 4;
      iVar1 = *(int *)(lVar4 + lVar6);
      if (0 < iVar3) {
        iVar1 = iVar1 + 1;
      }
      *(int *)(lVar4 + lVar6) = iVar1;
      if (*pbVar5 == 0) break;
      pbVar8 = pbVar5 + 1;
      if ((char)pbVar5[1] < '\0') {
        iVar3 = FUN_00116d8c(pbVar8,puVar7);
      }
      else {
        iVar3 = 1;
        local_4 = (uint)pbVar5[1];
      }
      pbVar5 = pbVar8 + iVar3;
    }
  }
  FUN_00116fac(*(undefined8 *)(param_1 + 0x10));
  FUN_00116fac(*(undefined8 *)(param_1 + 0x18));
  return;
}

