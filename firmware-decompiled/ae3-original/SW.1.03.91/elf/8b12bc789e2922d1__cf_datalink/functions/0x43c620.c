// 功能：构造 __shared_ptr 对象。
// rea decompile_all
// name: std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::Message>>
// address: 0x43c620
// body: available
// range: 0x43c620-0x43c75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0043c70c) */
/* WARNING: Removing unreachable block (ram,0x0043c720) */
/* std::__shared_ptr<mmi::utils::Message,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<mmi::utils::Message>>(std::_Sp_make_shared_tag,
   std::allocator<mmi::utils::Message> const&) */

void std::__shared_ptr<mmi::utils::Message,(__gnu_cxx::_Lock_policy)2>::
     __shared_ptr<std::allocator<mmi::utils::Message>>(long *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  code *pcVar7;
  long lVar8;
  undefined8 local_10;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar4 = operator_new(0x100);
  plVar4[1] = 0x100000001;
  *plVar4 = (long)&PTR___Sp_counted_ptr_inplace_0044ce30;
  local_10 = 0;
  local_8 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
                    /* try { // try from 0043c660 to 0043c663 has its CatchHandler @ 0043c760 */
  mmi::utils::Message::Message((Message *)(plVar4 + 2),0,&local_10);
  if (local_8 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_8);
  }
  pcVar7 = *(code **)(*plVar4 + 0x20);
  param_1[1] = (long)plVar4;
  lVar5 = (*pcVar7)(plVar4,&_Sp_make_shared_tag::typeinfo);
  *param_1 = lVar5;
  if (lVar5 == 0) {
    return;
  }
  plVar4 = *(long **)(lVar5 + 0x10);
  if ((plVar4 != (long *)0x0) && ((int)plVar4[1] != 0)) {
    return;
  }
  lVar8 = param_1[1];
  *(long *)(lVar5 + 8) = lVar5;
  if (lVar8 == 0) {
    if (plVar4 == (long *)0x0) goto LAB_0043c6fc;
    piVar6 = (int *)((long)plVar4 + 0xc);
  }
  else {
    piVar6 = (int *)(lVar8 + 0xc);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = *piVar6 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    plVar4 = *(long **)(lVar5 + 0x10);
    piVar6 = (int *)((long)plVar4 + 0xc);
    if (plVar4 == (long *)0x0) goto LAB_0043c6fc;
  }
  do {
    iVar1 = *piVar6;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
    if (bVar3) {
      *piVar6 = iVar1 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (iVar1 == 1) {
    (**(code **)(*plVar4 + 0x18))();
    *(long *)(lVar5 + 0x10) = lVar8;
    return;
  }
LAB_0043c6fc:
  *(long *)(lVar5 + 0x10) = lVar8;
  return;
}

