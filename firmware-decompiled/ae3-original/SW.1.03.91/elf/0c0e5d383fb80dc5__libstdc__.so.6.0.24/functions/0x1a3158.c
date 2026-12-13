// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1a3158
// body: available
// range: 0x1a3158-0x1a3b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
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
  undefined8 *local_30;
  undefined8 *puStack_28;
  undefined8 *local_20;
  undefined8 *local_18;
  undefined8 *puStack_10;
  undefined8 *local_8;
  
  *(int *)this = (int)param_1;
  *(undefined8 *)(this + 0x10) = 0x2e;
  puVar2 = &DAT_00293368;
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while ((undefined ***)puVar1 != &DAT_002934d8);
  *(undefined8 **)(this + 8) = &DAT_00293368;
  puVar2 = &DAT_00293198;
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined8 *)&DAT_00293308);
  lVar3 = 0;
  *(undefined8 **)(this + 0x18) = &DAT_00293198;
  do {
    *(undefined8 *)((long)&DAT_00293138 + lVar3) = 0;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x60);
  *(undefined2 ***)(this + 0x20) = &DAT_00293138;
  DAT_00293138 = &DAT_00292998;
  puVar4 = (undefined2 *)facet::_S_get_c_name();
  DAT_00292998 = *puVar4;
                    /* try { // try from 001a3210 to 001a324b has its CatchHandler @ 001a3b78 */
  ctype<char>::ctype((ctype<char> *)&DAT_002929b0,(ushort *)0x0,false,1);
  _M_install_facet(this,(id *)&ctype<char>::id,(facet *)&DAT_002929b0);
  codecvt<char,char,__mbstate_t>::codecvt((codecvt<char,char,__mbstate_t> *)&DAT_00293308,1);
  _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)&DAT_00293308);
  DAT_00292298 = 0;
  DAT_002920d8 = 1;
  DAT_002920e0 = &DAT_00292278;
  DAT_00292280 = 1;
  DAT_00292288 = 0;
  DAT_00292290 = 0;
  DAT_002922a0 = 0;
  DAT_002922a8 = 0;
  DAT_002922b0 = 0;
  DAT_002922b8 = 0;
  DAT_002922c0 = 0;
  DAT_00292300 = 0;
  DAT_00292278 = &PTR____numpunct_cache_00287ee8;
  DAT_002920d0 = &PTR__numpunct_0028a448;
                    /* try { // try from 001a32a8 to 001a32ab has its CatchHandler @ 001a3be0 */
  __cxx11::numpunct<char>::_M_initialize_numpunct
            ((numpunct<char> *)&DAT_002920d0,(__locale_struct *)0x0);
                    /* try { // try from 001a32bc to 001a3327 has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::numpunct<char>::id,(facet *)&DAT_002920d0);
  DAT_002934e0 = 1;
  DAT_002934d8 = &PTR__num_get_0028c140;
  _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_002934d8);
  DAT_00293500 = 1;
  DAT_002934f8 = &PTR__num_put_0028c1b8;
  _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_002934f8);
  DAT_00293340 = 1;
  DAT_00293338 = &PTR__collate_0028a3d8;
                    /* try { // try from 001a3348 to 001a334b has its CatchHandler @ 001a3bcc */
  DAT_00293348 = facet::_S_get_c_locale();
                    /* try { // try from 001a3364 to 001a3367 has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::collate<char>::id,(facet *)&DAT_00293338);
  DAT_00292220 = 1;
  DAT_00292228 = &DAT_00292778;
  DAT_00292780 = 1;
  DAT_00292788 = 0;
  DAT_00292790 = 0;
  DAT_00292798 = 0;
  DAT_00292799 = 0;
  DAT_002927a0 = 0;
  DAT_002927a8 = 0;
  DAT_002927b0 = 0;
  DAT_002927b8 = 0;
  DAT_002927c0 = 0;
  DAT_002927c8 = 0;
  DAT_002927d0 = 0;
  DAT_002927d8 = 0;
  DAT_002927e7 = 0;
  DAT_00292778 = &PTR____moneypunct_cache_00287e58;
  DAT_00292218 = &PTR__moneypunct_0028a540;
                    /* try { // try from 001a33d4 to 001a33d7 has its CatchHandler @ 001a3bb8 */
  __cxx11::moneypunct<char,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00292218,(char *)0x0);
                    /* try { // try from 001a33e8 to 001a33eb has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,false>::id,(facet *)&DAT_00292218);
  DAT_00292238 = 1;
  DAT_00292240 = &DAT_002927e8;
  DAT_002927f0 = 1;
  DAT_002927f8 = 0;
  DAT_00292800 = 0;
  DAT_00292808 = 0;
  DAT_00292809 = 0;
  DAT_00292810 = 0;
  DAT_00292818 = 0;
  DAT_00292820 = 0;
  DAT_00292828 = 0;
  DAT_00292830 = 0;
  DAT_00292838 = 0;
  DAT_00292840 = 0;
  DAT_00292848 = 0;
  DAT_00292857 = 0;
  DAT_002927e8 = &PTR____moneypunct_cache_00287e38;
  DAT_00292230 = &PTR__moneypunct_0028a4d8;
                    /* try { // try from 001a3458 to 001a345b has its CatchHandler @ 001a3ba4 */
  __cxx11::moneypunct<char,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00292230,(char *)0x0);
                    /* try { // try from 001a346c to 001a3657 has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<char,true>::id,(facet *)&DAT_00292230);
  DAT_00292168 = 1;
  DAT_00292160 = &PTR__money_get_0028a6b0;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00292160);
  DAT_00292188 = 1;
  DAT_00292180 = &PTR__money_put_0028a6e0;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00292180);
  DAT_00292460 = 1;
  DAT_00292458 = &PTR____timepunct_cache_0028c218;
  DAT_00292468 = 0;
  DAT_00292470 = 0;
  DAT_00292478 = 0;
  DAT_00292480 = 0;
  DAT_00292488 = 0;
  DAT_00292490 = 0;
  DAT_00292498 = 0;
  DAT_002924a0 = 0;
  DAT_002924a8 = 0;
  DAT_002924b0 = 0;
  DAT_002924b8 = 0;
  DAT_002924c0 = 0;
  DAT_002924c8 = 0;
  DAT_002924d0 = 0;
  DAT_002924d8 = 0;
  DAT_002924e0 = 0;
  DAT_002924e8 = 0;
  DAT_002924f0 = 0;
  DAT_002924f8 = 0;
  DAT_00292500 = 0;
  DAT_00292508 = 0;
  DAT_00292510 = 0;
  DAT_00292518 = 0;
  DAT_00292520 = 0;
  DAT_00292528 = 0;
  DAT_00292530 = 0;
  DAT_00292538 = 0;
  DAT_00292540 = 0;
  DAT_00292548 = 0;
  DAT_00292550 = 0;
  DAT_00292558 = 0;
  DAT_00292560 = 0;
  DAT_00292568 = 0;
  DAT_00292570 = 0;
  DAT_00292578 = 0;
  DAT_00292580 = 0;
  DAT_00292588 = 0;
  DAT_00292590 = 0;
  DAT_00292598 = 0;
  DAT_002925a0 = 0;
  DAT_002925a8 = 0;
  DAT_002925b0 = 0;
  DAT_002925b8 = 0;
  DAT_002925c0 = 0;
  DAT_002925c8 = 0;
  DAT_002925d0 = 0;
  DAT_002925d8 = 0;
  DAT_002925e0 = 0;
  __timepunct<char>::__timepunct
            ((__timepunct<char> *)&DAT_002921a0,(__timepunct_cache *)&DAT_00292458,1);
  _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)&DAT_002921a0);
  DAT_00292108 = 1;
  DAT_00292100 = &PTR__time_get_0028a710;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00292100);
  DAT_00292128 = 1;
  DAT_00292120 = &PTR__time_put_0028c540;
  _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_00292120);
  __cxx11::messages<char>::messages((messages<char> *)&DAT_00292090,1);
  _M_install_facet(this,(id *)&__cxx11::messages<char>::id,(facet *)&DAT_00292090);
  ctype<wchar_t>::ctype((ctype<wchar_t> *)&DAT_00292bf0,1);
  _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)&DAT_00292bf0);
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&DAT_00293320,1);
  _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)&DAT_00293320);
  DAT_00292328 = 0;
  DAT_002920f0 = 1;
  DAT_002920f8 = &DAT_00292308;
  DAT_00292310 = 1;
  DAT_00292318 = 0;
  DAT_00292320 = 0;
  DAT_00292330 = 0;
  DAT_00292338 = 0;
  DAT_00292340 = 0;
  DAT_00292348 = 0;
  DAT_00292350 = 0;
  DAT_00292450 = 0;
  DAT_00292308 = &PTR____numpunct_cache_00287f08;
  DAT_002920e8 = &PTR__numpunct_0028aa38;
                    /* try { // try from 001a36b4 to 001a36b7 has its CatchHandler @ 001a3c08 */
  __cxx11::numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_002920e8,(__locale_struct *)0x0);
                    /* try { // try from 001a36c8 to 001a3733 has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::numpunct<wchar_t>::id,(facet *)&DAT_002920e8);
  DAT_002934f0 = 1;
  DAT_002934e8 = &PTR__num_get_0028d600;
  _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_002934e8);
  DAT_00293510 = 1;
  DAT_00293508 = &PTR__num_put_0028d678;
  _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00293508);
  DAT_00293358 = 1;
  DAT_00293350 = &PTR__collate_0028a9c8;
                    /* try { // try from 001a3754 to 001a3757 has its CatchHandler @ 001a3bf4 */
  DAT_00293360 = facet::_S_get_c_locale();
                    /* try { // try from 001a3770 to 001a3773 has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::collate<wchar_t>::id,(facet *)&DAT_00293350);
  DAT_00292860 = 1;
  DAT_00292868 = 0;
  DAT_00292870 = 0;
  DAT_00292878 = 0;
  DAT_00292258 = &DAT_00292858;
  DAT_0029287c = 0;
  DAT_00292888 = 0;
  DAT_00292890 = 0;
  DAT_00292898 = 0;
  DAT_002928a0 = 0;
  DAT_002928a8 = 0;
  DAT_002928b0 = 0;
  DAT_002928b8 = 0;
  DAT_002928c0 = 0;
  DAT_002928f0 = 0;
  DAT_00292250 = 1;
  DAT_00292858 = &PTR____moneypunct_cache_00287e98;
  DAT_00292248 = &PTR__moneypunct_0028ab30;
                    /* try { // try from 001a37e0 to 001a37e3 has its CatchHandler @ 001a3c1c */
  __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00292248,(char *)0x0);
                    /* try { // try from 001a37f4 to 001a37f7 has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,false>::id,(facet *)&DAT_00292248);
  DAT_00292900 = 1;
  DAT_00292908 = 0;
  DAT_00292910 = 0;
  DAT_00292918 = 0;
  DAT_00292270 = &DAT_002928f8;
  DAT_0029291c = 0;
  DAT_00292928 = 0;
  DAT_00292930 = 0;
  DAT_00292938 = 0;
  DAT_00292940 = 0;
  DAT_00292948 = 0;
  DAT_00292950 = 0;
  DAT_00292958 = 0;
  DAT_00292960 = 0;
  DAT_00292990 = 0;
  DAT_00292268 = 1;
  DAT_00292260 = &PTR__moneypunct_0028aac8;
  DAT_002928f8 = &PTR____moneypunct_cache_00287e78;
                    /* try { // try from 001a3864 to 001a3867 has its CatchHandler @ 001a3b90 */
  __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct
            ((__locale_struct *)&DAT_00292260,(char *)0x0);
                    /* try { // try from 001a3878 to 001a3a9b has its CatchHandler @ 001a3b78 */
  _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,true>::id,(facet *)&DAT_00292260);
  DAT_00292178 = 1;
  DAT_00292170 = &PTR__money_get_0028aca0;
  _M_install_facet(this,(id *)&__cxx11::
                               money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00292170);
  DAT_00292198 = 1;
  DAT_00292190 = &PTR__money_put_0028acd0;
  _M_install_facet(this,(id *)&__cxx11::
                               money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00292190);
  DAT_002925f0 = 1;
  DAT_002925e8 = &PTR____timepunct_cache_0028d6d8;
  DAT_002925f8 = 0;
  DAT_00292600 = 0;
  DAT_00292608 = 0;
  DAT_00292610 = 0;
  DAT_00292618 = 0;
  DAT_00292620 = 0;
  DAT_00292628 = 0;
  DAT_00292630 = 0;
  DAT_00292638 = 0;
  DAT_00292640 = 0;
  DAT_00292648 = 0;
  DAT_00292650 = 0;
  DAT_00292658 = 0;
  DAT_00292660 = 0;
  DAT_00292668 = 0;
  DAT_00292670 = 0;
  DAT_00292678 = 0;
  DAT_00292680 = 0;
  DAT_00292688 = 0;
  DAT_00292690 = 0;
  DAT_00292698 = 0;
  DAT_002926a0 = 0;
  DAT_002926a8 = 0;
  DAT_002926b0 = 0;
  DAT_002926b8 = 0;
  DAT_002926c0 = 0;
  DAT_002926c8 = 0;
  DAT_002926d0 = 0;
  DAT_002926d8 = 0;
  DAT_002926e0 = 0;
  DAT_002926e8 = 0;
  DAT_002926f0 = 0;
  DAT_002926f8 = 0;
  DAT_00292700 = 0;
  DAT_00292708 = 0;
  DAT_00292710 = 0;
  DAT_00292718 = 0;
  DAT_00292720 = 0;
  DAT_00292728 = 0;
  DAT_00292730 = 0;
  DAT_00292738 = 0;
  DAT_00292740 = 0;
  DAT_00292748 = 0;
  DAT_00292750 = 0;
  DAT_00292758 = 0;
  DAT_00292760 = 0;
  DAT_00292768 = 0;
  DAT_00292770 = 0;
  __timepunct<wchar_t>::__timepunct
            ((__timepunct<wchar_t> *)&DAT_002921c8,(__timepunct_cache *)&DAT_002925e8,1);
  _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)&DAT_002921c8);
  DAT_00292118 = 1;
  DAT_00292110 = &PTR__time_get_0028ad00;
  _M_install_facet(this,(id *)&__cxx11::
                               time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00292110);
  DAT_00292138 = 1;
  DAT_00292130 = &PTR__time_put_0028da00;
  _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_00292130);
  __cxx11::messages<wchar_t>::messages((messages<wchar_t> *)&DAT_002920b0,1);
  _M_install_facet(this,(id *)&__cxx11::messages<wchar_t>::id,(facet *)&DAT_002920b0);
  DAT_00292148 = 1;
  DAT_00292140 = &PTR__codecvt_00288160;
  _M_install_facet(this,(id *)&codecvt<char16_t,char,__mbstate_t>::id,(facet *)&DAT_00292140);
  DAT_00292158 = 1;
  DAT_00292150 = &PTR__codecvt_002881b8;
  _M_install_facet(this,(id *)&codecvt<char32_t,char,__mbstate_t>::id,(facet *)&DAT_00292150);
  local_30 = &DAT_00292278;
  puStack_28 = &DAT_00292778;
  local_18 = &DAT_00292308;
  puStack_10 = &DAT_00292858;
  local_20 = &DAT_002927e8;
  local_8 = &DAT_002928f8;
  FUN_001bba80(this,&local_30);
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00292278;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,false>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00292778;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<char,true>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_002927e8;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__timepunct<char>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00292458;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::numpunct<wchar_t>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00292308;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,false>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_00292858;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,true>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_002928f8;
  lVar5 = *(long *)(this + 0x18);
  lVar3 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
  *(undefined ****)(lVar5 + lVar3 * 8) = &DAT_002925e8;
  return;
}

