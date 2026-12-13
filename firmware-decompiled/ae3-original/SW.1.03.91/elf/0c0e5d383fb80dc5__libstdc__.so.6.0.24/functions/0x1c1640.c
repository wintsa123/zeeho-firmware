// 功能：功能未能确认；可见对 __dynamic_cast、_M_initialize_numpunct 的调用。
// rea decompile_all
// name: FUN_001c1640
// address: 0x1c1640
// body: available
// range: 0x1c1640-0x1c207f inclusive
// range: 0x1c211c-0x1c212b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c2128 to 0x18b060 std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c1d58) */
/* WARNING: Removing unreachable block (ram,0x001c2070) */
/* WARNING: Removing unreachable block (ram,0x001c2060) */
/* WARNING: Removing unreachable block (ram,0x001c2030) */
/* WARNING: Removing unreachable block (ram,0x001c1e80) */
/* WARNING: Removing unreachable block (ram,0x001c1d38) */
/* WARNING: Removing unreachable block (ram,0x001c1b3c) */
/* WARNING: Removing unreachable block (ram,0x001c1a64) */
/* WARNING: Removing unreachable block (ram,0x001c1c14) */
/* WARNING: Removing unreachable block (ram,0x001c1dc0) */
/* WARNING: Removing unreachable block (ram,0x001c1e90) */
/* WARNING: Removing unreachable block (ram,0x001c2040) */
/* WARNING: Removing unreachable block (ram,0x001c1d48) */
/* WARNING: Removing unreachable block (ram,0x001c2050) */
/* WARNING: Removing unreachable block (ram,0x001c1c70) */
/* WARNING: Removing unreachable block (ram,0x001c18ec) */

