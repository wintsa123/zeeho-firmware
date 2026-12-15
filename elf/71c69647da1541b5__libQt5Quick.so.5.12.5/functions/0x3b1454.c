// 功能：功能未能确认；可见对 QHashData::freeNode、QHashData::rehash 的调用。
// rea decompile_all
// name: FUN_003b1454
// address: 0x3b1454
// body: available
// range: 0x3b1454-0x3b159f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b1594 to 0x20dec0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b1454(void *param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  void *pvVar7;
  
  plVar4 = (long *)FUN_003b1050();
  if (*(int *)(*plVar4 + 0x14) != 0) {
    FUN_003b208c();
    plVar5 = (long *)FUN_003b2160(plVar4,param_1,0);
    if (*plVar5 != *plVar4) {
      do {
        pvVar7 = *(void **)*plVar5;
        if (pvVar7 == (void *)*plVar4) {
          bVar2 = false;
        }
        else {
          bVar2 = *(long *)((long)pvVar7 + 0x10) == ((undefined8 *)*plVar5)[2];
        }
        QHashData::freeNode((void *)*plVar4);
        *plVar5 = (long)pvVar7;
        lVar6 = *plVar4;
        iVar1 = *(int *)(lVar6 + 0x14) + -1;
        *(int *)(lVar6 + 0x14) = iVar1;
      } while (bVar2);
      if ((iVar1 <= *(int *)(lVar6 + 0x20) >> 3) &&
         (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
        QHashData::rehash((int)lVar6);
      }
    }
  }
  cVar3 = FUN_00217750(*(long *)((long)param_1 + 0x18) + 0x10);
  if (cVar3 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)((long)param_1 + 0x18));
  }
  cVar3 = FUN_00217750(*(long *)((long)param_1 + 0x10) + 0x10);
  if (cVar3 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)((long)param_1 + 0x10));
  }
  cVar3 = FUN_00217750(*(long *)((long)param_1 + 8) + 0x10);
  if (cVar3 == '\0') {
    QHashData::free_helper(*(_func_void_Node_ptr **)((long)param_1 + 8));
  }
  operator_delete(param_1);
  return;
}

