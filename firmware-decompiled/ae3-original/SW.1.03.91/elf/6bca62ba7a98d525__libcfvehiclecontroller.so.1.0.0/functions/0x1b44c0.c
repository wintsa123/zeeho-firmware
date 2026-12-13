// 功能：构造 __shared_ptr 对象。
// rea decompile_all
// name: std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::Message>>
// address: 0x1b44c0
// body: available
// range: 0x1b44c0-0x1b469f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001b45dc) */
/* WARNING: Removing unreachable block (ram,0x001b45ec) */
/* WARNING: Removing unreachable block (ram,0x001b460c) */
/* WARNING: Removing unreachable block (ram,0x001b4620) */
/* std::__shared_ptr<mmi::utils::Message,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::Message>>(std::_Sp_make_shared_tag,
   std::allocator<mmi::utils::Message> const&) */

void std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
     __shared_ptr<std::allocator<mmi::utils::Message>>(long *param_1)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  code *pcVar9;
  long lVar10;
  undefined8 local_10;
  long *local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar5 = operator_new(0x100);
  plVar5[1] = 0x100000001;
  local_10 = 0;
  local_8 = (long *)0x0;
  *plVar5 = (long)&PTR___Sp_counted_ptr_inplace_002488a0;
                    /* try { // try from 001b4504 to 001b4507 has its CatchHandler @ 001b46a0 */
  mmi::utils::Message::Message((Message *)(plVar5 + 2),0,&local_10);
  plVar7 = local_8;
  if (local_8 != (long *)0x0) {
    plVar1 = local_8 + 1;
    do {
      lVar6 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar6 == 1) {
      (**(code **)(*local_8 + 0x10))(local_8);
      piVar8 = (int *)((long)plVar7 + 0xc);
      do {
        iVar2 = *piVar8;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar4) {
          *piVar8 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 == 1) {
        (**(code **)(*plVar7 + 0x18))(plVar7);
      }
    }
  }
  pcVar9 = *(code **)(*plVar5 + 0x20);
  param_1[1] = (long)plVar5;
  lVar6 = (*pcVar9)(plVar5,&_Sp_make_shared_tag::typeinfo);
  *param_1 = lVar6;
  if (lVar6 == 0) {
    return;
  }
  plVar7 = *(long **)(lVar6 + 0x10);
  if ((plVar7 != (long *)0x0) && ((int)plVar7[1] != 0)) {
    return;
  }
  lVar10 = param_1[1];
  *(long *)(lVar6 + 8) = lVar6;
  if (lVar10 == 0) {
    if (plVar7 == (long *)0x0) goto LAB_001b45c8;
    piVar8 = (int *)((long)plVar7 + 0xc);
  }
  else {
    piVar8 = (int *)(lVar10 + 0xc);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar4) {
        *piVar8 = *piVar8 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    plVar7 = *(long **)(lVar6 + 0x10);
    piVar8 = (int *)((long)plVar7 + 0xc);
    if (plVar7 == (long *)0x0) goto LAB_001b45c8;
  }
  do {
    iVar2 = *piVar8;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
    if (bVar4) {
      *piVar8 = iVar2 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (iVar2 == 1) {
    (**(code **)(*plVar7 + 0x18))();
    *(long *)(lVar6 + 0x10) = lVar10;
    return;
  }
LAB_001b45c8:
  *(long *)(lVar6 + 0x10) = lVar10;
  return;
}

