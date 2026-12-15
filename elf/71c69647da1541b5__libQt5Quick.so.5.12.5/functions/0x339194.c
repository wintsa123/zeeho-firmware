// 功能：功能未能确认；可见对 QVariant::cmp、QMapNodeBase::nextNode 的调用。
// rea decompile_all
// name: FUN_00339194
// address: 0x339194
// body: available
// range: 0x339194-0x3392c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00339194(long param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_1 + 8);
  lVar4 = *param_2;
  lVar3 = *(long *)(lVar5 + 0x110);
  if (*(int *)(lVar3 + 4) == *(int *)(lVar4 + 4)) {
    if (lVar3 != lVar4) {
      if (*(long *)(lVar3 + 0x10) == 0) {
        lVar3 = lVar3 + 8;
      }
      else {
        lVar3 = *(long *)(lVar3 + 0x20);
      }
      if (*(long *)(lVar4 + 0x10) == 0) {
        lVar4 = lVar4 + 8;
      }
      else {
        lVar4 = *(long *)(lVar4 + 0x20);
      }
      while (lVar3 != *(long *)(lVar5 + 0x110) + 8) {
        cVar1 = QVariant::cmp((QVariant *)(lVar3 + 0x20));
        if (cVar1 == '\0') goto LAB_00339270;
        cVar1 = operator<((QString *)(lVar3 + 0x18),(QString *)(lVar4 + 0x18));
        if ((cVar1 != '\0') ||
           (cVar1 = operator<((QString *)(lVar4 + 0x18),(QString *)(lVar3 + 0x18)), cVar1 != '\0'))
        goto LAB_00339270;
        lVar4 = QMapNodeBase::nextNode();
        lVar3 = QMapNodeBase::nextNode();
      }
    }
  }
  else {
LAB_00339270:
    if (*(long *)(lVar5 + 0x110) != *param_2) {
      FUN_0033a7e0(&local_8,param_2);
      uVar2 = *(undefined8 *)(lVar5 + 0x110);
      *(undefined8 *)(lVar5 + 0x110) = local_8;
      local_8 = uVar2;
      FUN_0033a8b0(&local_8);
    }
    FUN_00338500(param_1);
  }
  return;
}

