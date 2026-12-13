// 功能：功能未能确认；可见对 qBadAlloc、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00196b10
// address: 0x196b10
// body: available
// range: 0x196b10-0x196c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00196b10(long *param_1,long *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  
  piVar7 = (int *)*param_2;
  iVar3 = FUN_001945a4(piVar7);
  if (iVar3 == 0) {
    lVar4 = *param_2;
    if (*(char *)(lVar4 + 0xb) < '\0') {
      lVar4 = FUN_00196afc(*(uint *)(lVar4 + 8) & 0x7fffffff,0);
      *param_1 = lVar4;
      if (lVar4 == 0) {
        qBadAlloc();
      }
      *(byte *)(*param_1 + 0xb) = *(byte *)(*param_1 + 0xb) | 0x80;
    }
    else {
      lVar4 = FUN_00196afc((long)*(int *)(lVar4 + 4),0);
      *param_1 = lVar4;
      if (lVar4 == 0) {
        qBadAlloc();
      }
    }
    lVar4 = *param_1;
    if ((*(uint *)(lVar4 + 8) & 0x7fffffff) != 0) {
      lVar5 = *param_2;
      lVar9 = *(long *)(lVar5 + 0x10);
      puVar6 = (undefined8 *)FUN_00194f44();
      puVar8 = (undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10));
      puVar10 = (undefined8 *)(lVar5 + lVar9);
      while (puVar6 != puVar10) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = *puVar10;
          QVariant::QVariant((QVariant *)(puVar8 + 1),(QVariant *)(puVar10 + 1));
        }
        puVar8 = puVar8 + 3;
        puVar10 = puVar10 + 3;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    if (iVar3 != -1) {
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(piVar7,0x10);
        if (bVar2) {
          *piVar7 = *piVar7 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
    }
    *param_1 = *param_2;
  }
  return;
}

