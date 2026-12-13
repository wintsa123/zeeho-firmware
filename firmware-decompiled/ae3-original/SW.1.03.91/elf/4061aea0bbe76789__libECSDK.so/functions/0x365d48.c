// 功能：功能未能确认；可见对 __dynamic_cast、_M_initialize_numpunct 的调用。
// rea decompile_all
// name: std::locale::facet::_M_cow_shim
// address: 0x365d48
// body: available
// range: 0x365d48-0x366787 inclusive
// range: 0x366824-0x366833 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x366830 to 0x1ec7d0 std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00366460) */
/* WARNING: Removing unreachable block (ram,0x00366778) */
/* WARNING: Removing unreachable block (ram,0x00366768) */
/* WARNING: Removing unreachable block (ram,0x00366738) */
/* WARNING: Removing unreachable block (ram,0x00366588) */
/* WARNING: Removing unreachable block (ram,0x00366440) */
/* WARNING: Removing unreachable block (ram,0x00366244) */
/* WARNING: Removing unreachable block (ram,0x0036616c) */
/* WARNING: Removing unreachable block (ram,0x0036631c) */
/* WARNING: Removing unreachable block (ram,0x003664c8) */
/* WARNING: Removing unreachable block (ram,0x00366598) */
/* WARNING: Removing unreachable block (ram,0x00366748) */
/* WARNING: Removing unreachable block (ram,0x00366450) */
/* WARNING: Removing unreachable block (ram,0x00366758) */
/* WARNING: Removing unreachable block (ram,0x00366378) */
/* WARNING: Removing unreachable block (ram,0x00365ff4) */
/* std::locale::facet::_M_cow_shim(std::locale::id const*) const */

__locale_struct * __thiscall std::locale::facet::_M_cow_shim(facet *this,id *param_1)

