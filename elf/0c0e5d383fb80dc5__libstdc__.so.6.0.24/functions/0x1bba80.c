// 功能：功能未能确认；可见对 _M_initialize_numpunct、std::locale::id::_M_id 的调用。
// rea decompile_all
// name: FUN_001bba80
// address: 0x1bba80
// body: available
// range: 0x1bba80-0x1bc377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001bbe34) */
/* WARNING: Removing unreachable block (ram,0x001bbd74) */
/* WARNING: Removing unreachable block (ram,0x001bbbc0) */
/* WARNING: Removing unreachable block (ram,0x001bbafc) */
/* WARNING: Removing unreachable block (ram,0x001bbb58) */
/* WARNING: Removing unreachable block (ram,0x001bbc2c) */
/* WARNING: Removing unreachable block (ram,0x001bbdd0) */
/* WARNING: Removing unreachable block (ram,0x001bbea0) */

void FUN_001bba80(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  
  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar7 = param_2[2];
  DAT_00293a98 = 1;
  DAT_00293a90 = &PTR__numpunct_0028c0b0;
  DAT_00293aa0 = uVar1;
                    /* try { // try from 001bbadc to 001bbadf has its CatchHandler @ 001bc404 */
  std::numpunct<char>::_M_initialize_numpunct
            ((numpunct<char> *)&DAT_00293a90,(__locale_struct *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293a98,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293a98 = DAT_00293a98 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::numpunct<char>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293a90;
  DAT_00293b88 = 1;
  DAT_00293b80 = &PTR__collate_0028c040;
                    /* try { // try from 001bbb44 to 001bbb47 has its CatchHandler @ 001bc394 */
  DAT_00293b90 = std::locale::facet::_S_get_c_locale();
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b88,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b88 = DAT_00293b88 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::collate<char>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b80;
  DAT_00293b28 = 1;
  DAT_00293b20 = &PTR__moneypunct_0028c2c0;
  DAT_00293b30 = uVar3;
                    /* try { // try from 001bbbb0 to 001bbbb3 has its CatchHandler @ 001bc378 */
  std::moneypunct<char,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00293b20,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b28,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b28 = DAT_00293b28 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<char,false>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b20;
  DAT_00293b40 = 1;
  DAT_00293b38 = &PTR__moneypunct_0028c258;
  DAT_00293b48 = uVar7;
                    /* try { // try from 001bbc1c to 001bbc1f has its CatchHandler @ 001bc3c4 */
  std::moneypunct<char,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_00293b38,(char *)0x0)
  ;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b40,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b40 = DAT_00293b40 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<char,true>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b38;
  DAT_00293ae0 = &PTR__money_get_0028c4e0;
  DAT_00293ae8 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293ae8,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293ae8 = DAT_00293ae8 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id
                    ((id *)&std::
                            money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                            id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293ae0;
  DAT_00293b00 = &PTR__money_put_0028c510;
  DAT_00293b08 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b08,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b08 = DAT_00293b08 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id
                    ((id *)&std::
                            money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                            id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b00;
  DAT_00293ac0 = &PTR__time_get_0028c590;
  DAT_00293ac8 = 1;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293ac8,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293ac8 = DAT_00293ac8 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id
                    ((id *)&std::
                            time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id
                    );
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293ac0;
  std::messages<char>::messages((messages<char> *)&DAT_00293a50,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293a58,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293a58 = DAT_00293a58 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::messages<char>::id);
  *(undefined **)(lVar10 + lVar8 * 8) = &DAT_00293a50;
  uVar2 = param_2[3];
  uVar4 = param_2[4];
  DAT_00293ab0 = 1;
  uVar11 = param_2[5];
  DAT_00293aa8 = &PTR__numpunct_0028d570;
  DAT_00293ab8 = uVar2;
                    /* try { // try from 001bbd68 to 001bbd6b has its CatchHandler @ 001bc3b0 */
  std::numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_00293aa8,(__locale_struct *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293ab0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293ab0 = DAT_00293ab0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::numpunct<wchar_t>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293aa8;
  DAT_00293ba0 = 1;
  DAT_00293b98 = &PTR__collate_0028d480;
                    /* try { // try from 001bbdbc to 001bbdbf has its CatchHandler @ 001bc3f0 */
  DAT_00293ba8 = std::locale::facet::_S_get_c_locale();
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293ba0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293ba0 = DAT_00293ba0 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::collate<wchar_t>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b98;
  DAT_00293b58 = 1;
  DAT_00293b50 = &PTR__moneypunct_0028d780;
  DAT_00293b60 = uVar4;
                    /* try { // try from 001bbe28 to 001bbe2b has its CatchHandler @ 001bc3dc */
  std::moneypunct<wchar_t,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00293b50,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b58,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b58 = DAT_00293b58 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<wchar_t,false>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b50;
  DAT_00293b70 = 1;
  DAT_00293b68 = &PTR__moneypunct_0028d718;
  DAT_00293b78 = uVar11;
                    /* try { // try from 001bbe94 to 001bbe97 has its CatchHandler @ 001bc428 */
  std::moneypunct<wchar_t,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00293b68,(char *)0x0);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b70,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b70 = DAT_00293b70 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<wchar_t,true>::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b68;
  DAT_00293af8 = 1;
  DAT_00293af0 = &PTR__money_get_0028d9a0;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293af8,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293af8 = DAT_00293af8 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id
                    ((id *)&std::
                            money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                            ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293af0;
  DAT_00293b18 = 1;
  DAT_00293b10 = &PTR__money_put_0028d9d0;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293b18,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293b18 = DAT_00293b18 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id
                    ((id *)&std::
                            money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                            ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293b10;
  DAT_00293ad8 = 1;
  DAT_00293ad0 = &PTR__time_get_0028da50;
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293ad8,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293ad8 = DAT_00293ad8 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id
                    ((id *)&std::
                            time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                            ::id);
  *(undefined ****)(lVar10 + lVar8 * 8) = &DAT_00293ad0;
  std::messages<wchar_t>::messages((messages<wchar_t> *)&DAT_00293a70,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x293a78,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_00293a78 = DAT_00293a78 + 1;
    }
  } while (cVar5 != '\0');
  lVar10 = *(long *)(param_1 + 8);
  lVar8 = std::locale::id::_M_id((id *)&std::messages<wchar_t>::id);
  *(undefined **)(lVar10 + lVar8 * 8) = &DAT_00293a70;
  lVar10 = *(long *)(param_1 + 0x18);
  lVar8 = std::locale::id::_M_id((id *)&std::numpunct<char>::id);
  *(undefined8 *)(lVar10 + lVar8 * 8) = uVar1;
  lVar10 = *(long *)(param_1 + 0x18);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<char,false>::id);
  *(undefined8 *)(lVar10 + lVar8 * 8) = uVar3;
  lVar10 = *(long *)(param_1 + 0x18);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<char,true>::id);
  *(undefined8 *)(lVar10 + lVar8 * 8) = uVar7;
  lVar10 = *(long *)(param_1 + 0x18);
  lVar8 = std::locale::id::_M_id((id *)&std::numpunct<wchar_t>::id);
  *(undefined8 *)(lVar10 + lVar8 * 8) = uVar2;
  lVar9 = *(long *)(param_1 + 0x18);
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<wchar_t,false>::id);
  lVar10 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(lVar9 + lVar8 * 8) = uVar4;
  lVar8 = std::locale::id::_M_id((id *)&std::moneypunct<wchar_t,true>::id);
  *(undefined8 *)(lVar10 + lVar8 * 8) = uVar11;
  return;
}

