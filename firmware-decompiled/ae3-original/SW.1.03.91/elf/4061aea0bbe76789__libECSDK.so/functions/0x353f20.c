// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x353f20
// body: available
// range: 0x353f20-0x35493f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_Impl(unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,ulong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined2 *puVar4;
  long lVar5;
  facet *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 *local_8;
  
  *(int *)this = (int)param_1;
  *(undefined8 *)(this + 0x10) = 0x2e;
  puVar2 = &DAT_00554938;
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while ((undefined ***)puVar1 != &DAT_00554aa8);
  *(undefined8 **)(this + 8) = &DAT_00554938;
  puVar2 = &DAT_00554768;
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined8 *)&DAT_005548d8);
  lVar3 = 0;
  *(undefined8 **)(this + 0x18) = &DAT_00554768;
  do {
    *(undefined8 *)((long)&DAT_00554708 + lVar3) = 0;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x60);
  *(undefined2 ***)(this + 0x20) = &DAT_00554708;
  DAT_00554708 = &DAT_00553f68;
  puVar4 = (undefined2 *)facet::_S_get_c_name();
  DAT_00553f68 = *puVar4;
                    /* try { // try from 00353fd8 to 00354013 has its CatchHandler @ 00354940 */
  ctype<char>::ctype((ctype<char> *)&DAT_00553f80,(ushort *)0x0,false,1);
  _M_install_facet(this,(id *)&ctype<char>::id,(facet *)&DAT_00553f80);
  codecvt<char,char,__mbstate_t>::codecvt((codecvt<char,char,__mbstate_t> *)&DAT_005548d8,1);
  _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)&DAT_005548d8);
  DAT_00553868 = 0;
  DAT_005536a8 = 1;
  DAT_005536b0 = &DAT_00553848;
  DAT_00553850 = 1;
  DAT_00553858 = 0;
  DAT_00553860 = 0;
  DAT_00553870 = 0;
  DAT_00553878 = 0;
  DAT_00553880 = 0;
  DAT_00553888 = 0;
  DAT_00553890 = 0;
  DAT_005538d0 = 0;
  DAT_00553848 = &PTR____numpunct_cache_004afa20;
  DAT_005536a0 = &PTR__numpunct_004b1850;
                    /* try { // try from 00354070 to 00354073 has its CatchHandler @ 003549a8 */
  __cxx11::numpunct<char>::_M_initialize_numpunct
            ((numpunct<char> *)&DAT_005536a0,(__locale_struct *)0x0);
                    /* try { // try from 00354084 to 003540ef has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::numpunct<char>::id,(facet *)&DAT_005536a0);
  DAT_00554ab0 = 1;
  DAT_00554aa8 = &PTR__num_get_004b3268;
  _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_00554aa8);
  DAT_00554ad0 = 1;
  DAT_00554ac8 = &PTR__num_put_004b32e0;
  _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_00554ac8);
  DAT_00554910 = 1;
  DAT_00554908 = &PTR__collate_004b17e0;
                    /* try { // try from 00354110 to 00354113 has its CatchHandler @ 00354994 */
  DAT_00554918 = facet::_S_get_c_locale();
                    /* try { // try from 0035412c to 0035412f has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::collate<char>::id,(facet *)&DAT_00554908);
  DAT_005537f0 = 1;
  DAT_005537f8 = &DAT_00553d48;
  DAT_00553d50 = 1;
  DAT_00553d58 = 0;
  DAT_00553d60 = 0;
  DAT_00553d68 = 0;
  DAT_00553d69 = 0;
  DAT_00553d70 = 0;
  DAT_00553d78 = 0;
  DAT_00553d80 = 0;
  DAT_00553d88 = 0;
  DAT_00553d90 = 0;
  DAT_00553d98 = 0;
  DAT_00553da0 = 0;
  DAT_00553da8 = 0;
  DAT_00553db7 = 0;
  DAT_00553d48 = &PTR____moneypunct_cache_004b3790;
  DAT_005537e8 = &PTR__moneypunct_004b1948;
                    /* try { // try from 0035419c to 0035419f has its CatchHandler @ 00354980 */
  __cxx11::moneypunct<char,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_005537e8,(char *)0x0);
                    /* try { // try from 003541b0 to 003541b3 has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,false>::id,(facet *)&DAT_005537e8);
  DAT_00553808 = 1;
  DAT_00553810 = &DAT_00553db8;
  DAT_00553dc0 = 1;
  DAT_00553dc8 = 0;
  DAT_00553dd0 = 0;
  DAT_00553dd8 = 0;
  DAT_00553dd9 = 0;
  DAT_00553de0 = 0;
  DAT_00553de8 = 0;
  DAT_00553df0 = 0;
  DAT_00553df8 = 0;
  DAT_00553e00 = 0;
  DAT_00553e08 = 0;
  DAT_00553e10 = 0;
  DAT_00553e18 = 0;
  DAT_00553e27 = 0;
  DAT_00553db8 = &PTR____moneypunct_cache_004b37b0;
  DAT_00553800 = &PTR__moneypunct_004b18e0;
                    /* try { // try from 00354220 to 00354223 has its CatchHandler @ 0035496c */
  __cxx11::moneypunct<char,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00553800,(char *)0x0);
                    /* try { // try from 00354234 to 0035441f has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,true>::id,(facet *)&DAT_00553800);
  DAT_00553738 = 1;
  DAT_00553730 = &PTR__money_get_004b1ab8;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00553730);
  DAT_00553758 = 1;
  DAT_00553750 = &PTR__money_put_004b1ae8;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00553750);
  DAT_00553a30 = 1;
  DAT_00553a28 = &PTR____timepunct_cache_004b3340;
  DAT_00553a38 = 0;
  DAT_00553a40 = 0;
  DAT_00553a48 = 0;
  DAT_00553a50 = 0;
  DAT_00553a58 = 0;
  DAT_00553a60 = 0;
  DAT_00553a68 = 0;
  DAT_00553a70 = 0;
  DAT_00553a78 = 0;
  DAT_00553a80 = 0;
  DAT_00553a88 = 0;
  DAT_00553a90 = 0;
  DAT_00553a98 = 0;
  DAT_00553aa0 = 0;
  DAT_00553aa8 = 0;
  DAT_00553ab0 = 0;
  DAT_00553ab8 = 0;
  DAT_00553ac0 = 0;
  DAT_00553ac8 = 0;
  DAT_00553ad0 = 0;
  DAT_00553ad8 = 0;
  DAT_00553ae0 = 0;
  DAT_00553ae8 = 0;
  DAT_00553af0 = 0;
  DAT_00553af8 = 0;
  DAT_00553b00 = 0;
  DAT_00553b08 = 0;
  DAT_00553b10 = 0;
  DAT_00553b18 = 0;
  DAT_00553b20 = 0;
  DAT_00553b28 = 0;
  DAT_00553b30 = 0;
  DAT_00553b38 = 0;
  DAT_00553b40 = 0;
  DAT_00553b48 = 0;
  DAT_00553b50 = 0;
  DAT_00553b58 = 0;
  DAT_00553b60 = 0;
  DAT_00553b68 = 0;
  DAT_00553b70 = 0;
  DAT_00553b78 = 0;
  DAT_00553b80 = 0;
  DAT_00553b88 = 0;
  DAT_00553b90 = 0;
  DAT_00553b98 = 0;
  DAT_00553ba0 = 0;
  DAT_00553ba8 = 0;
  DAT_00553bb0 = 0;
  __timepunct<char>::__timepunct
            ((__timepunct<char> *)&DAT_00553770,(__timepunct_cache *)&DAT_00553a28,1);
  _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)&DAT_00553770);
  DAT_005536d8 = 1;
  DAT_005536d0 = &PTR__time_get_004b1b18;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_005536d0);
  DAT_005536f8 = 1;
  DAT_005536f0 = &PTR__time_put_004b3668;
  _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_005536f0);
  __cxx11::messages<char>::messages((messages<char> *)&DAT_00553660,1);
  _M_install_facet(this,(id *)&__cxx11::messages<char>::id,(facet *)&DAT_00553660);
  ctype<wchar_t>::ctype((ctype<wchar_t> *)&DAT_005541c0,1);
  _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)&DAT_005541c0);
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&DAT_005548f0,1);
  _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)&DAT_005548f0);
  DAT_005538f8 = 0;
  DAT_005536c0 = 1;
  DAT_005536c8 = &DAT_005538d8;
  DAT_005538e0 = 1;
  DAT_005538e8 = 0;
  DAT_005538f0 = 0;
  DAT_00553900 = 0;
  DAT_00553908 = 0;
  DAT_00553910 = 0;
  DAT_00553918 = 0;
  DAT_00553920 = 0;
  DAT_00553a20 = 0;
  DAT_005538d8 = &PTR____numpunct_cache_004afa40;
  DAT_005536b8 = &PTR__numpunct_004b3f78;
                    /* try { // try from 0035447c to 0035447f has its CatchHandler @ 003549d0 */
  __cxx11::numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_005536b8,(__locale_struct *)0x0);
                    /* try { // try from 00354490 to 003544fb has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::numpunct<wchar_t>::id,(facet *)&DAT_005536b8);
  DAT_00554ac0 = 1;
  DAT_00554ab8 = &PTR__num_get_004b47c0;
  _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00554ab8);
  DAT_00554ae0 = 1;
  DAT_00554ad8 = &PTR__num_put_004b4838;
  _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00554ad8);
  DAT_00554928 = 1;
  DAT_00554920 = &PTR__collate_004b3f08;
                    /* try { // try from 0035451c to 0035451f has its CatchHandler @ 003549bc */
  DAT_00554930 = facet::_S_get_c_locale();
                    /* try { // try from 00354538 to 0035453b has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::collate<wchar_t>::id,(facet *)&DAT_00554920);
  DAT_00553e30 = 1;
  DAT_00553e38 = 0;
  DAT_00553e40 = 0;
  DAT_00553e48 = 0;
  DAT_00553828 = &DAT_00553e28;
  DAT_00553e4c = 0;
  DAT_00553e58 = 0;
  DAT_00553e60 = 0;
  DAT_00553e68 = 0;
  DAT_00553e70 = 0;
  DAT_00553e78 = 0;
  DAT_00553e80 = 0;
  DAT_00553e88 = 0;
  DAT_00553e90 = 0;
  DAT_00553ec0 = 0;
  DAT_00553820 = 1;
  DAT_00553e28 = &PTR____moneypunct_cache_004b4ce8;
  DAT_00553818 = &PTR__moneypunct_004b4070;
                    /* try { // try from 003545a8 to 003545ab has its CatchHandler @ 003549e4 */
  __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00553818,(char *)0x0);
                    /* try { // try from 003545bc to 003545bf has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,false>::id,(facet *)&DAT_00553818);
  DAT_00553ed0 = 1;
  DAT_00553ed8 = 0;
  DAT_00553ee0 = 0;
  DAT_00553ee8 = 0;
  DAT_00553840 = &DAT_00553ec8;
  DAT_00553eec = 0;
  DAT_00553ef8 = 0;
  DAT_00553f00 = 0;
  DAT_00553f08 = 0;
  DAT_00553f10 = 0;
  DAT_00553f18 = 0;
  DAT_00553f20 = 0;
  DAT_00553f28 = 0;
  DAT_00553f30 = 0;
  DAT_00553f60 = 0;
  DAT_00553838 = 1;
  DAT_00553830 = &PTR__moneypunct_004b4008;
  DAT_00553ec8 = &PTR____moneypunct_cache_004b4d08;
                    /* try { // try from 0035462c to 0035462f has its CatchHandler @ 00354958 */
  __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00553830,(char *)0x0);
                    /* try { // try from 00354640 to 00354863 has its CatchHandler @ 00354940 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,true>::id,(facet *)&DAT_00553830);
  DAT_00553748 = 1;
  DAT_00553740 = &PTR__money_get_004b41e0;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00553740);
  DAT_00553768 = 1;
  DAT_00553760 = &PTR__money_put_004b4210;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00553760);
  DAT_00553bc0 = 1;
  DAT_00553bb8 = &PTR____timepunct_cache_004b4898;
  DAT_00553bc8 = 0;
  DAT_00553bd0 = 0;
  DAT_00553bd8 = 0;
  DAT_00553be0 = 0;
  DAT_00553be8 = 0;
  DAT_00553bf0 = 0;
  DAT_00553bf8 = 0;
  DAT_00553c00 = 0;
  DAT_00553c08 = 0;
  DAT_00553c10 = 0;
  DAT_00553c18 = 0;
  DAT_00553c20 = 0;
  DAT_00553c28 = 0;
  DAT_00553c30 = 0;
  DAT_00553c38 = 0;
  DAT_00553c40 = 0;
  DAT_00553c48 = 0;
  DAT_00553c50 = 0;
  DAT_00553c58 = 0;
  DAT_00553c60 = 0;
  DAT_00553c68 = 0;
  DAT_00553c70 = 0;
  DAT_00553c78 = 0;
  DAT_00553c80 = 0;
  DAT_00553c88 = 0;
  DAT_00553c90 = 0;
  DAT_00553c98 = 0;
  DAT_00553ca0 = 0;
  DAT_00553ca8 = 0;
  DAT_00553cb0 = 0;
  DAT_00553cb8 = 0;
  DAT_00553cc0 = 0;
  DAT_00553cc8 = 0;
  DAT_00553cd0 = 0;
  DAT_00553cd8 = 0;
  DAT_00553ce0 = 0;
  DAT_00553ce8 = 0;
  DAT_00553cf0 = 0;
  DAT_00553cf8 = 0;
  DAT_00553d00 = 0;
  DAT_00553d08 = 0;
  DAT_00553d10 = 0;
  DAT_00553d18 = 0;
  DAT_00553d20 = 0;
  DAT_00553d28 = 0;
  DAT_00553d30 = 0;
  DAT_00553d38 = 0;
  DAT_00553d40 = 0;
  __timepunct<wchar_t>::__timepunct
            ((__timepunct<wchar_t> *)&DAT_00553798,(__timepunct_cache *)&DAT_00553bb8,1);
  _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)&DAT_00553798);
  DAT_005536e8 = 1;
  DAT_005536e0 = &PTR__time_get_004b4240;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_005536e0);
  DAT_00553708 = 1;
  DAT_00553700 = &PTR__time_put_004b4bc0;
  _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00553700);
  __cxx11::messages<wchar_t>::messages((messages<wchar_t> *)&DAT_00553680,1);
  _M_install_facet(this,(id *)&__cxx11::messages<wchar_t>::id,(facet *)&DAT_00553680);
  DAT_00553718 = 1;
  DAT_00553710 = &PTR__codecvt_004afe08;
  _M_install_facet(this,(id *)&codecvt<char16_t,char,__mbstate_t>::id,(facet *)&DAT_00553710);
  DAT_00553728 = 1;
  DAT_00553720 = &PTR__codecvt_004afe60;
  _M_install_facet(this,(id *)&codecvt<char32_t,char,__mbstate_t>::id,(facet *)&DAT_00553720);
  local_30 = (facet *)&DAT_00553848;
  puStack_28 = &DAT_00553d48;
  local_18 = &DAT_005538d8;
  puStack_10 = &DAT_00553e28;
  local_20 = &DAT_00553db8;
  local_8 = &DAT_00553ec8;
  _M_init_extra(this,&local_30);
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553848;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,false>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553d48;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,true>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553db8;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__timepunct<char>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553a28;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_005538d8;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,false>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553e28;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,true>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553ec8;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00553bb8;
  return;
}