__locale_struct * FUN_001c1640(__locale_data *param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 *puVar3;
  __locale_data *p_Var4;
  __locale_data *p_Var5;
  __locale_struct *p_Var6;
  
  puVar3 = (undefined8 *)
           __dynamic_cast(param_1,&std::locale::facet::typeinfo,&PTR_PTR_00288a68,0xfffffffffffffffe
                         );
  if (puVar3 == (undefined8 *)0x0) {
    if (param_2 == &std::numpunct<char>::id) {
      p_Var5 = operator_new(0x90);
      *(undefined4 *)(p_Var5 + 8) = 0;
      *(undefined ***)p_Var5 = &PTR____numpunct_cache_00287ee8;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined8 *)(p_Var5 + 0x18) = 0;
      p_Var5[0x20] = (__locale_data)0x0;
      *(undefined8 *)(p_Var5 + 0x28) = 0;
      *(undefined8 *)(p_Var5 + 0x30) = 0;
      *(undefined8 *)(p_Var5 + 0x38) = 0;
      *(undefined8 *)(p_Var5 + 0x40) = 0;
      *(undefined2 *)(p_Var5 + 0x48) = 0;
      p_Var5[0x88] = (__locale_data)0x0;
      p_Var6 = operator_new(0x28);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[2] = p_Var5;
      p_Var6->__locales[0] = (__locale_data *)&PTR__numpunct_0028c0b0;
                    /* try { // try from 001c1834 to 001c1837 has its CatchHandler @ 001c2110 */
      std::numpunct<char>::_M_initialize_numpunct((numpunct<char> *)p_Var6,(__locale_struct *)0x0);
      p_Var6->__locales[3] = param_1;
      p_Var4 = param_1 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
        if (bVar2) {
          *(int *)p_Var4 = *(int *)p_Var4 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288e78;
      p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 001c187c to 001c187f has its CatchHandler @ 001c20f8 */
      FUN_001c5108(0,param_1,p_Var5);
      return p_Var6;
    }
    if (param_2 == &std::collate<char>::id) {
      p_Var6 = operator_new(0x20);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__collate_0028c040;
                    /* try { // try from 001c1978 to 001c197b has its CatchHandler @ 001c2180 */
      p_Var4 = (__locale_data *)std::locale::facet::_S_get_c_locale();
      p_Var6->__locales[2] = p_Var4;
      p_Var6->__locales[3] = param_1;
      param_1 = param_1 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *(int *)param_1 = *(int *)param_1 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288e08;
    }
    else if (param_2 ==
             &std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      p_Var6 = operator_new(0x18);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__time_get_0028c590;
      p_Var6->__locales[2] = param_1;
      param_1 = param_1 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *(int *)param_1 = *(int *)param_1 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00286088;
    }
    else if (param_2 ==
             &std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      p_Var6 = operator_new(0x18);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__money_get_0028c4e0;
      p_Var6->__locales[2] = param_1;
      param_1 = param_1 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *(int *)param_1 = *(int *)param_1 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00286128;
    }
    else {
      if (param_2 != &std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id
         ) {
        if (param_2 == &std::moneypunct<char,true>::id) {
          p_Var5 = operator_new(0x70);
          *(undefined4 *)(p_Var5 + 8) = 0;
          *(undefined ***)p_Var5 = &PTR____moneypunct_cache_00287e38;
          *(undefined8 *)(p_Var5 + 0x10) = 0;
          *(undefined8 *)(p_Var5 + 0x18) = 0;
          p_Var5[0x20] = (__locale_data)0x0;
          *(undefined2 *)(p_Var5 + 0x21) = 0;
          *(undefined8 *)(p_Var5 + 0x28) = 0;
          *(undefined8 *)(p_Var5 + 0x30) = 0;
          *(undefined8 *)(p_Var5 + 0x38) = 0;
          *(undefined8 *)(p_Var5 + 0x40) = 0;
          *(undefined8 *)(p_Var5 + 0x48) = 0;
          *(undefined8 *)(p_Var5 + 0x50) = 0;
          *(undefined8 *)(p_Var5 + 0x58) = 0;
          *(undefined4 *)(p_Var5 + 0x60) = 0;
          p_Var5[0x6f] = (__locale_data)0x0;
          p_Var6 = operator_new(0x28);
          *(undefined4 *)(p_Var6->__locales + 1) = 0;
          p_Var6->__locales[2] = p_Var5;
          p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_0028c258;
                    /* try { // try from 001c1ae8 to 001c1aeb has its CatchHandler @ 001c209c */
          std::moneypunct<char,true>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
          p_Var6->__locales[3] = param_1;
          p_Var4 = param_1 + 8;
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar2) {
              *(int *)p_Var4 = *(int *)p_Var4 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288f70;
          p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 001c1b30 to 001c1b33 has its CatchHandler @ 001c20dc */
          FUN_001c5610(0,param_1,p_Var5);
        }
        else {
          if (param_2 != &std::moneypunct<char,false>::id) {
            if (param_2 == &std::messages<char>::id) {
              p_Var6 = operator_new(0x28);
                    /* try { // try from 001c1c34 to 001c1c37 has its CatchHandler @ 001c20b8 */
              std::messages<char>::messages((messages<char> *)p_Var6,0);
              p_Var6->__locales[4] = param_1;
              param_1 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar2) {
                  *(int *)param_1 = *(int *)param_1 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00286018;
              return p_Var6;
            }
            if (param_2 == &std::numpunct<wchar_t>::id) {
              p_Var5 = operator_new(0x150);
              *(undefined4 *)(p_Var5 + 8) = 0;
              *(undefined ***)p_Var5 = &PTR____numpunct_cache_00287f08;
              *(undefined8 *)(p_Var5 + 0x10) = 0;
              *(undefined8 *)(p_Var5 + 0x18) = 0;
              p_Var5[0x20] = (__locale_data)0x0;
              *(undefined8 *)(p_Var5 + 0x28) = 0;
              *(undefined8 *)(p_Var5 + 0x30) = 0;
              *(undefined8 *)(p_Var5 + 0x38) = 0;
              *(undefined8 *)(p_Var5 + 0x40) = 0;
              *(undefined8 *)(p_Var5 + 0x48) = 0;
              p_Var5[0x148] = (__locale_data)0x0;
              p_Var6 = operator_new(0x28);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[2] = p_Var5;
              p_Var6->__locales[0] = (__locale_data *)&PTR__numpunct_0028d570;
                    /* try { // try from 001c1ce4 to 001c1ce7 has its CatchHandler @ 001c2114 */
              std::numpunct<wchar_t>::_M_initialize_numpunct
                        ((numpunct<wchar_t> *)p_Var6,(__locale_struct *)0x0);
              p_Var6->__locales[3] = param_1;
              p_Var4 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
                if (bVar2) {
                  *(int *)p_Var4 = *(int *)p_Var4 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288ec0;
              p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 001c1d2c to 001c1d2f has its CatchHandler @ 001c20a0 */
              FUN_001c52a0(0,param_1,p_Var5);
              return p_Var6;
            }
            if (param_2 == &std::collate<wchar_t>::id) {
              p_Var6 = operator_new(0x20);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__collate_0028d480;
                    /* try { // try from 001c191c to 001c191f has its CatchHandler @ 001c2148 */
              p_Var4 = (__locale_data *)std::locale::facet::_S_get_c_locale();
              p_Var6->__locales[2] = p_Var4;
              p_Var6->__locales[3] = param_1;
              param_1 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar2) {
                  *(int *)param_1 = *(int *)param_1 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288e40;
              return p_Var6;
            }
            if (param_2 ==
                &std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                 ::id) {
              p_Var6 = operator_new(0x18);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__time_get_0028da50;
              p_Var6->__locales[2] = param_1;
              param_1 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar2) {
                  *(int *)param_1 = *(int *)param_1 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_002860d8;
              return p_Var6;
            }
            if (param_2 ==
                &std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                 ::id) {
              p_Var6 = operator_new(0x18);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__money_get_0028d9a0;
              p_Var6->__locales[2] = param_1;
              param_1 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar2) {
                  *(int *)param_1 = *(int *)param_1 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00286158;
              return p_Var6;
            }
            if (param_2 ==
                &std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                 ::id) {
              p_Var6 = operator_new(0x18);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__money_put_0028d9d0;
              p_Var6->__locales[2] = param_1;
              param_1 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
                if (bVar2) {
                  *(int *)param_1 = *(int *)param_1 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_002861b8;
              return p_Var6;
            }
            if (param_2 == &std::moneypunct<wchar_t,true>::id) {
              p_Var5 = operator_new(0xa0);
              *(undefined4 *)(p_Var5 + 8) = 0;
              *(undefined ***)p_Var5 = &PTR____moneypunct_cache_00287e78;
              *(undefined8 *)(p_Var5 + 0x10) = 0;
              *(undefined8 *)(p_Var5 + 0x18) = 0;
              p_Var5[0x20] = (__locale_data)0x0;
              *(undefined8 *)(p_Var5 + 0x24) = 0;
              *(undefined8 *)(p_Var5 + 0x30) = 0;
              *(undefined8 *)(p_Var5 + 0x38) = 0;
              *(undefined8 *)(p_Var5 + 0x40) = 0;
              *(undefined8 *)(p_Var5 + 0x48) = 0;
              *(undefined8 *)(p_Var5 + 0x50) = 0;
              *(undefined8 *)(p_Var5 + 0x58) = 0;
              *(undefined8 *)(p_Var5 + 0x60) = 0;
              *(undefined4 *)(p_Var5 + 0x68) = 0;
              p_Var5[0x98] = (__locale_data)0x0;
              p_Var6 = operator_new(0x28);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[2] = p_Var5;
              p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_0028d718;
                    /* try { // try from 001c1f14 to 001c1f17 has its CatchHandler @ 001c2118 */
              std::moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
              p_Var6->__locales[3] = param_1;
              p_Var4 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
                if (bVar2) {
                  *(int *)p_Var4 = *(int *)p_Var4 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00289040;
              p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 001c1f5c to 001c1f5f has its CatchHandler @ 001c212c */
              FUN_001c5a70(0,param_1,p_Var5);
              return p_Var6;
            }
            if (param_2 == &std::moneypunct<wchar_t,false>::id) {
              p_Var5 = operator_new(0xa0);
              *(undefined4 *)(p_Var5 + 8) = 0;
              *(undefined ***)p_Var5 = &PTR____moneypunct_cache_00287e98;
              *(undefined8 *)(p_Var5 + 0x10) = 0;
              *(undefined8 *)(p_Var5 + 0x18) = 0;
              p_Var5[0x20] = (__locale_data)0x0;
              *(undefined8 *)(p_Var5 + 0x24) = 0;
              *(undefined8 *)(p_Var5 + 0x30) = 0;
              *(undefined8 *)(p_Var5 + 0x38) = 0;
              *(undefined8 *)(p_Var5 + 0x40) = 0;
              *(undefined8 *)(p_Var5 + 0x48) = 0;
              *(undefined8 *)(p_Var5 + 0x50) = 0;
              *(undefined8 *)(p_Var5 + 0x58) = 0;
              *(undefined8 *)(p_Var5 + 0x60) = 0;
              *(undefined4 *)(p_Var5 + 0x68) = 0;
              p_Var5[0x98] = (__locale_data)0x0;
              p_Var6 = operator_new(0x28);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[2] = p_Var5;
              p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_0028d780;
                    /* try { // try from 001c1fdc to 001c1fdf has its CatchHandler @ 001c2080 */
              std::moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
              p_Var6->__locales[3] = param_1;
              p_Var4 = param_1 + 8;
              do {
                cVar1 = '\x01';
                bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
                if (bVar2) {
                  *(int *)p_Var4 = *(int *)p_Var4 + 1;
                  cVar1 = ExclusiveMonitorsStatus();
                }
              } while (cVar1 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288fd8;
              p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 001c2024 to 001c2027 has its CatchHandler @ 001c20c4 */
              FUN_001c5cf8(0,param_1,p_Var5);
              return p_Var6;
            }
            if (param_2 != &std::messages<wchar_t>::id) {
                    /* WARNING: Subroutine does not return */
              std::__throw_logic_error("cannot create shim for unknown locale::facet");
            }
            p_Var6 = operator_new(0x28);
                    /* try { // try from 001c1794 to 001c1797 has its CatchHandler @ 001c20f4 */
            std::messages<wchar_t>::messages((messages<wchar_t> *)p_Var6,0);
            p_Var6->__locales[4] = param_1;
            param_1 = param_1 + 8;
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
              if (bVar2) {
                *(int *)param_1 = *(int *)param_1 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
            p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00286050;
            return p_Var6;
          }
          p_Var5 = operator_new(0x70);
          *(undefined4 *)(p_Var5 + 8) = 0;
          *(undefined ***)p_Var5 = &PTR____moneypunct_cache_00287e58;
          *(undefined8 *)(p_Var5 + 0x10) = 0;
          *(undefined8 *)(p_Var5 + 0x18) = 0;
          p_Var5[0x20] = (__locale_data)0x0;
          *(undefined2 *)(p_Var5 + 0x21) = 0;
          *(undefined8 *)(p_Var5 + 0x28) = 0;
          *(undefined8 *)(p_Var5 + 0x30) = 0;
          *(undefined8 *)(p_Var5 + 0x38) = 0;
          *(undefined8 *)(p_Var5 + 0x40) = 0;
          *(undefined8 *)(p_Var5 + 0x48) = 0;
          *(undefined8 *)(p_Var5 + 0x50) = 0;
          *(undefined8 *)(p_Var5 + 0x58) = 0;
          *(undefined4 *)(p_Var5 + 0x60) = 0;
          p_Var5[0x6f] = (__locale_data)0x0;
          p_Var6 = operator_new(0x28);
          *(undefined4 *)(p_Var6->__locales + 1) = 0;
          p_Var6->__locales[2] = p_Var5;
          p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_0028c2c0;
                    /* try { // try from 001c1bc0 to 001c1bc3 has its CatchHandler @ 001c2144 */
          std::moneypunct<char,false>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
          p_Var6->__locales[3] = param_1;
          p_Var4 = param_1 + 8;
          do {
            cVar1 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(p_Var4,0x10);
            if (bVar2) {
              *(int *)p_Var4 = *(int *)p_Var4 + 1;
              cVar1 = ExclusiveMonitorsStatus();
            }
          } while (cVar1 != '\0');
          p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00288f08;
          p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 001c1c08 to 001c1c0b has its CatchHandler @ 001c2168 */
          FUN_001c5840(0,param_1,p_Var5);
        }
        return p_Var6;
      }
      p_Var6 = operator_new(0x18);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__money_put_0028c510;
      p_Var6->__locales[2] = param_1;
      param_1 = param_1 + 8;
      do {
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar2) {
          *(int *)param_1 = *(int *)param_1 + 1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_00286188;
    }
  }
  else {
    p_Var6 = (__locale_struct *)*puVar3;
  }
  return p_Var6;
}

