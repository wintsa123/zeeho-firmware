// 功能：功能未能确认；可见对 _M_release 的调用。
// rea decompile_all
// name: FUN_001bff88
// address: 0x1bff88
// body: available
// range: 0x1bff88-0x1c00af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ae6e1d0c14cde95a13070b53df0c9dcb6b44b1f9bdc82640159729a664cf088
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bffe0) */

void FUN_001bff88(undefined8 *param_1,long *param_2)

{
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var1;
  long lVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar5 = operator_new(0x20);
  lVar2 = *param_2;
  this = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)param_2[1];
  plVar5[1] = 0x100000001;
  *plVar5 = (long)&PTR___Sp_counted_ptr_inplace_0024a3b8;
  if (this == (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
    *param_1 = plVar5 + 2;
    param_1[1] = plVar5;
    plVar5[2] = lVar2;
    plVar5[3] = 0;
    return;
  }
  p_Var1 = this + 8;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  plVar5[2] = lVar2;
  plVar5[3] = (long)this;
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(p_Var1,0x10);
    if (bVar4) {
      *(int *)p_Var1 = *(int *)p_Var1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  pcVar7 = *(code **)(*plVar5 + 0x20);
  param_1[1] = plVar5;
  if (pcVar7 == std::
                _Sp_counted_ptr_inplace<mmi::utils::CFFuture<mmi::mmi_error_t>,std::allocator<mmi::utils::CFFuture<mmi::mmi_error_t>>,(__gnu_cxx::_Lock_policy)2>
                ::_M_get_deleter) {
    *param_1 = plVar5 + 2;
    return;
  }
  uVar6 = (*pcVar7)(plVar5,&std::_Sp_make_shared_tag::typeinfo);
  *param_1 = uVar6;
  return;
}

