// 功能：功能未能确认；可见对 QGuiApplication::screens、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_00217020
// address: 0x217020
// body: available
// range: 0x217020-0x217157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00217020(long param_1)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  Data *local_8;
  
  plVar1 = (long *)(param_1 + 0x10);
  QGuiApplication::screens();
  uVar2 = *(int *)(local_8 + 0xc) - *(int *)(local_8 + 8);
  uVar5 = *(uint *)(*(long *)(param_1 + 0x10) + 8) & 0x7fffffff;
  if ((int)uVar5 < (int)uVar2) {
    uVar6 = 8;
    uVar5 = uVar2;
  }
  else {
    uVar6 = 0;
  }
  FUN_002177d0(plVar1,uVar2,uVar5,uVar6);
  for (lVar7 = 0; (int)lVar7 < *(int *)(local_8 + 0xc) - *(int *)(local_8 + 8); lVar7 = lVar7 + 1) {
    FUN_00217b1c(plVar1);
    lVar8 = lVar7 * 8;
    if (*(long *)(*plVar1 + lVar8 + *(long *)(*plVar1 + 0x10)) == 0) {
      pvVar4 = operator_new(0x20);
      FUN_003436c8(pvVar4,param_1,0);
      FUN_00217b1c(plVar1);
      *(void **)(*plVar1 + lVar8 + *(long *)(*plVar1 + 0x10)) = pvVar4;
    }
    FUN_00217b1c(plVar1);
    FUN_00343f44(*(undefined8 *)(*plVar1 + lVar8 + *(long *)(*plVar1 + 0x10)),
                 *(undefined8 *)(local_8 + (*(int *)(local_8 + 8) + lVar7) * 8 + 0x10));
  }
  FUN_00216ec8(param_1);
  cVar3 = FUN_00217750(local_8);
  if (cVar3 == '\0') {
    QListData::dispose(local_8);
  }
  return;
}

