// 功能：功能未能确认；可见对 QHashData::detach_helper、QHashData::free_helper 的调用。
// rea decompile_all
// name: FUN_002b6838
// address: 0x2b6838
// body: available
// range: 0x2b6838-0x2b698b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b6838(long *param_1,uint *param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  
  if (*(uint *)((_func_void_Node_ptr_void_ptr *)*param_1 + 0x10) < 2) goto LAB_002b68ac;
  lVar6 = QHashData::detach_helper
                    ((_func_void_Node_ptr_void_ptr *)*param_1,(_func_void_Node_ptr *)&LAB_002b4ce0,
                     0x2b4cdc,0x18);
  piVar1 = (int *)(*param_1 + 0x10);
  if (*piVar1 == 0) {
LAB_002b689c:
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  else if (*piVar1 != -1) {
    do {
      iVar3 = *piVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = iVar3 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (iVar3 + -1 == 0) goto LAB_002b689c;
  }
  *param_1 = lVar6;
LAB_002b68ac:
  lVar9 = *param_1;
  uVar2 = *(uint *)(lVar9 + 0x24) ^ *param_2;
  plVar7 = (long *)FUN_002b67e8(param_1,param_2,uVar2);
  lVar6 = *plVar7;
  if (lVar6 == lVar9) {
    if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
      QHashData::rehash((int)lVar6);
      plVar7 = (long *)FUN_002b67e8(param_1,param_2,uVar2);
    }
    plVar8 = (long *)QHashData::allocateNode((int)*param_1);
    if (plVar8 != (long *)0x0) {
      lVar6 = *plVar7;
      *(uint *)(plVar8 + 1) = uVar2;
      *plVar8 = lVar6;
      *(uint *)((long)plVar8 + 0xc) = *param_2;
      *(undefined4 *)(plVar8 + 2) = *param_3;
    }
    *plVar7 = (long)plVar8;
    *(int *)(*param_1 + 0x14) = *(int *)(*param_1 + 0x14) + 1;
  }
  else {
    *(undefined4 *)(lVar6 + 0x10) = *param_3;
  }
  return;
}