{
  facet *pfVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  __locale_data *p_Var5;
  __locale_struct *p_Var6;
  
  puVar4 = (undefined8 *)__dynamic_cast(this,&typeinfo,&__shim::typeinfo,0xfffffffffffffffe);
  if (puVar4 == (undefined8 *)0x0) {
    if (param_1 == (id *)&numpunct<char>::id) {
      p_Var5 = operator_new(0x90);
      *(undefined4 *)(p_Var5 + 8) = 0;
      *(undefined ***)p_Var5 = &PTR____numpunct_cache_004afa20;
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
      p_Var6->__locales[0] = (__locale_data *)&PTR__numpunct_004b31d8;
                    /* try { // try from 00365f3c to 00365f3f has its CatchHandler @ 00366818 */
      numpunct<char>::_M_initialize_numpunct((numpunct<char> *)p_Var6,(__locale_struct *)0x0);
      p_Var6->__locales[3] = (__locale_data *)this;
      pfVar1 = this + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
        if (bVar3) {
          *(int *)pfVar1 = *(int *)pfVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0e50;
      p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 00365f84 to 00365f87 has its CatchHandler @ 00366800 */
      __facet_shims::__numpunct_fill_cache<char>(0,this,p_Var5);
      return p_Var6;
    }
    if (param_1 == (id *)&collate<char>::id) {
      p_Var6 = operator_new(0x20);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__collate_004b3168;
                    /* try { // try from 00366080 to 00366083 has its CatchHandler @ 00366888 */
      p_Var5 = (__locale_data *)_S_get_c_locale();
      p_Var6->__locales[2] = p_Var5;
      p_Var6->__locales[3] = (__locale_data *)this;
      pfVar1 = this + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
        if (bVar3) {
          *(int *)pfVar1 = *(int *)pfVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0de0;
    }
    else if (param_1 ==
             (id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      p_Var6 = operator_new(0x18);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__time_get_004b36b8;
      p_Var6->__locales[2] = (__locale_data *)this;
      pfVar1 = this + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
        if (bVar3) {
          *(int *)pfVar1 = *(int *)pfVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab2d0;
    }
    else if (param_1 ==
             (id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::id) {
      p_Var6 = operator_new(0x18);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__money_get_004b3608;
      p_Var6->__locales[2] = (__locale_data *)this;
      pfVar1 = this + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
        if (bVar3) {
          *(int *)pfVar1 = *(int *)pfVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab370;
    }
    else {
      if (param_1 !=
          (id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id) {
        if (param_1 == (id *)&moneypunct<char,true>::id) {
          p_Var5 = operator_new(0x70);
          *(undefined4 *)(p_Var5 + 8) = 0;
          *(undefined ***)p_Var5 = &PTR____moneypunct_cache_004b37b0;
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
          p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_004b3380;
                    /* try { // try from 003661f0 to 003661f3 has its CatchHandler @ 003667a4 */
          moneypunct<char,true>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
          p_Var6->__locales[3] = (__locale_data *)this;
          pfVar1 = this + 8;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
            if (bVar3) {
              *(int *)pfVar1 = *(int *)pfVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0f48;
          p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 00366238 to 0036623b has its CatchHandler @ 003667e4 */
          __facet_shims::__moneypunct_fill_cache<char,true>(0,this,p_Var5);
        }
        else {
          if (param_1 != (id *)&moneypunct<char,false>::id) {
            if (param_1 == (id *)&messages<char>::id) {
              p_Var6 = operator_new(0x28);
                    /* try { // try from 0036633c to 0036633f has its CatchHandler @ 003667c0 */
              messages<char>::messages((messages<char> *)p_Var6,0);
              p_Var6->__locales[4] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab260;
              return p_Var6;
            }
            if (param_1 == (id *)&numpunct<wchar_t>::id) {
              p_Var5 = operator_new(0x150);
              *(undefined4 *)(p_Var5 + 8) = 0;
              *(undefined ***)p_Var5 = &PTR____numpunct_cache_004afa40;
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
              p_Var6->__locales[0] = (__locale_data *)&PTR__numpunct_004b4730;
                    /* try { // try from 003663ec to 003663ef has its CatchHandler @ 0036681c */
              numpunct<wchar_t>::_M_initialize_numpunct
                        ((numpunct<wchar_t> *)p_Var6,(__locale_struct *)0x0);
              p_Var6->__locales[3] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0e98;
              p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 00366434 to 00366437 has its CatchHandler @ 003667a8 */
              __facet_shims::__numpunct_fill_cache<wchar_t>(0,this,p_Var5);
              return p_Var6;
            }
            if (param_1 == (id *)&collate<wchar_t>::id) {
              p_Var6 = operator_new(0x20);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__collate_004b4640;
                    /* try { // try from 00366024 to 00366027 has its CatchHandler @ 00366850 */
              p_Var5 = (__locale_data *)_S_get_c_locale();
              p_Var6->__locales[2] = p_Var5;
              p_Var6->__locales[3] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0e18;
              return p_Var6;
            }
            if (param_1 ==
                (id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                       ::id) {
              p_Var6 = operator_new(0x18);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__time_get_004b4c10;
              p_Var6->__locales[2] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab320;
              return p_Var6;
            }
            if (param_1 ==
                (id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                       ::id) {
              p_Var6 = operator_new(0x18);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__money_get_004b4b60;
              p_Var6->__locales[2] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab3a0;
              return p_Var6;
            }
            if (param_1 ==
                (id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                       ::id) {
              p_Var6 = operator_new(0x18);
              *(undefined4 *)(p_Var6->__locales + 1) = 0;
              p_Var6->__locales[0] = (__locale_data *)&PTR__money_put_004b4b90;
              p_Var6->__locales[2] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab400;
              return p_Var6;
            }
            if (param_1 == (id *)&moneypunct<wchar_t,true>::id) {
              p_Var5 = operator_new(0xa0);
              *(undefined4 *)(p_Var5 + 8) = 0;
              *(undefined ***)p_Var5 = &PTR____moneypunct_cache_004b4d08;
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
              p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_004b48d8;
                    /* try { // try from 0036661c to 0036661f has its CatchHandler @ 00366820 */
              moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
              p_Var6->__locales[3] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b1018;
              p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 00366664 to 00366667 has its CatchHandler @ 00366834 */
              __facet_shims::__moneypunct_fill_cache<wchar_t,true>(0,this,p_Var5);
              return p_Var6;
            }
            if (param_1 == (id *)&moneypunct<wchar_t,false>::id) {
              p_Var5 = operator_new(0xa0);
              *(undefined4 *)(p_Var5 + 8) = 0;
              *(undefined ***)p_Var5 = &PTR____moneypunct_cache_004b4ce8;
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
              p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_004b4940;
                    /* try { // try from 003666e4 to 003666e7 has its CatchHandler @ 00366788 */
              moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
              p_Var6->__locales[3] = (__locale_data *)this;
              pfVar1 = this + 8;
              do {
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
                if (bVar3) {
                  *(int *)pfVar1 = *(int *)pfVar1 + 1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0fb0;
              p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 0036672c to 0036672f has its CatchHandler @ 003667cc */
              __facet_shims::__moneypunct_fill_cache<wchar_t,false>(0,this,p_Var5);
              return p_Var6;
            }
            if (param_1 != (id *)&messages<wchar_t>::id) {
                    /* WARNING: Subroutine does not return */
              __throw_logic_error("cannot create shim for unknown locale::facet");
            }
            p_Var6 = operator_new(0x28);
                    /* try { // try from 00365e9c to 00365e9f has its CatchHandler @ 003667fc */
            messages<wchar_t>::messages((messages<wchar_t> *)p_Var6,0);
            p_Var6->__locales[4] = (__locale_data *)this;
            pfVar1 = this + 8;
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
              if (bVar3) {
                *(int *)pfVar1 = *(int *)pfVar1 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab298;
            return p_Var6;
          }
          p_Var5 = operator_new(0x70);
          *(undefined4 *)(p_Var5 + 8) = 0;
          *(undefined ***)p_Var5 = &PTR____moneypunct_cache_004b3790;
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
          p_Var6->__locales[0] = (__locale_data *)&PTR__moneypunct_004b33e8;
                    /* try { // try from 003662c8 to 003662cb has its CatchHandler @ 0036684c */
          moneypunct<char,false>::_M_initialize_moneypunct(p_Var6,(char *)0x0);
          p_Var6->__locales[3] = (__locale_data *)this;
          pfVar1 = this + 8;
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
            if (bVar3) {
              *(int *)pfVar1 = *(int *)pfVar1 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004b0ee0;
          p_Var6->__locales[4] = p_Var5;
                    /* try { // try from 00366310 to 00366313 has its CatchHandler @ 00366870 */
          __facet_shims::__moneypunct_fill_cache<char,false>(0,this,p_Var5);
        }
        return p_Var6;
      }
      p_Var6 = operator_new(0x18);
      *(undefined4 *)(p_Var6->__locales + 1) = 0;
      p_Var6->__locales[0] = (__locale_data *)&PTR__money_put_004b3638;
      p_Var6->__locales[2] = (__locale_data *)this;
      pfVar1 = this + 8;
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pfVar1,0x10);
        if (bVar3) {
          *(int *)pfVar1 = *(int *)pfVar1 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      p_Var6->__locales[0] = (__locale_data *)&PTR_LAB_004ab3d0;
    }
  }
  else {
    p_Var6 = (__locale_struct *)*puVar4;
  }
  return p_Var6;
}

