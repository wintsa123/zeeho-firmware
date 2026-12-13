// 功能：功能未能确认；可见对 _M_initialize_numpunct、locale::id::_M_id 的调用。
// rea decompile_all
// name: std::locale::_Impl::_M_init_extra
// address: 0x37aca8
// body: available
// range: 0x37aca8-0x37b59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0037b05c) */
/* WARNING: Removing unreachable block (ram,0x0037af9c) */
/* WARNING: Removing unreachable block (ram,0x0037ade8) */
/* WARNING: Removing unreachable block (ram,0x0037ad24) */
/* WARNING: Removing unreachable block (ram,0x0037ad80) */
/* WARNING: Removing unreachable block (ram,0x0037ae54) */
/* WARNING: Removing unreachable block (ram,0x0037aff8) */
/* WARNING: Removing unreachable block (ram,0x0037b0c8) */
/* std::locale::_Impl::_M_init_extra(std::locale::facet**) */

void __thiscall std::locale::_Impl::_M_init_extra(_Impl *this,facet **param_1)

{
  facet *pfVar1;
  facet *pfVar2;
  facet *pfVar3;
  facet *pfVar4;
  char cVar5;
  bool bVar6;
  facet *pfVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  facet *pfVar11;
  
  pfVar1 = *param_1;
  pfVar3 = param_1[1];
  pfVar7 = param_1[2];
  DAT_00555f70 = 1;
  DAT_00555f68 = &PTR__numpunct_004b31d8;
  DAT_00555f78 = pfVar1;
                    /* try { // try from 0037ad04 to 0037ad07 has its CatchHandler @ 0037b62c */
  numpunct<char>::_M_initialize_numpunct((numpunct<char> *)&DAT_00555f68,(__locale_struct *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555f70,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555f70 = DAT_00555f70 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555f68;
  DAT_00556060 = 1;
  DAT_00556058 = &PTR__collate_004b3168;
                    /* try { // try from 0037ad6c to 0037ad6f has its CatchHandler @ 0037b5bc */
  DAT_00556068 = facet::_S_get_c_locale();
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x556060,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00556060 = DAT_00556060 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&collate<char>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00556058;
  DAT_00556000 = 1;
  DAT_00555ff8 = &PTR__moneypunct_004b33e8;
  DAT_00556008 = pfVar3;
                    /* try { // try from 0037add8 to 0037addb has its CatchHandler @ 0037b5a0 */
  moneypunct<char,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_00555ff8,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x556000,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00556000 = DAT_00556000 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555ff8;
  DAT_00556018 = 1;
  DAT_00556010 = &PTR__moneypunct_004b3380;
  DAT_00556020 = pfVar7;
                    /* try { // try from 0037ae44 to 0037ae47 has its CatchHandler @ 0037b5ec */
  moneypunct<char,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_00556010,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x556018,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00556018 = DAT_00556018 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00556010;
  DAT_00555fb8 = &PTR__money_get_004b3608;
  DAT_00555fc0 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555fc0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555fc0 = DAT_00555fc0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555fb8;
  DAT_00555fd8 = &PTR__money_put_004b3638;
  DAT_00555fe0 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555fe0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555fe0 = DAT_00555fe0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555fd8;
  DAT_00555f98 = &PTR__time_get_004b36b8;
  DAT_00555fa0 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555fa0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555fa0 = DAT_00555fa0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555f98;
  messages<char>::messages((messages<char> *)&DAT_00555f28,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555f30,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555f30 = DAT_00555f30 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&messages<char>::id);
  *(undefined **)(lVar10 + lVar8 * 8) = &DAT_00555f28;
  pfVar2 = param_1[3];
  pfVar4 = param_1[4];
  DAT_00555f88 = 1;
  pfVar11 = param_1[5];
  DAT_00555f80 = &PTR__numpunct_004b4730;
  DAT_00555f90 = pfVar2;
                    /* try { // try from 0037af90 to 0037af93 has its CatchHandler @ 0037b5d8 */
  numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_00555f80,(__locale_struct *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555f88,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555f88 = DAT_00555f88 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555f80;
  DAT_00556078 = 1;
  DAT_00556070 = &PTR__collate_004b4640;
                    /* try { // try from 0037afe4 to 0037afe7 has its CatchHandler @ 0037b618 */
  DAT_00556080 = facet::_S_get_c_locale();
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x556078,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00556078 = DAT_00556078 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&collate<wchar_t>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00556070;
  DAT_00556030 = 1;
  DAT_00556028 = &PTR__moneypunct_004b4940;
  DAT_00556038 = pfVar4;
                    /* try { // try from 0037b050 to 0037b053 has its CatchHandler @ 0037b604 */
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_00556028,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x556030,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00556030 = DAT_00556030 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00556028;
  DAT_00556048 = 1;
  DAT_00556040 = &PTR__moneypunct_004b48d8;
  DAT_00556050 = pfVar11;
                    /* try { // try from 0037b0bc to 0037b0bf has its CatchHandler @ 0037b650 */
  moneypunct<wchar_t,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_00556040,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x556048,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00556048 = DAT_00556048 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00556040;
  DAT_00555fd0 = 1;
  DAT_00555fc8 = &PTR__money_get_004b4b60;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555fd0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555fd0 = DAT_00555fd0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555fc8;
  DAT_00555ff0 = 1;
  DAT_00555fe8 = &PTR__money_put_004b4b90;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555ff0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555ff0 = DAT_00555ff0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555fe8;
  DAT_00555fb0 = 1;
  DAT_00555fa8 = &PTR__time_get_004b4c10;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555fb0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555fb0 = DAT_00555fb0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00555fa8;
  messages<wchar_t>::messages((messages<wchar_t> *)&DAT_00555f48,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x555f50,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00555f50 = DAT_00555f50 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(this + 8);
  lVar8 = locale::id::_M_id((id *)&messages<wchar_t>::id);
  *(undefined **)(lVar10 + lVar8 * 8) = &DAT_00555f48;
  lVar10 = *(long *)(this + 0x18);
  lVar8 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(facet **)(lVar10 + lVar8 * 8) = pfVar1;
  lVar10 = *(long *)(this + 0x18);
  lVar8 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(facet **)(lVar10 + lVar8 * 8) = pfVar3;
  lVar10 = *(long *)(this + 0x18);
  lVar8 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(facet **)(lVar10 + lVar8 * 8) = pfVar7;
  lVar10 = *(long *)(this + 0x18);
  lVar8 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(facet **)(lVar10 + lVar8 * 8) = pfVar2;
  lVar9 = *(long *)(this + 0x18);
  lVar8 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  lVar10 = *(long *)(this + 0x18);
  *(facet **)(lVar9 + lVar8 * 8) = pfVar4;
  lVar8 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(facet **)(lVar10 + lVar8 * 8) = pfVar11;
  return;
}

