// 功能：构造 _Impl 对象。
// rea decompile_all
// name: std::locale::_Impl::_Impl
// address: 0x1a4198
// body: available
// range: 0x1a4198-0x1a4af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a4ae0 to 0x18bb60 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::locale::_Impl::_Impl(char const*, unsigned long) */

void __thiscall std::locale::_Impl::_Impl(_Impl *this,char *param_1,ulong param_2)

{
  char *__s;
  bool bVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  size_t __n;
  char *pcVar7;
  char *pcVar8;
  ctype<char> *this_00;
  codecvt<char,char,__mbstate_t> *this_01;
  numpunct<char> *this_02;
  facet *pfVar9;
  undefined8 uVar10;
  __locale_struct *p_Var11;
  __timepunct<char> *this_03;
  messages<char> *this_04;
  ctype<wchar_t> *this_05;
  codecvt<wchar_t,char,__mbstate_t> *this_06;
  numpunct<wchar_t> *this_07;
  __timepunct<wchar_t> *this_08;
  messages<wchar_t> *this_09;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  char *pcVar17;
  void *unaff_x21;
  size_t __n_00;
  long lVar18;
  long local_38;
  __locale_struct *local_20;
  __locale_struct *local_18;
  __locale_struct *local_10;
  __locale_struct *local_8;
  
  *(int *)this = (int)param_2;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0x2e;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  facet::_S_create_c_locale(&local_20,param_1,(__locale_struct *)0x0);
  uVar15 = *(ulong *)(this + 0x10);
  local_18 = local_20;
  if (uVar15 < 0x1000000000000000) {
                    /* try { // try from 001a41f8 to 001a4377 has its CatchHandler @ 001a4ae8 */
    pvVar4 = operator_new__(uVar15 << 3);
    uVar12 = 0;
    if (uVar15 != 0) {
      do {
        *(undefined8 *)((long)pvVar4 + uVar12 * 8) = 0;
        uVar12 = uVar12 + 1;
      } while (uVar12 != uVar15);
    }
    uVar15 = *(ulong *)(this + 0x10);
    *(void **)(this + 8) = pvVar4;
    if (uVar15 < 0x1000000000000000) {
      pvVar4 = operator_new__(uVar15 << 3);
      uVar12 = 0;
      if (uVar15 != 0) {
        do {
          *(undefined8 *)((long)pvVar4 + uVar12 * 8) = 0;
          uVar12 = uVar12 + 1;
        } while (uVar12 != uVar15);
      }
      *(void **)(this + 0x18) = pvVar4;
      puVar5 = operator_new__(0x60);
      puVar14 = puVar5;
      do {
        puVar6 = puVar14 + 1;
        *puVar14 = 0;
        puVar14 = puVar6;
      } while (puVar5 + 0xc != puVar6);
      *(undefined8 **)(this + 0x20) = puVar5;
      __n = strlen(param_1);
      pvVar4 = memchr(param_1,0x3b,__n);
      if (pvVar4 == (void *)0x0) {
        pvVar4 = operator_new__(__n + 1);
        puVar14 = *(undefined8 **)(this + 0x20);
        *puVar5 = pvVar4;
        memcpy((void *)*puVar14,param_1,__n + 1);
        pcVar17 = param_1;
      }
      else {
        lVar18 = 0;
        bVar2 = false;
        bVar1 = false;
        local_38 = 0;
        lVar16 = 0;
        pcVar17 = param_1;
        do {
          pcVar7 = strchr(pcVar17 + 1,0x3d);
          __s = pcVar7 + 1;
          pcVar8 = strchr(__s,0x3b);
          pcVar17 = param_1 + __n;
          if (pcVar8 != (char *)0x0) {
            pcVar17 = pcVar8;
          }
          __n_00 = (long)pcVar17 - (long)__s;
          pvVar4 = operator_new__(__n_00 + 1);
          lVar13 = *(long *)(this + 0x20);
          puVar5[lVar16] = pvVar4;
          memcpy(*(void **)(lVar13 + lVar16 * 8),__s,__n_00);
          *(undefined1 *)(*(long *)(*(long *)(this + 0x20) + lVar16 * 8) + __n_00) = 0;
          if (((bVar1) || (pcVar7[-1] != 'E')) || (pcVar7[-2] != 'P')) {
            if (!bVar2) {
              bVar2 = pcVar7[-1] == 'Y';
              if (bVar2) {
                lVar18 = lVar16;
              }
            }
          }
          else {
            bVar1 = true;
            local_38 = lVar16;
          }
          lVar16 = lVar16 + 1;
          puVar5 = *(undefined8 **)(this + 0x20);
        } while (lVar16 != 0xc);
        pcVar17 = (char *)puVar5[lVar18];
        iVar3 = strcmp((char *)puVar5[local_38],pcVar17);
        if (iVar3 == 0) {
          pcVar17 = param_1;
        }
        else {
          local_18 = (__locale_struct *)FUN_001b2528(local_20,pcVar17);
        }
      }
      this_00 = operator_new(0x240);
                    /* try { // try from 001a438c to 001a438f has its CatchHandler @ 001a4a98 */
      ctype<char>::ctype(this_00,local_20,(ushort *)0x0,false,0);
                    /* try { // try from 001a43a0 to 001a43ab has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&ctype<char>::id,(facet *)this_00);
      this_01 = operator_new(0x18);
                    /* try { // try from 001a43b8 to 001a43bb has its CatchHandler @ 001a4b38 */
      codecvt<char,char,__mbstate_t>::codecvt(this_01,local_20,0);
                    /* try { // try from 001a43cc to 001a43d7 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&codecvt<char,char,__mbstate_t>::id,(facet *)this_01);
      this_02 = operator_new(0x18);
      *(undefined4 *)(this_02 + 8) = 0;
      *(undefined8 *)(this_02 + 0x10) = 0;
      *(undefined ***)this_02 = &PTR__numpunct_0028a448;
                    /* try { // try from 001a43f8 to 001a43fb has its CatchHandler @ 001a4b34 */
      __cxx11::numpunct<char>::_M_initialize_numpunct(this_02,local_20);
                    /* try { // try from 001a440c to 001a44c7 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::numpunct<char>::id,(facet *)this_02);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__num_get_0028c140;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&num_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__num_put_0028c1b8;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x18);
      *(undefined4 *)(pfVar9 + 8) = 0;
      local_10 = local_20;
      *(undefined ***)pfVar9 = &PTR__collate_0028a3d8;
      uVar10 = facet::_S_clone_c_locale(&local_10);
      *(undefined8 *)(pfVar9 + 0x10) = uVar10;
      _M_install_facet(this,(id *)&__cxx11::collate<char>::id,pfVar9);
      p_Var11 = operator_new(0x18);
      *(undefined4 *)(p_Var11->__locales + 1) = 0;
      p_Var11->__locales[2] = (__locale_data *)0x0;
      p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_0028a540;
                    /* try { // try from 001a44ec to 001a44ef has its CatchHandler @ 001a4b30 */
      __cxx11::moneypunct<char,false>::_M_initialize_moneypunct(p_Var11,(char *)local_20);
                    /* try { // try from 001a4500 to 001a450b has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::moneypunct<char,false>::id,(facet *)p_Var11);
      p_Var11 = operator_new(0x18);
      *(undefined4 *)(p_Var11->__locales + 1) = 0;
      p_Var11->__locales[2] = (__locale_data *)0x0;
      p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_0028a4d8;
                    /* try { // try from 001a4530 to 001a4533 has its CatchHandler @ 001a4b2c */
      __cxx11::moneypunct<char,true>::_M_initialize_moneypunct(p_Var11,(char *)local_20);
                    /* try { // try from 001a4544 to 001a45b7 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::moneypunct<char,true>::id,(facet *)p_Var11);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__money_get_0028a6b0;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&__cxx11::
                                   money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__money_put_0028a6e0;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&__cxx11::
                                   money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id,pfVar9);
      this_03 = operator_new(0x28);
                    /* try { // try from 001a45cc to 001a45cf has its CatchHandler @ 001a4b28 */
      __timepunct<char>::__timepunct(this_03,local_20,param_1,0);
                    /* try { // try from 001a45e0 to 001a4653 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__timepunct<char>::id,(facet *)this_03);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__time_get_0028a710;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&__cxx11::
                                   time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__time_put_0028c540;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>
                                   ::id,pfVar9);
      this_04 = operator_new(0x20);
                    /* try { // try from 001a4664 to 001a4667 has its CatchHandler @ 001a4b24 */
      __cxx11::messages<char>::messages(this_04,local_20,param_1,0);
                    /* try { // try from 001a4678 to 001a4683 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::messages<char>::id,(facet *)this_04);
      this_05 = operator_new(0x540);
                    /* try { // try from 001a4690 to 001a4693 has its CatchHandler @ 001a4b20 */
      ctype<wchar_t>::ctype(this_05,local_20,0);
                    /* try { // try from 001a46a4 to 001a46af has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&ctype<wchar_t>::id,(facet *)this_05);
      this_06 = operator_new(0x18);
                    /* try { // try from 001a46bc to 001a46bf has its CatchHandler @ 001a4b1c */
      codecvt<wchar_t,char,__mbstate_t>::codecvt(this_06,local_20,0);
                    /* try { // try from 001a46d0 to 001a46db has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)this_06);
      this_07 = operator_new(0x18);
      *(undefined4 *)(this_07 + 8) = 0;
      *(undefined8 *)(this_07 + 0x10) = 0;
      *(undefined ***)this_07 = &PTR__numpunct_0028aa38;
                    /* try { // try from 001a46fc to 001a46ff has its CatchHandler @ 001a4b18 */
      __cxx11::numpunct<wchar_t>::_M_initialize_numpunct(this_07,local_20);
                    /* try { // try from 001a4710 to 001a47cb has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::numpunct<wchar_t>::id,(facet *)this_07);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__num_get_0028d600;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__num_put_0028d678;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x18);
      *(undefined4 *)(pfVar9 + 8) = 0;
      local_8 = local_20;
      *(undefined ***)pfVar9 = &PTR__collate_0028a9c8;
      uVar10 = facet::_S_clone_c_locale(&local_8);
      *(undefined8 *)(pfVar9 + 0x10) = uVar10;
      _M_install_facet(this,(id *)&__cxx11::collate<wchar_t>::id,pfVar9);
      p_Var11 = operator_new(0x18);
      *(undefined4 *)(p_Var11->__locales + 1) = 0;
      p_Var11->__locales[2] = (__locale_data *)0x0;
      p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_0028ab30;
                    /* try { // try from 001a47f0 to 001a47f3 has its CatchHandler @ 001a4b14 */
      __cxx11::moneypunct<wchar_t,false>::_M_initialize_moneypunct(p_Var11,(char *)local_18);
                    /* try { // try from 001a4804 to 001a480f has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,false>::id,(facet *)p_Var11);
      p_Var11 = operator_new(0x18);
      *(undefined4 *)(p_Var11->__locales + 1) = 0;
      p_Var11->__locales[2] = (__locale_data *)0x0;
      p_Var11->__locales[0] = (__locale_data *)&PTR__moneypunct_0028aac8;
                    /* try { // try from 001a4834 to 001a4837 has its CatchHandler @ 001a4afc */
      __cxx11::moneypunct<wchar_t,true>::_M_initialize_moneypunct(p_Var11,(char *)local_18);
                    /* try { // try from 001a4848 to 001a48bb has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::moneypunct<wchar_t,true>::id,(facet *)p_Var11);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__money_get_0028aca0;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&__cxx11::
                                   money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__money_put_0028acd0;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&__cxx11::
                                   money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id,pfVar9);
      this_08 = operator_new(0x28);
                    /* try { // try from 001a48d0 to 001a48d3 has its CatchHandler @ 001a4af8 */
      __timepunct<wchar_t>::__timepunct(this_08,local_20,param_1,0);
                    /* try { // try from 001a48e4 to 001a4957 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__timepunct<wchar_t>::id,(facet *)this_08);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__time_get_0028ad00;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&__cxx11::
                                   time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__time_put_0028da00;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                                   ::id,pfVar9);
      this_09 = operator_new(0x20);
                    /* try { // try from 001a4968 to 001a496b has its CatchHandler @ 001a4af4 */
      __cxx11::messages<wchar_t>::messages(this_09,local_20,param_1,0);
                    /* try { // try from 001a497c to 001a4a77 has its CatchHandler @ 001a4ae8 */
      _M_install_facet(this,(id *)&__cxx11::messages<wchar_t>::id,(facet *)this_09);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__codecvt_00288160;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&codecvt<char16_t,char,__mbstate_t>::id,pfVar9);
      pfVar9 = operator_new(0x10);
      *(undefined ***)pfVar9 = &PTR__codecvt_002881b8;
      *(undefined4 *)(pfVar9 + 8) = 0;
      _M_install_facet(this,(id *)&codecvt<char32_t,char,__mbstate_t>::id,pfVar9);
      FUN_001bc440(this,&local_20,&local_18,param_1,pcVar17);
      facet::_S_destroy_c_locale(&local_20);
      if (local_18 != local_20) {
        facet::_S_destroy_c_locale(&local_18);
      }
      return;
    }
                    /* try { // try from 001a4ae4 to 001a4af3 has its CatchHandler @ 001a4ae8 */
    uVar10 = __cxa_throw_bad_array_new_length();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001a41f8 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a43a0 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a43cc with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a440c with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4500 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4544 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a45e0 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4678 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a46a4 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a46d0 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4710 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4804 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4848 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a48e4 with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a497c with catch @ 001a4ae8
                       catch(type#1 @ 00000000) { ... } // from try @ 001a4ae4 with catch @ 001a4ae8
                        */
  }
  else {
    uVar10 = __cxa_throw_bad_array_new_length();
                    /* catch() { ... } // from try @ 001a438c with catch @ 001a4a98 */
    operator_delete(unaff_x21);
                    /* catch() { ... } // from try @ 001a4968 with catch @ 001a4af4 */
  }
  __cxa_begin_catch(uVar10);
                    /* try { // try from 001a4ab0 to 001a4ad3 has its CatchHandler @ 001a4ad4 */
  facet::_S_destroy_c_locale(&local_20);
  if (local_18 != local_20) {
    facet::_S_destroy_c_locale(&local_18);
  }
  ~_Impl(this);
  uVar10 = __cxa_rethrow();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 001a4ab0 with catch @ 001a4ad4
                        */
  __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar10);
}

