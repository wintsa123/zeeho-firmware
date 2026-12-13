// 功能：功能未能确认；可见对 _M_initialize_numpunct、locale::id::_M_id 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_init_extra
// address: 0x37b668
// body: available
// range: 0x37b668-0x37be67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0037ba1c) */
/* WARNING: Removing unreachable block (ram,0x0037b918) */
/* WARNING: Removing unreachable block (ram,0x0037b7d8) */
/* WARNING: Removing unreachable block (ram,0x0037b6d4) */
/* WARNING: Removing unreachable block (ram,0x0037b780) */
/* WARNING: Removing unreachable block (ram,0x0037b8c4) */
/* WARNING: Removing unreachable block (ram,0x0037b9c4) */
/* WARNING: Removing unreachable block (ram,0x0037bb00) */
/* std::locale::_Impl::_M_init_extra(void*, void*, char const*, char const*) */

void std::locale::_Impl::_M_init_extra(void *param_1,void *param_2,char *param_3,char *param_4)

{
  numpunct<char> *pnVar1;
  messages<wchar_t> *pmVar2;
  __locale_data **pp_Var3;
  numpunct<wchar_t> *pnVar4;
  messages<char> *pmVar5;
  char cVar6;
  bool bVar7;
  numpunct<char> *this;
  long lVar8;
  messages<char> *this_00;
  numpunct<wchar_t> *this_01;
  messages<wchar_t> *this_02;
  undefined8 *puVar9;
  undefined8 uVar10;
  __locale_struct *p_Var11;
  char *pcVar12;
  int *piVar13;
  long lVar14;
  __locale_struct *local_10;
  __locale_struct *local_8;
  
  this = operator_new(0x18);
  *(undefined4 *)(this + 8) = 0;
  p_Var11 = *(__locale_struct **)param_2;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__numpunct_004b31d8;
                    /* try { // try from 0037b6bc to 0037b6bf has its CatchHandler @ 0037beb0 */
  numpunct<char>::_M_initialize_numpunct(this,p_Var11);
  pnVar1 = this + 8;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pnVar1,0x10);
    if (bVar7) {
      *(int *)pnVar1 = *(int *)pnVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(numpunct<char> **)(lVar14 + lVar8 * 8) = this;
  puVar9 = operator_new(0x18);
  local_10 = *(__locale_struct **)param_2;
  *puVar9 = &PTR__collate_004b3168;
  *(undefined4 *)(puVar9 + 1) = 0;
  uVar10 = facet::_S_clone_c_locale(&local_10);
  puVar9[2] = uVar10;
  piVar13 = (int *)(puVar9 + 1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&collate<char>::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  p_Var11 = operator_new(0x18);
  *(undefined4 *)(p_Var11->__locales + 1) = 0;
  pcVar12 = *(char **)param_2;
  p_Var11->__locales[2] = (__locale_data *)0x0;
  p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_004b33e8;
                    /* try { // try from 0037b774 to 0037b777 has its CatchHandler @ 0037be88 */
  moneypunct<char,false>::_M_initialize_moneypunct(p_Var11,pcVar12);
  pp_Var3 = p_Var11->__locales + 1;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pp_Var3,0x10);
    if (bVar7) {
      *(int *)pp_Var3 = *(int *)pp_Var3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(__locale_struct **)(lVar14 + lVar8 * 8) = p_Var11;
  p_Var11 = operator_new(0x18);
  *(undefined4 *)(p_Var11->__locales + 1) = 0;
  pcVar12 = *(char **)param_2;
  p_Var11->__locales[2] = (__locale_data *)0x0;
  p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_004b3380;
                    /* try { // try from 0037b7cc to 0037b7cf has its CatchHandler @ 0037be68 */
  moneypunct<char,true>::_M_initialize_moneypunct(p_Var11,pcVar12);
  pp_Var3 = p_Var11->__locales + 1;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pp_Var3,0x10);
    if (bVar7) {
      *(int *)pp_Var3 = *(int *)pp_Var3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(__locale_struct **)(lVar14 + lVar8 * 8) = p_Var11;
  puVar9 = operator_new(0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  piVar13 = (int *)(puVar9 + 1);
  *puVar9 = &PTR__money_get_004b3608;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  puVar9 = operator_new(0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  piVar13 = (int *)(puVar9 + 1);
  *puVar9 = &PTR__money_put_004b3638;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  puVar9 = operator_new(0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  piVar13 = (int *)(puVar9 + 1);
  *puVar9 = &PTR__time_get_004b36b8;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  this_00 = operator_new(0x20);
                    /* try { // try from 0037b8b8 to 0037b8bb has its CatchHandler @ 0037be90 */
  messages<char>::messages(this_00,*(__locale_struct **)param_2,param_4,0);
  pmVar5 = this_00 + 8;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pmVar5,0x10);
    if (bVar7) {
      *(int *)pmVar5 = *(int *)pmVar5 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&messages<char>::id);
  *(messages<char> **)(lVar14 + lVar8 * 8) = this_00;
  this_01 = operator_new(0x18);
  *(undefined4 *)(this_01 + 8) = 0;
  p_Var11 = *(__locale_struct **)param_2;
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined ***)this_01 = &PTR__numpunct_004b4730;
                    /* try { // try from 0037b90c to 0037b90f has its CatchHandler @ 0037be8c */
  numpunct<wchar_t>::_M_initialize_numpunct(this_01,p_Var11);
  pnVar4 = this_01 + 8;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pnVar4,0x10);
    if (bVar7) {
      *(int *)pnVar4 = *(int *)pnVar4 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(numpunct<wchar_t> **)(lVar14 + lVar8 * 8) = this_01;
  puVar9 = operator_new(0x18);
  local_8 = *(__locale_struct **)param_2;
  *puVar9 = &PTR__collate_004b4640;
  *(undefined4 *)(puVar9 + 1) = 0;
  uVar10 = facet::_S_clone_c_locale(&local_8);
  puVar9[2] = uVar10;
  piVar13 = (int *)(puVar9 + 1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  p_Var11 = operator_new(0x18);
  *(undefined4 *)(p_Var11->__locales + 1) = 0;
  pcVar12 = *(char **)param_3;
  p_Var11->__locales[2] = (__locale_data *)0x0;
  p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_004b4940;
                    /* try { // try from 0037b9b8 to 0037b9bb has its CatchHandler @ 0037beac */
  moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var11,pcVar12);
  pp_Var3 = p_Var11->__locales + 1;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pp_Var3,0x10);
    if (bVar7) {
      *(int *)pp_Var3 = *(int *)pp_Var3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(__locale_struct **)(lVar14 + lVar8 * 8) = p_Var11;
  p_Var11 = operator_new(0x18);
  *(undefined4 *)(p_Var11->__locales + 1) = 0;
  pcVar12 = *(char **)param_3;
  p_Var11->__locales[2] = (__locale_data *)0x0;
  p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_004b48d8;
                    /* try { // try from 0037ba10 to 0037ba13 has its CatchHandler @ 0037bea8 */
  moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var11,pcVar12);
  pp_Var3 = p_Var11->__locales + 1;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pp_Var3,0x10);
    if (bVar7) {
      *(int *)pp_Var3 = *(int *)pp_Var3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(__locale_struct **)(lVar14 + lVar8 * 8) = p_Var11;
  puVar9 = operator_new(0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  piVar13 = (int *)(puVar9 + 1);
  *puVar9 = &PTR__money_get_004b4b60;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  puVar9 = operator_new(0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  piVar13 = (int *)(puVar9 + 1);
  *puVar9 = &PTR__money_put_004b4b90;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  puVar9 = operator_new(0x10);
  *(undefined4 *)(puVar9 + 1) = 0;
  piVar13 = (int *)(puVar9 + 1);
  *puVar9 = &PTR__time_get_004b4c10;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar13,0x10);
    if (bVar7) {
      *piVar13 = *piVar13 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined8 **)(lVar14 + lVar8 * 8) = puVar9;
  this_02 = operator_new(0x20);
                    /* try { // try from 0037baf4 to 0037baf7 has its CatchHandler @ 0037bebc */
  messages<wchar_t>::messages(this_02,*(__locale_struct **)param_2,param_4,0);
  pmVar2 = this_02 + 8;
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(pmVar2,0x10);
    if (bVar7) {
      *(int *)pmVar2 = *(int *)pmVar2 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  lVar14 = *(long *)((long)param_1 + 8);
  lVar8 = locale::id::_M_id((id *)&messages<wchar_t>::id);
  *(messages<wchar_t> **)(lVar14 + lVar8 * 8) = this_02;
  return;
}

