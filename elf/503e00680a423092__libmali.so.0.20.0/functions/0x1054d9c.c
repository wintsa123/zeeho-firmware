// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1054d9c
// body: available
// range: 0x1054d9c-0x1055963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_Impl(unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,ulong param_1)

{
  long lVar1;
  undefined2 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar4 = &DAT_0140e630;
  *(int *)this = (int)param_1;
  *(undefined8 *)(this + 0x10) = 0x1c;
  puVar3 = &DAT_0140db20;
  *(undefined8 *)(this + 0x20) = 0;
  lVar1 = 0;
  *(undefined8 **)(this + 8) = &DAT_0140db20;
  *(undefined8 **)(this + 0x18) = &DAT_0140e630;
  while( true ) {
    *(undefined8 *)((long)puVar4 + lVar1) = 0;
    *(undefined8 *)((long)puVar3 + lVar1) = 0;
    lVar1 = lVar1 + 8;
    if (lVar1 == 0xe0) break;
    puVar3 = *(undefined8 **)(this + 8);
    puVar4 = *(undefined8 **)(this + 0x18);
  }
  *(undefined2 ***)(this + 0x20) = &DAT_0140d720;
  DAT_0140d720 = &DAT_0140d3f8;
  puVar2 = (undefined2 *)facet::_S_get_c_name();
  DAT_0140d3f8 = *puVar2;
  lVar1 = 8;
  puVar3 = &DAT_0140d720;
  while( true ) {
    *(undefined8 *)((long)puVar3 + lVar1) = 0;
    lVar1 = lVar1 + 8;
    if (lVar1 == 0x60) break;
    puVar3 = *(undefined8 **)(this + 0x20);
  }
                    /* try { // try from 01054e74 to 01054eaf has its CatchHandler @ 01055964 */
  ctype<char>::ctype((ctype<char> *)&DAT_0140d8e0,(ushort *)0x0,false,1);
  _M_install_facet(this,(id *)&ctype<char>::id,(facet *)&DAT_0140d8e0);
  codecvt<char,char,__mbstate_t>::codecvt((codecvt<char,char,__mbstate_t> *)&DAT_0140d640,1);
  _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)&DAT_0140d640);
  DAT_0140e598 = 1;
  DAT_0140e5a0 = 0;
  DAT_0140e5a8 = 0;
  DAT_0140e5b0 = 0;
  DAT_0140e5b8 = 0;
  DAT_0140e5c0 = 0;
  DAT_0140e5c8 = 0;
  DAT_0140e5d0 = 0;
  DAT_0140e5d8 = 0;
  DAT_0140e5d9 = 0;
  DAT_0140e618 = 0;
  DAT_0140d480 = 1;
  DAT_0140d488 = &DAT_0140e590;
  DAT_0140e590 = &PTR____numpunct_cache_013b1d38;
  DAT_0140d478 = &PTR__numpunct_013b1740;
                    /* try { // try from 01054f20 to 01054f23 has its CatchHandler @ 010559e0 */
  numpunct<char>::_M_initialize_numpunct((numpunct<char> *)&DAT_0140d478,(__locale_struct *)0x0);
                    /* try { // try from 01054f34 to 01054f9f has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&numpunct<char>::id,(facet *)&DAT_0140d478);
  DAT_0140e720 = 1;
  DAT_0140e718 = &PTR__num_get_013b17d0;
  _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_0140e718);
  DAT_0140de68 = 1;
  DAT_0140de60 = &PTR__num_put_013b1848;
  _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
                               id,(facet *)&DAT_0140de60);
  DAT_0140d3b0 = 1;
  DAT_0140d3a8 = &PTR__collate_013b16d0;
                    /* try { // try from 01054fc0 to 01054fc3 has its CatchHandler @ 010559c4 */
  DAT_0140d3b8 = facet::_S_get_c_locale();
                    /* try { // try from 01054fdc to 01054fdf has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&collate<char>::id,(facet *)&DAT_0140d3a8);
  DAT_0140e3d8 = 1;
  DAT_0140e3e0 = 0;
  DAT_0140e3e8 = 0;
  DAT_0140e3f0 = 0;
  DAT_0140e3f1 = 0;
  DAT_0140e3f2 = 0;
  DAT_0140e3f8 = 0;
  DAT_0140e400 = 0;
  DAT_0140e408 = 0;
  DAT_0140e410 = 0;
  DAT_0140e418 = 0;
  DAT_0140e420 = 0;
  DAT_0140e428 = 0;
  DAT_0140e42c = 0;
  DAT_0140e42d = 0;
  DAT_0140e42e = 0;
  DAT_0140e42f = 0;
  DAT_0140e430 = 0;
  DAT_0140e431 = 0;
  DAT_0140e432 = 0;
  DAT_0140e433 = 0;
  DAT_0140e43f = 0;
  DAT_0140de28 = 1;
  DAT_0140de30 = &DAT_0140e3d0;
  DAT_0140e3d0 = &PTR____moneypunct_cache_013b1cf8;
  DAT_0140de20 = &PTR__moneypunct_013b1950;
                    /* try { // try from 01055080 to 01055083 has its CatchHandler @ 010559a8 */
  moneypunct<char,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_0140de20,(char *)0x0);
                    /* try { // try from 0105509c to 0105509f has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&moneypunct<char,false>::id,(facet *)&DAT_0140de20);
  DAT_0140e518 = 1;
  DAT_0140e520 = 0;
  DAT_0140e528 = 0;
  DAT_0140e530 = 0;
  DAT_0140e531 = 0;
  DAT_0140e532 = 0;
  DAT_0140e538 = 0;
  DAT_0140e540 = 0;
  DAT_0140e548 = 0;
  DAT_0140e550 = 0;
  DAT_0140e558 = 0;
  DAT_0140e560 = 0;
  DAT_0140e568 = 0;
  DAT_0140e56c = 0;
  DAT_0140e56d = 0;
  DAT_0140e56e = 0;
  DAT_0140e56f = 0;
  DAT_0140e570 = 0;
  DAT_0140e571 = 0;
  DAT_0140e572 = 0;
  DAT_0140e573 = 0;
  DAT_0140e57f = 0;
  DAT_0140ddf8 = 1;
  DAT_0140de00 = &DAT_0140e510;
  DAT_0140e510 = &PTR____moneypunct_cache_013b1d18;
  DAT_0140ddf0 = &PTR__moneypunct_013b18e8;
                    /* try { // try from 01055140 to 01055143 has its CatchHandler @ 0105598c */
  moneypunct<char,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_0140ddf0,(char *)0x0);
                    /* try { // try from 0105515c to 010553ab has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&moneypunct<char,true>::id,(facet *)&DAT_0140ddf0);
  DAT_0140dc30 = 1;
  DAT_0140dc28 = &PTR__money_get_013b1b70;
  _M_install_facet(this,(id *)&money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_0140dc28);
  DAT_0140d498 = 1;
  DAT_0140d490 = &PTR__money_put_013b1ba0;
  _M_install_facet(this,(id *)&money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_0140d490);
  DAT_0140d4c0 = 0;
  DAT_0140d4b8 = 1;
  DAT_0140d4c8 = 0;
  DAT_0140d4b0 = &PTR____timepunct_cache_013b18a8;
  DAT_0140d4d0 = 0;
  DAT_0140d4d8 = 0;
  DAT_0140d4e0 = 0;
  DAT_0140d4e8 = 0;
  DAT_0140d4f0 = 0;
  DAT_0140d4f8 = 0;
  DAT_0140d500 = 0;
  DAT_0140d508 = 0;
  DAT_0140d510 = 0;
  DAT_0140d518 = 0;
  DAT_0140d520 = 0;
  DAT_0140d528 = 0;
  DAT_0140d530 = 0;
  DAT_0140d538 = 0;
  DAT_0140d540 = 0;
  DAT_0140d548 = 0;
  DAT_0140d550 = 0;
  DAT_0140d558 = 0;
  DAT_0140d560 = 0;
  DAT_0140d568 = 0;
  DAT_0140d570 = 0;
  DAT_0140d578 = 0;
  DAT_0140d580 = 0;
  DAT_0140d588 = 0;
  DAT_0140d590 = 0;
  DAT_0140d598 = 0;
  DAT_0140d5a0 = 0;
  DAT_0140d5a8 = 0;
  DAT_0140d5b0 = 0;
  DAT_0140d5b8 = 0;
  DAT_0140d5c0 = 0;
  DAT_0140d5c8 = 0;
  DAT_0140d5d0 = 0;
  DAT_0140d5d8 = 0;
  DAT_0140d5e0 = 0;
  DAT_0140d5e8 = 0;
  DAT_0140d5f0 = 0;
  DAT_0140d5f8 = 0;
  DAT_0140d600 = 0;
  DAT_0140d608 = 0;
  DAT_0140d610 = 0;
  DAT_0140d618 = 0;
  DAT_0140d620 = 0;
  DAT_0140d628 = 0;
  DAT_0140d630 = 0;
  DAT_0140d638 = 0;
  __timepunct<char>::__timepunct
            ((__timepunct<char> *)&DAT_0140d658,(__timepunct_cache *)&DAT_0140d4b0,1);
  _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)&DAT_0140d658);
  DAT_0140e588 = 1;
  DAT_0140e580 = &PTR__time_get_013b1c20;
  _M_install_facet(this,(id *)&time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_0140e580);
  DAT_0140dde8 = 1;
  DAT_0140dde0 = &PTR__time_put_013b1bd0;
  _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                               ::id,(facet *)&DAT_0140dde0);
  messages<char>::messages((messages<char> *)&DAT_0140d458,1);
  _M_install_facet(this,(id *)&messages<char>::id,(facet *)&DAT_0140d458);
  ctype<wchar_t>::ctype((ctype<wchar_t> *)&DAT_0140de70,1);
  _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)&DAT_0140de70);
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&DAT_0140e4f8,1);
  _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)&DAT_0140e4f8);
  DAT_0140d798 = 1;
  DAT_0140d7a0 = 0;
  DAT_0140d7a8 = 0;
  DAT_0140d7b0 = 0;
  DAT_0140d7b8 = 0;
  DAT_0140d7c0 = 0;
  DAT_0140d7c8 = 0;
  DAT_0140d7d0 = 0;
  DAT_0140d7d8 = 0;
  DAT_0140d7dc = 0;
  DAT_0140d8d8 = 0;
  DAT_0140d448 = 1;
  DAT_0140d450 = &DAT_0140d790;
  DAT_0140d790 = &PTR____numpunct_cache_013b33d0;
  DAT_0140d440 = &PTR__numpunct_013b2dd8;
                    /* try { // try from 0105541c to 0105541f has its CatchHandler @ 01055a18 */
  numpunct<wchar_t>::_M_initialize_numpunct
            ((numpunct<wchar_t> *)&DAT_0140d440,(__locale_struct *)0x0);
                    /* try { // try from 01055438 to 010554a3 has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&numpunct<wchar_t>::id,(facet *)&DAT_0140d440);
  DAT_0140dc40 = 1;
  DAT_0140dc38 = &PTR__num_get_013b2e68;
  _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0140dc38);
  DAT_0140d4a8 = 1;
  DAT_0140d4a0 = &PTR__num_put_013b2ee0;
  _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0140d4a0);
  DAT_0140de10 = 1;
  DAT_0140de08 = &PTR__collate_013b2ce8;
                    /* try { // try from 010554c4 to 010554c7 has its CatchHandler @ 010559fc */
  DAT_0140de18 = facet::_S_get_c_locale();
                    /* try { // try from 010554e0 to 010554e3 has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&collate<wchar_t>::id,(facet *)&DAT_0140de08);
  DAT_0140d688 = 1;
  DAT_0140d690 = 0;
  DAT_0140d698 = 0;
  DAT_0140d6a0 = 0;
  DAT_0140d6a4 = 0;
  DAT_0140d6a8 = 0;
  DAT_0140d6b0 = 0;
  DAT_0140d6b8 = 0;
  DAT_0140d6c0 = 0;
  DAT_0140d6c8 = 0;
  DAT_0140d6d0 = 0;
  DAT_0140d6d8 = 0;
  DAT_0140d6e0 = 0;
  DAT_0140d6e4 = 0;
  DAT_0140d6e5 = 0;
  DAT_0140d6e6 = 0;
  DAT_0140d6e7 = 0;
  DAT_0140d6e8 = 0;
  DAT_0140d6e9 = 0;
  DAT_0140d6ea = 0;
  DAT_0140d6eb = 0;
  DAT_0140d718 = 0;
  DAT_0140e4e8 = 1;
  DAT_0140e4f0 = &DAT_0140d680;
  DAT_0140d680 = &PTR____moneypunct_cache_013b3390;
  DAT_0140e4e0 = &PTR__moneypunct_013b2fe8;
                    /* try { // try from 01055584 to 01055587 has its CatchHandler @ 01055a34 */
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)&DAT_0140e4e0,(char *)0x0);
                    /* try { // try from 010555a0 to 010555a3 has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&moneypunct<wchar_t,false>::id,(facet *)&DAT_0140e4e0);
  DAT_0140e448 = 1;
  DAT_0140e450 = 0;
  DAT_0140e458 = 0;
  DAT_0140e460 = 0;
  DAT_0140e464 = 0;
  DAT_0140e468 = 0;
  DAT_0140e470 = 0;
  DAT_0140e478 = 0;
  DAT_0140e480 = 0;
  DAT_0140e488 = 0;
  DAT_0140e490 = 0;
  DAT_0140e498 = 0;
  DAT_0140e4a0 = 0;
  DAT_0140e4a4 = 0;
  DAT_0140e4a5 = 0;
  DAT_0140e4a6 = 0;
  DAT_0140e4a7 = 0;
  DAT_0140e4a8 = 0;
  DAT_0140e4a9 = 0;
  DAT_0140e4aa = 0;
  DAT_0140e4ab = 0;
  DAT_0140e4d8 = 0;
  DAT_0140de50 = 1;
  DAT_0140de58 = &DAT_0140e440;
  DAT_0140e440 = &PTR____moneypunct_cache_013b33b0;
  DAT_0140de48 = &PTR__moneypunct_013b2f80;
                    /* try { // try from 01055644 to 01055647 has its CatchHandler @ 01055970 */
  moneypunct<wchar_t,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_0140de48,(char *)0x0);
                    /* try { // try from 01055660 to 01055877 has its CatchHandler @ 01055964 */
  _M_install_facet(this,(id *)&moneypunct<wchar_t,true>::id,(facet *)&DAT_0140de48);
  DAT_0140d3c8 = 1;
  DAT_0140d3c0 = &PTR__money_get_013b3208;
  _M_install_facet(this,(id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0140d3c0);
  DAT_0140de40 = 1;
  DAT_0140de38 = &PTR__money_put_013b3238;
  _M_install_facet(this,(id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0140de38);
  DAT_0140dc58 = 0;
  DAT_0140dc50 = 1;
  DAT_0140dc60 = 0;
  DAT_0140dc48 = &PTR____timepunct_cache_013b2f40;
  DAT_0140dc68 = 0;
  DAT_0140dc70 = 0;
  DAT_0140dc78 = 0;
  DAT_0140dc80 = 0;
  DAT_0140dc88 = 0;
  DAT_0140dc90 = 0;
  DAT_0140dc98 = 0;
  DAT_0140dca0 = 0;
  DAT_0140dca8 = 0;
  DAT_0140dcb0 = 0;
  DAT_0140dcb8 = 0;
  DAT_0140dcc0 = 0;
  DAT_0140dcc8 = 0;
  DAT_0140dcd0 = 0;
  DAT_0140dcd8 = 0;
  DAT_0140dce0 = 0;
  DAT_0140dce8 = 0;
  DAT_0140dcf0 = 0;
  DAT_0140dcf8 = 0;
  DAT_0140dd00 = 0;
  DAT_0140dd08 = 0;
  DAT_0140dd10 = 0;
  DAT_0140dd18 = 0;
  DAT_0140dd20 = 0;
  DAT_0140dd28 = 0;
  DAT_0140dd30 = 0;
  DAT_0140dd38 = 0;
  DAT_0140dd40 = 0;
  DAT_0140dd48 = 0;
  DAT_0140dd50 = 0;
  DAT_0140dd58 = 0;
  DAT_0140dd60 = 0;
  DAT_0140dd68 = 0;
  DAT_0140dd70 = 0;
  DAT_0140dd78 = 0;
  DAT_0140dd80 = 0;
  DAT_0140dd88 = 0;
  DAT_0140dd90 = 0;
  DAT_0140dd98 = 0;
  DAT_0140dda0 = 0;
  DAT_0140dda8 = 0;
  DAT_0140ddb0 = 0;
  DAT_0140ddb8 = 0;
  DAT_0140ddc0 = 0;
  DAT_0140ddc8 = 0;
  DAT_0140ddd0 = 0;
  __timepunct<wchar_t>::__timepunct
            ((__timepunct<wchar_t> *)&DAT_0140dc00,(__timepunct_cache *)&DAT_0140dc48,1);
  _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)&DAT_0140dc00);
  DAT_0140d788 = 1;
  DAT_0140d780 = &PTR__time_get_013b32b8;
  _M_install_facet(this,(id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0140d780);
  DAT_0140e628 = 1;
  DAT_0140e620 = &PTR__time_put_013b3268;
  _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                               ::id,(facet *)&DAT_0140e620);
  messages<wchar_t>::messages((messages<wchar_t> *)&DAT_0140e3b0,1);
  _M_install_facet(this,(id *)&messages<wchar_t>::id,(facet *)&DAT_0140e3b0);
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&numpunct<char>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140e590;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&moneypunct<char,false>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140e3d0;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&moneypunct<char,true>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140e510;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&__timepunct<char>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140d4b0;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140d790;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140d680;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140e440;
  lVar5 = *(long *)(this + 0x18);
  lVar1 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
  *(undefined ****)(lVar5 + lVar1 * 8) = &DAT_0140dc48;
  return;
}

