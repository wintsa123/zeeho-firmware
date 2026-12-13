// 功能：功能未能确认；可见对 string::reserve、equal 的调用。
// rea decompile_all
// name: std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract<true>
// address: 0x1068090
// body: available
// range: 0x1068090-0x1068d17 inclusive
// range: 0x10746a0-0x10746b7 inclusive
// range: 0x107cfb8-0x107cfbf inclusive
// range: 0x107ff58-0x107ff7f inclusive
// range: 0x107ff94-0x107ff97 inclusive
// range: 0x107ffa4-0x107ffa7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10746b4 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107cfbc to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107ff94 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x107ffa4 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010833dc) */
/* WARNING: Removing unreachable block (ram,0x01083e80) */
/* WARNING: Removing unreachable block (ram,0x01085894) */
/* WARNING: Removing unreachable block (ram,0x010858b4) */
/* WARNING: Removing unreachable block (ram,0x010858bc) */
/* WARNING: Removing unreachable block (ram,0x010858c0) */
/* WARNING: Removing unreachable block (ram,0x010858c8) */
/* WARNING: Removing unreachable block (ram,0x0108589c) */
/* WARNING: Removing unreachable block (ram,0x010858a8) */
/* WARNING: Removing unreachable block (ram,0x01081fd4) */
/* WARNING: Removing unreachable block (ram,0x01081c10) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<true>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<true>(undefined8 param_1,wstreambuf *param_2,undefined8 param_3,code *param_4,
                locale *param_5,long param_6,uint *param_7,string *param_8)

{
  ios_base *this;
  filebuf *this_00;
  wfilebuf *this_01;
  locale lVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 **ppuVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  char cVar20;
  uint uVar22;
  byte bVar21;
  wchar_t wVar23;
  int iVar24;
  uint uVar25;
  ctype *pcVar27;
  wchar_t wVar26;
  void *pvVar28;
  byte *pbVar29;
  wchar_t *pwVar30;
  undefined **this_02;
  string *psVar31;
  wchar_t *pwVar32;
  undefined **ppuVar33;
  string *psVar34;
  size_t sVar35;
  string *psVar36;
  undefined8 extraout_x1;
  string *extraout_x1_00;
  ulong extraout_x1_01;
  string *extraout_x1_02;
  string *extraout_x1_03;
  ulong extraout_x1_04;
  undefined8 extraout_x1_05;
  ulong extraout_x1_06;
  byte *pbVar37;
  ulong extraout_x1_07;
  locale *plVar38;
  undefined8 extraout_x1_08;
  string *extraout_x1_09;
  string *extraout_x1_10;
  string *extraout_x1_11;
  string *extraout_x1_12;
  string *extraout_x1_13;
  string *extraout_x1_14;
  ulong extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  string *psVar39;
  undefined8 extraout_x1_19;
  locale *plVar40;
  int iVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  void *pvVar45;
  int *piVar46;
  ulong uVar47;
  locale *plVar48;
  string *__n;
  long *plVar49;
  undefined8 *puVar50;
  wstreambuf *pwVar51;
  size_t sVar52;
  wstreambuf wVar53;
  locale *unaff_x21;
  char *pcVar54;
  undefined **unaff_x22;
  undefined1 *puVar55;
  undefined1 *__dest;
  int *piVar56;
  ctype *pcVar57;
  wchar_t *unaff_x24;
  string *psVar58;
  int iVar59;
  string *psVar60;
  long lVar61;
  undefined **ppuVar62;
  char unaff_w28;
  undefined **ppuVar63;
  wchar_t *pwVar64;
  undefined8 uVar65;
  char unaff_b8;
  long unaff_d9;
  ulong uVar66;
  uint unaff_s14;
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 *puStack_140;
  undefined8 uStack_138;
  wstreambuf *pwStack_130;
  undefined8 uStack_128;
  sentry asStack_7e [6];
  uint local_78;
  int local_6c;
  code *local_50;
  locale *local_48;
  wstreambuf *local_40;
  wchar_t local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [8];
  __use_cache<std::__moneypunct_cache<wchar_t,true>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined1 *local_10;
  char *local_8;
  
  ppuVar16 = (undefined1 **)((long)register0x00000008 + -0x120);
  plVar38 = (locale *)(param_6 + 0xd0);
  local_38 = (wchar_t)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  local_78 = 0;
  local_50 = param_4;
  local_48 = param_5;
  local_40 = param_2;
  pcVar27 = use_facet<std::ctype<wchar_t>>(plVar38);
  auVar93._0_8_ =
       (locale *)__use_cache<std::__moneypunct_cache<wchar_t,true>>::operator()(a_Stack_28,plVar38);
  ppuVar63 = (undefined **)(auVar93._0_8_ + 0x6c);
  if (*(long *)(auVar93._0_8_ + 0x48) != 0) {
    local_78 = (uint)(*(long *)(auVar93._0_8_ + 0x58) != 0);
  }
  ppuVar62 = &PTR___progname_013b6000;
  local_10 = &DAT_0140e830;
  if (*(string *)(auVar93._0_8_ + 0x20) != (string)0x0) {
                    /* try { // try from 01068130 to 01068133 has its CatchHandler @ 01068d5c */
    string::reserve((string *)&local_10,0x20);
  }
  local_8 = &DAT_0140e830;
                    /* try { // try from 01068158 to 01068cdb has its CatchHandler @ 01068d18 */
  uVar65 = 0x106815c;
  string::reserve((string *)&local_8,0x20);
  local_18 = *(uint *)(auVar93._0_8_ + 0x68);
  psVar60 = (string *)0x0;
  local_6c = 0;
  bVar19 = false;
  psVar39 = (string *)(auVar93._0_8_ + 0x70);
  __n = (string *)0x0;
  uVar25 = local_18;
  bVar3 = false;
  uVar66 = 0;
  uVar22 = local_18 & 0xff;
  plVar40 = (locale *)&local_18;
  lVar1 = local_18._0_1_;
  local_18 = uVar25;
  if (4 < uVar22) goto LAB_01068248;
LAB_010681c8:
  bVar18 = 3 < uVar22;
  bVar17 = uVar22 == 4;
  psVar36 = (string *)0x10681dc;
  lVar61 = (long)(short)(&switchD_010681d8::switchdataD_01316da0)[(byte)lVar1] * 4;
  this_02 = (undefined **)(lVar61 + 0x10681dc);
  auVar76._8_8_ = 0x10681dc;
  auVar76._0_8_ = this_02;
  iVar59 = (int)psVar60;
  iVar24 = (int)unaff_x21;
  wVar26 = (wchar_t)pcVar27;
  wVar23 = (wchar_t)unaff_x22;
  puVar55 = (undefined1 *)((long)register0x00000008 + -0x120);
  psVar31 = (string *)this_02;
  ppuVar33 = this_02;
  psVar34 = psVar36;
  psVar58 = (string *)auVar93._0_8_;
  switch(lVar1) {
  default:
switchD_010681d8_caseD_0:
LAB_010681e0:
    unaff_x21 = (locale *)0x1;
    break;
  case (locale)0x1:
    uVar65 = 0x106860c;
    cVar20 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                        (istreambuf_iterator *)&local_50);
    if (cVar20 == '\0') {
      uVar47 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      plVar40 = (locale *)(uVar47 & 0xffffffff);
      param_4 = *(code **)(*(long *)pcVar27 + 0x10);
      uVar65 = 0x10686e0;
      cVar20 = (*param_4)(pcVar27,0x2000);
      if (cVar20 != '\0') {
        if (local_40 == (wstreambuf *)0x0) goto switchD_010681d8_caseD_0;
        uVar65 = 0x10686f4;
        wstreambuf::sbumpc(local_40);
        local_38 = L'\xffffffff';
        goto LAB_010681e0;
      }
    }
    unaff_x21 = (locale *)0x0;
    break;
  case (locale)0x2:
    if ((((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) || (1 < uVar66)) || (iVar59 == 0)) {
LAB_010684d0:
      plVar48 = *(locale **)(auVar93._0_8_ + 0x38);
      lVar61 = 0;
      plVar38 = (locale *)0x0;
      if (local_40 == (wstreambuf *)0x0) goto LAB_01068798;
LAB_010684ec:
      if (local_38 == L'\xffffffff') {
        plVar40 = *(locale **)(local_40 + 0x18);
        if (*(locale **)(local_40 + 0x10) < plVar40) {
          wVar23 = *(wchar_t *)*(locale **)(local_40 + 0x10);
        }
        else {
          uVar65 = 0x1068a70;
          wVar23 = (**(code **)(*(long *)local_40 + 0x48))();
        }
        if (wVar23 == L'\xffffffff') {
          local_40 = (wstreambuf *)0x0;
          goto LAB_01068798;
        }
        local_38 = wVar23;
      }
      unaff_x22 = (undefined **)0x0;
      if (local_50 == (code *)0x0) goto LAB_0106851c;
      do {
        iVar24 = 0;
        plVar40 = (locale *)((ulong)local_48 & 0xffffffff);
        if ((int)local_48 == -1) {
          plVar40 = *(locale **)(local_50 + 0x18);
          if (*(locale **)(local_50 + 0x10) < plVar40) {
            iVar24 = *(int *)*(locale **)(local_50 + 0x10);
          }
          else {
            uVar65 = 0x1068a80;
            iVar24 = (**(code **)(*(long *)local_50 + 0x48))();
          }
          if (iVar24 == -1) {
            local_50 = (code *)0x0;
            iVar24 = 1;
          }
          else {
            local_48 = (locale *)CONCAT44(local_48._4_4_,iVar24);
            iVar24 = 0;
          }
        }
        if ((int)unaff_x22 == iVar24) {
LAB_01068930:
          if (plVar38 != plVar48) {
LAB_0106854c:
            if ((plVar38 == (locale *)0x0) &&
               (plVar38 = (locale *)0x0, (*(uint *)(param_6 + 0x18) >> 9 & 1) == 0))
            goto LAB_01068248;
            goto LAB_01068564;
          }
          unaff_x21 = (locale *)0x1;
          goto LAB_01068228;
        }
LAB_0106851c:
        if (plVar38 == plVar48) goto LAB_01068248;
        if (local_40 != (wstreambuf *)0x0) {
          if (local_38 == L'\xffffffff') {
            plVar40 = *(locale **)(local_40 + 0x18);
            if (*(locale **)(local_40 + 0x10) < plVar40) {
              wVar23 = *(wchar_t *)*(locale **)(local_40 + 0x10);
            }
            else {
              uVar65 = 0x1068b78;
              wVar23 = (**(code **)(*(long *)local_40 + 0x48))();
            }
            if (wVar23 == L'\xffffffff') {
              local_40 = (wstreambuf *)0x0;
              goto LAB_010689a4;
            }
            local_38 = wVar23;
            if (*(wchar_t *)(*(long *)(auVar93._0_8_ + 0x30) + lVar61) == wVar23) {
              if (local_40 != (wstreambuf *)0x0) goto LAB_01068770;
              goto LAB_0106878c;
            }
          }
          else {
            plVar40 = (locale *)(ulong)(uint)*(wchar_t *)(*(long *)(auVar93._0_8_ + 0x30) + lVar61);
            if (*(wchar_t *)(*(long *)(auVar93._0_8_ + 0x30) + lVar61) == local_38) {
LAB_01068770:
              plVar40 = *(locale **)(local_40 + 0x18);
              if (*(locale **)(local_40 + 0x10) < plVar40) {
                *(locale **)(local_40 + 0x10) = *(locale **)(local_40 + 0x10) + 4;
              }
              else {
                uVar65 = 0x1068a04;
                (**(code **)(*(long *)local_40 + 0x50))();
              }
              local_38 = L'\xffffffff';
              goto LAB_0106878c;
            }
          }
          goto LAB_0106854c;
        }
LAB_010689a4:
        if (*(int *)(*(long *)(auVar93._0_8_ + 0x30) + lVar61) != -1) goto LAB_0106854c;
LAB_0106878c:
        plVar38 = plVar38 + 1;
        lVar61 = lVar61 + 4;
        if (local_40 != (wstreambuf *)0x0) goto LAB_010684ec;
LAB_01068798:
        if (local_50 == (code *)0x0) goto LAB_01068930;
        unaff_x22 = (undefined **)0x1;
      } while( true );
    }
    if (iVar59 == 1) {
      if (((local_78 == 0) && (local_18._0_1_ != (locale)0x3)) && (local_18._2_1_ != '\x01'))
      goto LAB_01068238;
      goto LAB_010684d0;
    }
    unaff_x21 = (locale *)0x1;
    if (iVar59 == 2) {
      if (local_18._3_1_ != '\x04') {
        if (local_78 == 0) goto LAB_01068238;
        if (local_18._3_1_ != '\x03') goto LAB_01068238;
      }
      goto LAB_010684d0;
    }
    goto LAB_01068228;
  case (locale)0x3:
    if (*(long *)(auVar93._0_8_ + 0x48) != 0) {
      uVar65 = 0x1068b4c;
      cVar20 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                          (istreambuf_iterator *)&local_50);
      if (cVar20 == '\0') {
        uVar65 = 0x1068ba4;
        iVar24 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        if (iVar24 == **(int **)(auVar93._0_8_ + 0x40)) {
          uVar66 = *(ulong *)(auVar93._0_8_ + 0x48);
          if (local_40 == (wstreambuf *)0x0) goto LAB_01068248;
          uVar65 = 0x1068bc4;
          wstreambuf::sbumpc(local_40);
          unaff_x21 = (locale *)0x1;
          local_38 = L'\xffffffff';
          goto LAB_01068228;
        }
      }
      if (*(long *)(auVar93._0_8_ + 0x58) == 0) {
        if (*(long *)(auVar93._0_8_ + 0x48) == 0) {
          unaff_x21 = (locale *)(ulong)(local_78 ^ 1);
          goto LAB_01068224;
        }
      }
      else {
LAB_01068704:
        uVar65 = 0x1068710;
        cVar20 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                            (istreambuf_iterator *)&local_50);
        if (cVar20 == '\0') {
          uVar65 = 0x1068cbc;
          iVar24 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          if (iVar24 == **(int **)(auVar93._0_8_ + 0x50)) {
            uVar66 = *(ulong *)(auVar93._0_8_ + 0x58);
            if (local_40 != (wstreambuf *)0x0) {
              uVar65 = 0x1068cdc;
              wstreambuf::sbumpc(local_40);
              unaff_x21 = (locale *)0x1;
              bVar19 = true;
              local_38 = L'\xffffffff';
              goto LAB_01068228;
            }
            goto LAB_01068728;
          }
        }
        if ((*(long *)(auVar93._0_8_ + 0x48) == 0) || (*(long *)(auVar93._0_8_ + 0x58) != 0))
        goto LAB_0106847c;
      }
LAB_01068728:
      bVar19 = true;
      unaff_x21 = (locale *)0x1;
LAB_01068228:
      do {
        if (3 < (int)psVar60 + 1) goto LAB_01068620;
LAB_01068238:
        psVar60 = psVar60 + 1;
        lVar1 = ((locale *)&local_18)[(long)psVar60];
        uVar22 = (uint)(byte)lVar1;
        if (uVar22 < 5) goto LAB_010681c8;
LAB_01068248:
        unaff_x21 = (locale *)0x1;
      } while( true );
    }
    if (*(long *)(auVar93._0_8_ + 0x58) != 0) goto LAB_01068704;
LAB_0106847c:
    unaff_x21 = (locale *)(ulong)(local_78 ^ 1);
LAB_01068224:
    if ((int)unaff_x21 != 0) goto LAB_01068228;
    goto LAB_01068620;
  case (locale)0x4:
    unaff_x22 = &PTR_id_013b5000;
    if (local_40 == (wstreambuf *)0x0) goto LAB_01068400;
LAB_01068318:
    if (local_38 == L'\xffffffff') {
      plVar40 = *(locale **)(local_40 + 0x18);
      if (*(locale **)(local_40 + 0x10) < plVar40) {
        wVar23 = *(wchar_t *)*(locale **)(local_40 + 0x10);
      }
      else {
        uVar65 = 0x1068a48;
        wVar23 = (**(code **)(*(long *)local_40 + 0x48))();
      }
      if (wVar23 == L'\xffffffff') {
        local_40 = (wstreambuf *)0x0;
        goto LAB_01068400;
      }
      plVar38 = (locale *)0x0;
      local_38 = wVar23;
      if (local_50 == (code *)0x0) {
        if (local_40 != (wstreambuf *)0x0) goto LAB_01068350;
        goto LAB_01068858;
      }
    }
    else {
      plVar38 = (locale *)0x0;
      wVar23 = local_38;
      if (local_50 == (code *)0x0) goto LAB_0106835c;
    }
    plVar38 = (locale *)0x0;
    plVar40 = (locale *)((ulong)local_48 & 0xffffffff);
    iVar24 = 0;
    if ((int)local_48 == -1) goto LAB_0106841c;
LAB_01068340:
    do {
      if ((int)plVar38 == iVar24) {
LAB_01068448:
        unaff_x21 = (locale *)0x1;
LAB_0106844c:
        if (*(long *)(local_8 + -0x18) == 0) goto LAB_01068564;
        goto LAB_01068224;
      }
      while( true ) {
        if (local_40 == (wstreambuf *)0x0) {
LAB_01068858:
          wVar23 = L'\xffffffff';
        }
        else {
LAB_01068350:
          wVar23 = local_38;
          if (local_38 == L'\xffffffff') {
            if (*(wchar_t **)(local_40 + 0x10) < *(wchar_t **)(local_40 + 0x18)) {
              wVar23 = **(wchar_t **)(local_40 + 0x10);
            }
            else {
              wVar23 = (**(code **)(*(long *)local_40 + 0x48))();
            }
            if (wVar23 == L'\xffffffff') {
              local_40 = (wstreambuf *)0x0;
            }
            else {
              local_38 = wVar23;
            }
          }
        }
LAB_0106835c:
        plVar40 = (locale *)0xa;
        uVar65 = 0x106836c;
        pwVar30 = wmemchr((wchar_t *)psVar39,wVar23,10);
        iVar24 = (int)__n;
        if (pwVar30 == (wchar_t *)0x0) {
          if ((*(wchar_t *)(auVar93._0_8_ + 0x24) != wVar23) || (bVar3)) {
            if ((*(string *)(auVar93._0_8_ + 0x20) == (string)0x0) ||
               ((*(wchar_t *)(auVar93._0_8_ + 0x28) != wVar23 || (bVar3)))) goto LAB_01068448;
            if (iVar24 == 0) {
              unaff_x21 = (locale *)0x0;
              goto LAB_0106844c;
            }
            lVar61 = *(long *)(local_10 + -0x18);
            plVar38 = (locale *)(lVar61 + 1);
            if ((*(locale **)(local_10 + -0x10) < plVar38) || (0 < *(int *)(local_10 + -8))) {
              uVar65 = 0x10688d8;
              string::reserve((string *)&local_10,(ulong)plVar38);
              lVar61 = *(long *)(local_10 + -0x18);
            }
            local_10[lVar61] = (char)__n;
            __n = (string *)0x0;
            plVar40 = (locale *)(local_10 + -0x18);
            if (plVar40 != (locale *)&string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(local_10 + -8) = 0;
              *(locale **)(local_10 + -0x18) = plVar38;
              plVar38[(long)local_10] = (locale)0x0;
            }
          }
          else {
            if (*(int *)(auVar93._0_8_ + 0x60) < 1) goto LAB_01068448;
            __n = (string *)0x0;
            bVar3 = true;
            local_6c = iVar24;
          }
        }
        else {
          lVar61 = *(long *)(local_8 + -0x18);
          param_5 = *(locale **)(local_8 + -0x10);
          plVar38 = (locale *)(lVar61 + 1);
          cVar20 = money_base::_S_atoms[(long)pwVar30 - (long)ppuVar63 >> 2];
          param_4 = (code *)money_base::_S_atoms;
          if ((param_5 < plVar38) || (0 < *(int *)(local_8 + -8))) {
            uVar65 = 0x10683b4;
            string::reserve((string *)&local_8,(ulong)plVar38);
            lVar61 = *(long *)(local_8 + -0x18);
          }
          local_8[lVar61] = cVar20;
          plVar40 = (locale *)(local_8 + -0x18);
          if (plVar40 != (locale *)&string::_Rep::_S_empty_rep_storage) {
            local_8[-8] = '\0';
            local_8[-7] = '\0';
            local_8[-6] = '\0';
            local_8[-5] = '\0';
            *(locale **)(local_8 + -0x18) = plVar38;
            local_8[(long)plVar38] = '\0';
          }
          __n = (string *)(ulong)(iVar24 + 1);
        }
        if (local_40 != (wstreambuf *)0x0) {
          plVar40 = *(locale **)(local_40 + 0x18);
          if (*(locale **)(local_40 + 0x10) < plVar40) {
            local_38 = 0xffffffff;
            *(locale **)(local_40 + 0x10) = *(locale **)(local_40 + 0x10) + 4;
          }
          else {
            uVar65 = 0x10689ec;
            (**(code **)(*(long *)local_40 + 0x50))();
            local_38 = 0xffffffff;
          }
          local_38 = L'\xffffffff';
          if (local_40 != (wstreambuf *)0x0) goto LAB_01068318;
        }
LAB_01068400:
        if (local_50 == (code *)0x0) goto LAB_01068448;
        plVar40 = (locale *)((ulong)local_48 & 0xffffffff);
        plVar38 = (locale *)0x1;
        iVar24 = 0;
        if ((int)local_48 != -1) goto LAB_01068340;
LAB_0106841c:
        plVar40 = *(locale **)(local_50 + 0x18);
        if (*(locale **)(local_50 + 0x10) < plVar40) {
          iVar24 = *(int *)*(locale **)(local_50 + 0x10);
        }
        else {
          uVar65 = 0x1068a38;
          iVar24 = (**(code **)(*(long *)local_50 + 0x48))();
        }
        if (iVar24 == -1) break;
        local_48 = (locale *)CONCAT44(local_48._4_4_,iVar24);
        if ((int)plVar38 == 0) goto LAB_01068448;
      }
      local_50 = (code *)0x0;
      iVar24 = 1;
    } while( true );
  case (locale)0x8:
  case (locale)0x10:
  case (locale)0x1c:
  case (locale)0x2c:
  case (locale)0x34:
  case (locale)0x40:
  case (locale)0x46:
  case (locale)0x60:
  case (locale)0x66:
  case (locale)0x80:
  case (locale)0x90:
  case (locale)0x9c:
  case (locale)0xa8:
  case (locale)0xb4:
  case (locale)0xbc:
  case (locale)0xd4:
  case (locale)0xe8:
  case (locale)0xf8:
    goto switchD_010681d8_caseD_8;
  case (locale)0x9:
    goto switchD_010681d8_caseD_9;
  case (locale)0xa:
    goto switchD_010681d8_caseD_a;
  case (locale)0xb:
    goto switchD_010681d8_caseD_b;
  case (locale)0xc:
  case (locale)0x4e:
  case (locale)0x6e:
  case (locale)0xe3:
    goto switchD_010681d8_caseD_c;
  case (locale)0xd:
  case (locale)0x19:
  case (locale)0x45:
  case (locale)0x5a:
  case (locale)0x65:
  case (locale)0x7a:
  case (locale)0xa3:
  case (locale)0xaf:
  case (locale)0xdd:
    FUN_01082c24(plVar38,0x20);
    lVar61 = *(long *)(plVar38 + 0x100);
    if (lVar61 == 0xff) {
      *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
      (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
      lVar43 = 1;
      lVar61 = 0;
      *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    }
    else {
      lVar43 = lVar61 + 1;
    }
    *(long *)(plVar38 + 0x100) = lVar43;
    auVar12._8_8_ = lVar61;
    auVar12._0_8_ = 0x3e;
    *(wstreambuf *)(plVar38 + lVar61) = (wstreambuf)0x3e;
    *(wstreambuf *)(plVar38 + 0x108) = (wstreambuf)0x3e;
    *(locale **)(plVar38 + 0x128) = auVar93._0_8_;
    *(ctype **)(plVar38 + 0x160) = pcVar27;
    return auVar12;
  case (locale)0xe:
  case (locale)0x1a:
  case (locale)0x5c:
  case (locale)0x7c:
  case (locale)0xa6:
  case (locale)0xb2:
  case (locale)0xe5:
    goto switchD_010681d8_caseD_e;
  case (locale)0x11:
  case (locale)0xd5:
    cVar20 = (*(code *)plVar40)();
    if (((cVar20 == '\0') || (iVar24 == 0)) || (*(wstreambuf *)(plVar38 + 0xb1) != (wstreambuf)0x0))
    {
LAB_01075344:
      auVar93 = wstreambuf::xsputn((wstreambuf *)plVar38,unaff_x24,(long)__n);
      return auVar93;
    }
    lVar43 = *(long *)(plVar38 + 0x30) - *(long *)(plVar38 + 0x28) >> 2;
    lVar61 = lVar43;
    if ((*(wstreambuf *)(plVar38 + 0xb2) == (wstreambuf)0x0) &&
       (lVar61 = *(ulong *)(plVar38 + 0xa8) - 1, *(ulong *)(plVar38 + 0xa8) < 2)) {
      lVar61 = lVar43;
    }
    if (0x3ff < lVar61) {
      lVar61 = 0x400;
    }
    if ((long)__n < lVar61) goto LAB_01075344;
    lVar61 = *(long *)(plVar38 + 0x28) - (long)*(char **)(plVar38 + 0x20) >> 2;
    psVar39 = (string *)
              __basic_file<char>::xsputn_2
                        ((__basic_file<char> *)(plVar38 + 0x70),*(char **)(plVar38 + 0x20),lVar61,
                         (char *)unaff_x24,(long)__n);
    if (psVar39 != __n + lVar61) goto LAB_01075328;
    if ((*(uint *)(plVar38 + 0x80) & 0x11) == 0) {
      uVar65 = *(undefined8 *)(plVar38 + 0xa0);
      *(undefined8 *)(plVar38 + 8) = uVar65;
      *(undefined8 *)(plVar38 + 0x10) = uVar65;
      *(undefined8 *)(plVar38 + 0x18) = uVar65;
LAB_0107537c:
      *(undefined8 *)(plVar38 + 0x28) = 0;
      *(undefined8 *)(plVar38 + 0x20) = 0;
      *(undefined8 *)(plVar38 + 0x30) = 0;
    }
    else {
      lVar43 = *(long *)(plVar38 + 0xa0);
      *(long *)(plVar38 + 8) = lVar43;
      *(long *)(plVar38 + 0x10) = lVar43;
      *(long *)(plVar38 + 0x18) = lVar43;
      if (*(ulong *)(plVar38 + 0xa8) < 2) goto LAB_0107537c;
      *(long *)(plVar38 + 0x28) = lVar43;
      *(long *)(plVar38 + 0x20) = lVar43;
      *(ulong *)(plVar38 + 0x30) = lVar43 + *(ulong *)(plVar38 + 0xa8) * 4 + -4;
    }
    *(wstreambuf *)(plVar38 + 0xb2) = (wstreambuf)0x1;
LAB_01075328:
    auVar70._8_8_ = (long)psVar39 - lVar61;
    lVar43 = auVar70._8_8_;
    if ((long)psVar39 <= lVar61) {
      lVar43 = 0;
    }
    auVar70._0_8_ = lVar43;
    return auVar70;
  case (locale)0x12:
  case (locale)0xbf:
  case (locale)0xd6:
    this_02 = *(undefined ***)(plVar38 + 0x128);
    param_5 = unaff_x21 + -0x80;
    *(undefined ***)param_5 = this_02;
    unaff_s14 = 0;
    *(locale **)(plVar38 + 0x128) = param_5;
    unaff_x21 = param_5;
    psVar58 = (string *)this_02;
    if ((string *)this_02 != (string *)0x0) goto switchD_010681d8_caseD_9e;
    goto LAB_01085dfc;
  case (locale)0x13:
    if ((int)this_02 != 0) {
      return auVar76;
    }
    uVar25 = *(uint *)plVar40;
    this_02 = (undefined **)(ulong)uVar25;
    bVar18 = 0x4a < uVar25;
    bVar17 = uVar25 == 0x4b;
switchD_010681d8_caseD_a:
    if (!(bVar18 && !bVar17)) {
                    /* WARNING: Could not recover jumptable at 0x010833d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar93 = (*(code *)((long)(short)(&switchD_010833d4::switchdataD_01318654)
                                        [(ulong)this_02 & 0xffffffff] * 4 + 0x10833d8))();
      return auVar93;
    }
    auVar15._8_8_ = 0x10681dc;
    auVar15._0_8_ = 1;
    *(undefined4 *)(plVar38 + 0x130) = 1;
    return auVar15;
  case (locale)0x14:
  case (locale)0xcf:
    goto switchD_01085d80_default;
  case (locale)0x15:
  case (locale)0x21:
  case (locale)0xd0:
    goto switchD_010681d8_caseD_15;
  case (locale)0x16:
  case (locale)0xda:
    *(undefined ***)(plVar38 + 0x100) = this_02;
    *(wstreambuf *)(plVar38 + 0x10681dc) = (wstreambuf)0x20;
    *(wstreambuf *)(plVar38 + 0x108) = (wstreambuf)0x20;
    auVar93 = FUN_0108335c(plVar38,(ulong)pcVar27 & 0xffffffff,*(undefined8 *)(unaff_x21 + 0x10));
    return auVar93;
  case (locale)0x17:
  case (locale)0xdb:
    goto switchD_010681d8_caseD_17;
  case (locale)0x18:
  case (locale)0x84:
  case (locale)0x94:
  case (locale)0xdc:
    goto switchD_010681d8_caseD_18;
  case (locale)0x1d:
    goto switchD_010681d8_caseD_1d;
  case (locale)0x1e:
  case (locale)0x82:
  case (locale)0x92:
  case (locale)0xbe:
  case (locale)0xcc:
    this_02 = (undefined **)(auVar93._0_8_ + *(long *)(*(long *)auVar93._0_8_ + -0x18));
    plVar40 = (locale *)(ulong)*(uint *)((long)this_02 + 0x1c);
    psVar36 = (string *)(ulong)(*(uint *)((long)this_02 + 0x20) | 1);
switchD_010681d8_caseD_15:
    *(int *)((long)this_02 + 0x20) = (int)psVar36;
    if (((ulong)plVar40 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0107ff94 to 0107ff97 has its CatchHandler @ 0107ff98 */
      __cxa_rethrow();
    }
    __cxa_end_catch();
    psVar39 = extraout_x1_03;
LAB_0107fddc:
    auVar93._8_8_ = psVar39;
    return auVar93;
  case (locale)0x1f:
  case (locale)0x25:
  case (locale)0x39:
  case (locale)0xa2:
  case (locale)0xae:
  case (locale)0xc6:
  case (locale)0xee:
  case (locale)0xfe:
    unaff_x22 = (undefined **)(long)*(int *)(lVar61 + 0x10681f4);
    pcVar27 = *(ctype **)(lVar61 + 0x10681ec);
  case (locale)0x44:
    if ((string *)unaff_x22 == (string *)0x0) {
      return auVar76;
    }
    psVar39 = *(string **)(plVar38 + 0x100);
    __n = (string *)0x0;
    do {
      bVar17 = psVar39 == (string *)0xff;
      unaff_x21 = (locale *)(ulong)(byte)pcVar27[(long)__n];
      psVar36 = psVar39;
switchD_010681d8_caseD_23:
      wVar53 = SUB81(unaff_x21,0);
      if (bVar17) {
switchD_010681d8_caseD_64:
        wVar53 = SUB81(unaff_x21,0);
        *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
        (**(code **)(plVar38 + 0x110))(plVar38);
        psVar39 = (string *)0x1;
        psVar36 = (string *)0x0;
        *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
      }
      else {
        psVar39 = psVar36 + 1;
      }
      auVar7._8_8_ = psVar39;
      auVar7._0_8_ = psVar36;
      *(string **)(plVar38 + 0x100) = psVar39;
      __n = __n + 1;
      *(wstreambuf *)(plVar38 + (long)psVar36) = wVar53;
      *(wstreambuf *)(plVar38 + 0x108) = wVar53;
    } while ((string *)unaff_x22 != __n);
    return auVar7;
  case (locale)0x20:
  case (locale)0xa0:
  case (locale)0xac:
  case (locale)0xec:
  case (locale)0xfc:
    goto switchD_010681d8_caseD_20;
  case (locale)0x22:
  case (locale)0xc3:
    goto switchD_010681d8_caseD_22;
  case (locale)0x23:
  case (locale)0xc4:
  case (locale)0xce:
    goto switchD_010681d8_caseD_23;
  case (locale)0x24:
  case (locale)0x4f:
  case (locale)0x6f:
  case (locale)0xc5:
    goto switchD_010681d8_caseD_24;
  case (locale)0x26:
  case (locale)0x3a:
  case (locale)0xc7:
  case (locale)0xef:
  case (locale)0xff:
    goto switchD_010681d8_caseD_26;
  case (locale)0x27:
  case (locale)0xc8:
    goto switchD_010681d8_caseD_27;
  case (locale)0x28:
  case (locale)0x3d:
  case (locale)0x8a:
  case (locale)0xc9:
  case (locale)0xf2:
    auVar93 = wios::clear((wios *)(plVar38 + (long)this_02));
    return auVar93;
  case (locale)0x29:
  case (locale)0x32:
  case (locale)0x3e:
  case (locale)0x8b:
  case (locale)0x98:
  case (locale)0xba:
    goto switchD_010681d8_caseD_29;
  case (locale)0x2d:
    goto switchD_010681d8_caseD_2d;
  case (locale)0x2e:
  case (locale)0x42:
  case (locale)0x62:
    goto switchD_010681d8_caseD_2e;
  case (locale)0x2f:
  case (locale)0x85:
  case (locale)0x95:
    goto switchD_010681d8_caseD_2f;
  case (locale)0x30:
  case (locale)0x86:
  case (locale)0x96:
    goto switchD_010681d8_caseD_30;
  case (locale)0x31:
  case (locale)0x97:
    goto switchD_010681d8_caseD_31;
  case (locale)0x35:
    goto switchD_010681d8_caseD_35;
  case (locale)0x36:
    plVar40 = plVar40 + 8;
    if (param_5 == (locale *)0x0) goto LAB_010857f4;
switchD_010681d8_caseD_2f:
    uVar25 = *(uint *)(plVar38 + 0x158);
    uVar66 = (ulong)uVar25;
    iVar24 = *(int *)(plVar38 + 0x15c);
    if (iVar24 <= (int)uVar25) goto LAB_010863d0;
    uVar66 = -(ulong)(uVar25 >> 0x1f) & 0xfffffff000000000 | uVar66 << 4;
    auVar93._0_8_ = plVar40;
    iVar59 = uVar25 + 1;
    while( true ) {
      iVar41 = iVar59;
      plVar40 = (locale *)(uVar66 + *(long *)(plVar38 + 0x150));
      *(undefined8 *)(plVar40 + 8) = *(undefined8 *)(param_5 + 8);
      *(locale **)auVar93._0_8_ = plVar40;
      param_5 = *(locale **)param_5;
      if (param_5 == (locale *)0x0) break;
      uVar66 = uVar66 + 0x10;
      auVar93._0_8_ = plVar40;
      iVar59 = iVar41 + 1;
      if (iVar41 + 1 == iVar24 + 1) {
        *(int *)(plVar38 + 0x158) = iVar41;
LAB_010863d0:
        auVar14._8_8_ = uVar66;
        auVar14._0_8_ = 1;
        *(undefined4 *)(plVar38 + 0x130) = 1;
        return auVar14;
      }
    }
    *(int *)(plVar38 + 0x158) = iVar41;
LAB_010857f4:
    *(undefined8 *)plVar40 = 0;
    auVar93 = FUN_010830ac(plVar38,lVar61 + 0x10681e4);
    uVar66 = auVar93._8_8_;
    psVar39 = auVar93._0_8_;
    if (psVar39 == (string *)0x0) {
LAB_010833e0:
      *(undefined4 *)(plVar38 + 0x130) = 1;
      auVar90._8_8_ = uVar66;
      auVar90._0_8_ = 1;
      return auVar90;
    }
    iVar24 = *(int *)psVar39;
    if (iVar24 == 0x2f) {
      uVar66 = (ulong)*(uint *)(plVar38 + 0x134);
      while( true ) {
        iVar24 = (int)uVar66;
        if (iVar24 < 1) break;
        psVar39 = *(string **)(psVar39 + 0x10);
        uVar66 = (ulong)(iVar24 - 1);
        if ((psVar39 == (string *)0x0) || (*(int *)psVar39 != 0x2f)) goto LAB_010833e0;
      }
      if ((iVar24 == 0) && (psVar39 = *(string **)(psVar39 + 8), psVar39 != (string *)0x0)) {
        iVar24 = *(int *)psVar39;
        goto LAB_01083e9c;
      }
      goto LAB_010833e0;
    }
LAB_01083e9c:
    if ((iVar24 == 0x23) || (*(int *)__n == iVar24)) {
      uVar65 = *(undefined8 *)(plVar38 + 0x128);
LAB_01083e40:
      *(sentry **)(plVar38 + 0x128) = asStack_7e + -0x22;
      __n = psVar39;
    }
    else {
      if (iVar24 != 0x24) {
        uVar65 = *(undefined8 *)(plVar38 + 0x128);
        psVar39 = __n;
        goto LAB_01083e40;
      }
      uVar65 = *(undefined8 *)(plVar38 + 0x128);
      lVar61 = *(long *)(psVar39 + 8);
      *(sentry **)(plVar38 + 0x128) = asStack_7e + -0x22;
      if (lVar61 != 0) goto LAB_01083e60;
    }
    lVar61 = *(long *)(__n + 8);
LAB_01083e60:
    FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,lVar61);
    FUN_010864c0(plVar38,(ulong)unaff_x22 & 0xffffffff,__n);
    auVar13._8_8_ = extraout_x1_18;
    auVar13._0_8_ = uVar65;
    *(undefined8 *)(plVar38 + 0x128) = uVar65;
    return auVar13;
  case (locale)0x37:
    psVar36 = *(string **)(plVar38 + 0x100);
    unaff_x21 = unaff_x21 + 0xbf8;
    auVar93._0_8_ = auVar93._0_8_ + 0xc00;
    goto switchD_010681d8_caseD_20;
  case (locale)0x38:
  case (locale)0xa1:
  case (locale)0xad:
  case (locale)0xed:
  case (locale)0xfd:
    goto switchD_010681d8_caseD_38;
  case (locale)0x3b:
  case (locale)0xf0:
    goto switchD_010681d8_caseD_3b;
  case (locale)0x3c:
  case (locale)0xf1:
    goto switchD_010681d8_caseD_3c;
  case (locale)0x41:
  case (locale)0x61:
    goto switchD_010681d8_caseD_41;
  case (locale)0x43:
    if ((allocator *)(__n + -0x18) != (allocator *)plVar38) {
      psVar39 = __n + -8;
      do {
        uVar25 = *(uint *)psVar39;
        cVar20 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(psVar39,0x10);
        if (bVar3) {
          *(uint *)psVar39 = uVar25 - 1;
          cVar20 = ExclusiveMonitorsStatus();
        }
      } while (cVar20 != '\0');
      psVar36 = (string *)(ulong)uVar25;
      if ((int)uVar25 < 1) {
        string::_Rep::_M_destroy((allocator *)(__n + -0x18));
        psVar36 = extraout_x1_14;
      }
    }
    auVar86._8_8_ = psVar36;
    auVar86._0_8_ = __n;
    return auVar86;
  case (locale)0x47:
  case (locale)0x67:
    goto switchD_010681d8_caseD_47;
  case (locale)0x48:
    goto switchD_010681d8_caseD_48;
  case (locale)0x49:
  case (locale)0x57:
  case (locale)0x69:
  case (locale)0x77:
    if ((int)this_02 == 0) {
      FUN_01087710(plVar38,(ulong)unaff_x22 & 0xffffffff);
      FUN_0108763c(plVar38,(ulong)unaff_x22 & 0xffffffff,pcVar27);
      FUN_01087710(plVar38,(ulong)unaff_x22 & 0xffffffff,unaff_x21);
      FUN_010832b0(plVar38,&DAT_01293da8);
      auVar93 = FUN_01087710(plVar38,(ulong)unaff_x22 & 0xffffffff,__n);
      return auVar93;
    }
    FUN_010832b0(plVar38,&DAT_01318b88);
    if (*(long *)(plVar40 + 8) != 0) {
      FUN_01087710(plVar38,(ulong)unaff_x22 & 0xffffffff);
      FUN_01082c24(plVar38,0x20);
    }
    auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,unaff_x21);
    if (__n == (string *)0x0) {
      return auVar93;
    }
    auVar93 = FUN_01087710(plVar38,(ulong)unaff_x22 & 0xffffffff,__n);
    return auVar93;
  case (locale)0x4a:
  case (locale)0x6a:
    goto switchD_010681d8_caseD_4a;
  case (locale)0x4b:
  case (locale)0x6b:
  case (locale)0xcd:
    goto switchD_010681d8_caseD_4b;
  case (locale)0x4c:
  case (locale)0x6c:
    if (!bVar17) {
      plVar40 = plVar40 + -8;
      do {
        uVar25 = *(uint *)plVar40;
        cVar20 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar40,0x10);
        if (bVar3) {
          *(uint *)plVar40 = uVar25 - 1;
          cVar20 = ExclusiveMonitorsStatus();
        }
      } while (cVar20 != '\0');
      psVar36 = (string *)(ulong)uVar25;
      if ((int)uVar25 < 1) {
        string::_Rep::_M_destroy((allocator *)this_02);
        psVar36 = extraout_x1_13;
      }
    }
    *(int *)(__n + 0x10) = iVar24;
    *(undefined ***)__n = &PTR__regex_error_013b43a0;
    auVar85._8_8_ = psVar36;
    auVar85._0_8_ = &PTR__regex_error_013b43a0;
    return auVar85;
  case (locale)0x4d:
  case (locale)0x6d:
    goto switchD_010681d8_caseD_4d;
  case (locale)0x50:
  case (locale)0x70:
switchD_010681d8_caseD_50:
    pcVar57 = pcVar27;
    do {
      if (*(int *)((long)this_02 + 0x10) == 0) {
        if (3 < (uint)pcVar57) {
          *(undefined4 *)(plVar38 + 0x130) = 1;
          return ZEXT816(1);
        }
        lVar61 = ((ulong)pcVar57 & 0xffffffff) * 0x20;
        pcVar57 = (ctype *)(ulong)((uint)pcVar57 + 1);
        uVar65 = *(undefined8 *)((long)this_02 + 8);
        *(undefined **)(asStack_7e + lVar61 + -0x22) = *this_02;
        *(undefined8 *)(asStack_7e + lVar61 + -0x1a) = uVar65;
        uVar65 = *(undefined8 *)((long)this_02 + 0x18);
        *(undefined8 *)(asStack_7e + lVar61 + -0x12) = *(undefined8 *)((long)this_02 + 0x10);
        *(undefined8 *)(asStack_7e + lVar61 + -10) = uVar65;
        *(locale **)(asStack_7e + lVar61 + -0x22) = param_5;
        param_5 = unaff_x21 + lVar61;
        *(locale **)(plVar38 + 0x128) = param_5;
        *(int *)((long)this_02 + 0x10) = (int)pcVar27;
      }
      this_02 = (undefined **)*this_02;
    } while (((string *)this_02 != (string *)0x0) && (**(int **)((long)this_02 + 8) - 0x19U < 3));
    FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 0x10));
    *(string **)(plVar38 + 0x128) = psVar58;
    auVar91._4_4_ = 0;
    auVar91._0_4_ = unaff_s14;
    auVar91._8_8_ = extraout_x1_17;
    if (unaff_s14 == 0) {
      this_02 = (undefined **)psVar58;
      if ((int)pcVar57 != 1) {
        do {
          uVar25 = (int)pcVar57 - 1;
          pcVar57 = (ctype *)(ulong)uVar25;
          FUN_010864c0(plVar38,(ulong)unaff_x22 & 0xffffffff,
                       *(undefined8 *)(asStack_7e + (long)pcVar57 * 0x20 + -0x1a));
        } while (uVar25 != 1);
        this_02 = *(undefined ***)(plVar38 + 0x128);
      }
LAB_01084060:
      auVar91 = FUN_01086ee8(plVar38,(ulong)unaff_x22 & 0xffffffff,__n + 8,this_02);
    }
    return auVar91;
  case (locale)0x51:
  case (locale)0x71:
    ppuVar16 = &puStack_140;
    puStack_140 = (undefined1 *)((long)register0x00000008 + -0x120);
    uStack_138 = uVar65;
  case (locale)0xb9:
    puVar55 = (undefined1 *)ppuVar16;
switchD_010681d8_caseD_31:
    *(locale **)(puVar55 + 0x10) = plVar38;
    lVar61 = wfilebuf::open((wfilebuf *)(lVar61 + 0x10681f4),0xf1000f3f52800035);
    if (lVar61 == 0) {
      auVar93 = wios::clear((wios *)((long)this_02 + *(long *)((long)*this_02 + -0x18)),
                            *(uint *)((wios *)((long)this_02 + *(long *)((long)*this_02 + -0x18)) +
                                     0x20) | 4);
      return auVar93;
    }
    auVar93 = wios::clear((wios *)((long)this_02 + *(long *)((long)*this_02 + -0x18)),0);
    return auVar93;
  case (locale)0x52:
  case (locale)0x72:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(__n);
  case (locale)0x53:
  case (locale)0x73:
    pwStack_130 = (wstreambuf *)((long)register0x00000008 + -0x120);
    uStack_128 = uVar65;
    uVar25 = get_nprocs();
    if ((int)uVar25 < 0) {
      uVar25 = 0;
    }
    auVar68._4_4_ = 0;
    auVar68._0_4_ = uVar25;
    auVar68._8_8_ = extraout_x1;
    return auVar68;
  case (locale)0x54:
  case (locale)0x74:
    goto switchD_010681d8_caseD_54;
  case (locale)0x55:
  case (locale)0x75:
    goto switchD_010681d8_caseD_55;
  case (locale)0x56:
  case (locale)0x76:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  case (locale)0x58:
  case (locale)0x78:
    goto switchD_010681d8_caseD_58;
  case (locale)0x59:
  case (locale)0x79:
    goto switchD_010681d8_caseD_59;
  case (locale)0x5b:
  case (locale)0x7b:
  case (locale)0xf5:
    this = (ios_base *)(lVar61 + 0x10682e4);
    ios_base::ios_base(this);
    *(undefined8 *)(lVar61 + 0x10683bc) = 0;
    *(undefined1 *)(lVar61 + 0x10683c4) = 0;
    *(undefined1 *)(lVar61 + 0x10683c5) = 0;
    *(undefined8 *)(lVar61 + 0x10683cc) = 0;
    *(undefined8 *)(lVar61 + 0x10683d4) = 0;
    *(undefined8 *)(lVar61 + 0x10683dc) = 0;
    *(undefined8 *)(lVar61 + 0x10683e4) = 0;
    *this_02 = &DAT_013b3538;
    *(undefined **)(lVar61 + 0x10682e4) = &DAT_013b3560;
    *(undefined8 *)(lVar61 + 0x10681e4) = 0;
    ios::init((ios *)this,(streambuf *)0x0);
    this_00 = (filebuf *)(lVar61 + 0x10681ec);
    *this_02 = (undefined *)&PTR__ifstream_013b35a8;
    *(undefined ***)(lVar61 + 0x10682e4) = &PTR__ifstream_013b35d0;
    filebuf::filebuf(this_00);
    ios::init((ios *)this,(streambuf *)this_00);
    lVar61 = filebuf::open(this_00,0xf1000f3f52800035,(uint)plVar40 | 8);
    if (lVar61 == 0) {
      auVar93 = ios::clear((ios *)((long)this_02 + *(long *)((long)*this_02 + -0x18)),
                           *(uint *)((ios *)((long)this_02 + *(long *)((long)*this_02 + -0x18)) +
                                    0x20) | 4);
      return auVar93;
    }
    psVar36 = (string *)0x0;
    psVar31 = *(string **)((long)*this_02 + -0x18);
    __n = (string *)this_02;
  case (locale)0xd1:
    auVar76 = ios::clear((ios *)(__n + (long)psVar31),psVar36);
switchD_010681d8_caseD_29:
    return auVar76;
  case (locale)0x63:
    goto switchD_010681d8_caseD_63;
  case (locale)0x64:
    goto switchD_010681d8_caseD_64;
  case (locale)0x68:
    goto switchD_010681d8_caseD_68;
  case (locale)0x81:
  case (locale)0xe9:
  case (locale)0xf9:
    *(string *)((long)unaff_x22 + 0xb1) = SUB81(this_02,0);
    auVar73._8_8_ = 0x10681dc;
    auVar73._0_8_ = unaff_x21;
    return auVar73;
  case (locale)0x83:
  case (locale)0x93:
    goto switchD_010681d8_caseD_83;
  case (locale)0x87:
  case (locale)0xc2:
  case (locale)0xd9:
    puVar55 = (undefined1 *)0x10681dc;
    istream::sentry::sentry(asStack_7e + -0x42,(istream *)this_02,false);
    if (unaff_b8 == '\0') {
      lVar61 = (long)*this_02;
      uVar25 = 4;
      goto LAB_01080168;
    }
    plVar38 = (locale *)(asStack_7e + -0x3a);
    lVar61 = *(long *)((long)this_02 + *(long *)((long)*this_02 + -0x18) + 0x10);
    if (lVar61 < 1) {
      lVar61 = 0x7fffffffffffffff;
    }
    locale::locale(plVar38,(locale *)((long)this_02 + *(long *)((long)*this_02 + -0x18) + 0xd0));
    pcVar27 = use_facet<std::ctype<char>>(plVar38);
    locale::~locale(plVar38);
    plVar49 = *(long **)((long)this_02 + *(long *)((long)*this_02 + -0x18) + 0xe8);
    if ((byte *)plVar49[2] < (byte *)plVar49[3]) {
      auVar78._1_7_ = 0;
      auVar78[0] = *(byte *)plVar49[2];
      auVar78._8_8_ = (byte *)plVar49[3];
    }
    else {
      auVar78 = (**(code **)(*plVar49 + 0x48))(plVar49);
    }
    lVar43 = 0;
    goto LAB_0108004c;
  case (locale)0x88:
    plVar40 = *(locale **)(plVar40 + -0x18);
    this_02 = (undefined **)auVar93._0_8_;
switchD_010681d8_caseD_4a:
    string::_M_mutate((string *)this_02,0x10681dc,(ulong)plVar40,(ulong)param_4);
    this_02 = (undefined **)__Unwind_Resume_or_Rethrow;
switchD_010681d8_caseD_55:
    __n = *(string **)((long)this_02 + 0x13b60e8);
    this_02 = *(undefined ***)(__n + 0x10);
    psVar36 = *(string **)(__n + 0x18);
switchD_010681d8_caseD_b:
    if (this_02 < psVar36) {
switchD_010681d8_caseD_17:
      this_02 = (undefined **)(ulong)(byte)*(string *)this_02;
    }
    else {
      this_02 = (undefined **)(**(code **)(*(long *)__n + 0x48))(__n);
    }
    unaff_x22 = (undefined **)0x0;
    psVar39 = (string *)0x3ffffffffffffff9;
switchD_010681d8_caseD_24:
    ppuVar63 = &PTR___progname_013b6000;
switchD_010681d8_caseD_b7:
    psVar60 = (string *)0x3ffffffffffffff8;
switchD_010681d8_caseD_e2:
    goto LAB_0108082c;
  case (locale)0x89:
    wistream::sentry::sentry((sentry *)this_02,(wistream *)0x10681dc,SUB81(plVar40,0));
    uVar66 = extraout_x1_15;
    if (((long)plVar38 < 1) || (unaff_w28 == '\0')) goto LAB_01082458;
    plVar49 = *(long **)(unaff_x21 + *(long *)(*(long *)unaff_x21 + -0x18) + 0xe8);
    if ((int *)plVar49[2] < (int *)plVar49[3]) {
      iVar24 = *(int *)plVar49[2];
    }
    else {
      iVar24 = (**(code **)(*plVar49 + 0x48))(plVar49);
    }
    lVar61 = *(long *)(unaff_x21 + 8);
    bVar3 = false;
    goto joined_r0x010823bc;
  case (locale)0x91:
  case (locale)0xcb:
    bVar17 = (locale *)this_02 == plVar38;
switchD_010681d8_caseD_1d:
    if (!bVar17) {
      FUN_00230cd8(this_02,asStack_7e + -0x5a);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(__n);
  case (locale)0x9d:
  case (locale)0xa9:
    auVar93 = string::replace((string *)this_02,0x10681dc - (long)*this_02,
                              (ulong)(plVar40 + -0x10681dc),(char *)param_4,(ulong)param_5);
    return auVar93;
  case (locale)0x9e:
  case (locale)0xaa:
  case (locale)0xea:
  case (locale)0xfa:
switchD_010681d8_caseD_9e:
    this_02 = (undefined **)psVar58;
    if (**(int **)((long)this_02 + 8) - 0x19U < 3) {
      pcVar27 = (ctype *)0x1;
      psVar58 = (string *)this_02;
      goto switchD_010681d8_caseD_50;
    }
LAB_01085dfc:
    FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 0x10));
    *(undefined ***)(plVar38 + 0x128) = this_02;
    auVar9._4_4_ = 0;
    auVar9._0_4_ = unaff_s14;
    auVar9._8_8_ = extraout_x1_19;
    if (unaff_s14 != 0) {
      return auVar9;
    }
    goto LAB_01084060;
  case (locale)0x9f:
  case (locale)0xab:
  case (locale)0xeb:
  case (locale)0xfb:
    puStack_140 = (undefined1 *)((long)register0x00000008 + -0x120);
    uStack_138 = uVar65;
    pwStack_130 = (wstreambuf *)plVar38;
    logic_error::logic_error((logic_error *)this_02,(string *)0x10681dc);
    ppuVar33 = &PTR___progname_013b6000;
    psVar36 = extraout_x1_12;
    plVar38 = (locale *)this_02;
switchD_010681d8_caseD_c:
    lVar61 = *(long *)((long)ppuVar33 + 0xe8);
    *(long *)plVar38 = lVar61 + 0x10;
    auVar84._8_8_ = psVar36;
    auVar84._0_8_ = lVar61 + 0x10;
    return auVar84;
  case (locale)0xa4:
  case (locale)0xb0:
    goto switchD_010681d8_caseD_a4;
  case (locale)0xa5:
    goto switchD_010681d8_caseD_a5;
  case (locale)0xb1:
    auVar76 = ios::clear();
switchD_010681d8_caseD_a5:
    return auVar76;
  case (locale)0xb5:
    puVar50 = *(undefined8 **)(plVar38 + 0x120);
    *(undefined8 *)(plVar38 + 0x120) = *puVar50;
    auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,this_02);
    *(undefined8 **)(plVar38 + 0x120) = puVar50;
    return auVar93;
  case (locale)0xb6:
    goto switchD_010681d8_caseD_b6;
  case (locale)0xb7:
    goto switchD_010681d8_caseD_b7;
  case (locale)0xb8:
    goto switchD_010681d8_caseD_b8;
  case (locale)0xbd:
    auVar69._8_8_ = 0x10681dc;
    auVar69._0_8_ = this_02;
    return auVar69;
  case (locale)0xc0:
  case (locale)0xd7:
    logic_error::logic_error((logic_error *)this_02,(string *)0x10681dc);
    psVar36 = extraout_x1_11;
    plVar38 = (locale *)this_02;
switchD_010681d8_caseD_b8:
    this_02 = &PTR__length_error_013b4298;
    *(undefined ***)plVar38 = &PTR__length_error_013b4298;
switchD_010681d8_caseD_18:
    auVar83._8_8_ = psVar36;
    auVar83._0_8_ = this_02;
    return auVar83;
  case (locale)0xc1:
  case (locale)0xd8:
    *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    *(undefined8 *)(plVar38 + 0x100) = 1;
    *plVar38 = (locale)0x5d;
    *(wstreambuf *)(plVar38 + 0x108) = (wstreambuf)0x5d;
    return ZEXT816(0x5d);
  case (locale)0xca:
    goto switchD_010681d8_caseD_ca;
  case (locale)0xde:
    auVar67._8_8_ = 0x10681dc;
    auVar67._0_8_ = this_02;
    return auVar67;
  case (locale)0xdf:
    psVar39 = *(string **)(pcVar27 + 0x18);
    if (this_02 < psVar39) {
      *(long *)(pcVar27 + 0x10) = lVar61 + 0x10681dd;
    }
    else {
      (**(code **)(*(long *)pcVar27 + 0x50))(pcVar27);
      psVar39 = extraout_x1_02;
    }
    goto LAB_0107fddc;
  case (locale)0xe0:
    goto switchD_010681d8_caseD_e0;
  case (locale)0xe1:
    goto switchD_010681d8_caseD_e1;
  case (locale)0xe2:
    goto switchD_010681d8_caseD_e2;
  case (locale)0xe4:
    uVar65 = *(undefined8 *)(__n + 8);
    if (iVar59 != 0) {
      iVar24 = 0;
      do {
        *(int *)(plVar38 + 0x134) = iVar24;
        auVar92 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,uVar65);
        if (iVar24 < iVar59 + -1) {
          pwVar51 = (wstreambuf *)&DAT_011cf468;
          lVar61 = *(long *)(plVar38 + 0x100);
          do {
            wVar53 = *pwVar51;
            if (lVar61 == 0xff) {
              *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
              (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
              lVar43 = 1;
              lVar61 = 0;
              *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
            }
            else {
              lVar43 = lVar61 + 1;
            }
            auVar92._8_8_ = lVar43;
            auVar92._0_8_ = lVar61;
            *(long *)(plVar38 + 0x100) = lVar43;
            pwVar51 = pwVar51 + 1;
            *(wstreambuf *)(plVar38 + lVar61) = wVar53;
            *(wstreambuf *)(plVar38 + 0x108) = wVar53;
            lVar61 = lVar43;
          } while (pwVar51 != (wstreambuf *)&DAT_011cf46a);
        }
        iVar24 = iVar24 + 1;
      } while (iVar24 != iVar59);
      return auVar92;
    }
switchD_01085d80_default:
    return auVar76;
  case (locale)0xf3:
    *(wstreambuf *)(plVar38 + 0xe4) = (wstreambuf)0x0;
    *(undefined8 *)(plVar38 + 0xe8) = 0;
    *(undefined8 *)(plVar38 + 0xf0) = 0;
    *(undefined8 *)(plVar38 + 0xf8) = 0;
    *(undefined8 *)(plVar38 + 0x100) = 0;
    *(undefined8 *)__n = 0x10681dc;
    *(long *)(__n + 0x100) = lVar61 + 0x1068bdc;
    wios::init((wios *)plVar38,(wstreambuf *)0x0);
    this_01 = (wfilebuf *)(__n + 8);
    *(undefined ***)__n = &PTR__wofstream_013b3a48;
    *(undefined ***)(__n + 0x100) = &PTR__wofstream_013b3a70;
    wfilebuf::wfilebuf(this_01);
    wios::init((wios *)plVar38,(wstreambuf *)this_01);
    lVar61 = wfilebuf::open(this_01,unaff_x22,wVar26 | 0x10);
    if (lVar61 == 0) {
      auVar93 = wios::clear((wios *)(__n + *(long *)(*(long *)__n + -0x18)),
                            *(uint *)((wios *)(__n + *(long *)(*(long *)__n + -0x18)) + 0x20) | 4);
      return auVar93;
    }
    auVar93 = wios::clear((wios *)(__n + *(long *)(*(long *)__n + -0x18)),0);
    return auVar93;
  case (locale)0xf4:
    auVar93 = string::replace((string *)this_02,0x10681dc,(ulong)plVar40,(char *)param_4,
                              (ulong)param_5);
    return auVar93;
  }
  if (psVar60 != (string *)0x3) {
    unaff_x22 = (undefined **)0xffffffff;
    do {
      if (local_40 == (wstreambuf *)0x0) goto LAB_010682b8;
      plVar40 = (locale *)(ulong)(uint)local_38;
      if (local_38 == L'\xffffffff') {
        plVar40 = *(locale **)(local_40 + 0x18);
        if (*(locale **)(local_40 + 0x10) < plVar40) {
          wVar23 = *(wchar_t *)*(locale **)(local_40 + 0x10);
        }
        else {
          uVar65 = 0x10689c8;
          wVar23 = (**(code **)(*(long *)local_40 + 0x48))();
        }
        if (wVar23 == L'\xffffffff') {
          local_40 = (wstreambuf *)0x0;
          goto LAB_010682b8;
        }
        plVar38 = (locale *)0x0;
        local_38 = wVar23;
        if (local_50 == (code *)0x0) goto LAB_0106827c;
      }
      else {
        plVar38 = (locale *)0x0;
        if (local_50 == (code *)0x0) goto LAB_01068294;
      }
      plVar38 = (locale *)0x0;
      while( true ) {
        iVar24 = 0;
        plVar40 = (locale *)((ulong)local_48 & 0xffffffff);
        if ((int)local_48 == -1) {
          plVar40 = *(locale **)(local_50 + 0x18);
          if (*(locale **)(local_50 + 0x10) < plVar40) {
            this_02 = (undefined **)(ulong)*(uint *)*(locale **)(local_50 + 0x10);
          }
          else {
            plVar40 = *(locale **)local_50;
            uVar65 = 0x10689dc;
            this_02 = (undefined **)(**(code **)(plVar40 + 0x48))(local_50);
          }
          if ((int)this_02 == -1) {
            local_50 = (code *)0x0;
            iVar24 = 1;
          }
          else {
switchD_010681d8_caseD_e:
            local_48 = (locale *)CONCAT44(local_48._4_4_,(int)this_02);
            iVar24 = 0;
          }
        }
        if ((int)plVar38 == iVar24) goto LAB_01068224;
LAB_0106827c:
        plVar40 = (locale *)0xffffffff;
        if (local_40 != (wstreambuf *)0x0) {
          plVar40 = (locale *)(ulong)(uint)local_38;
          if (local_38 == L'\xffffffff') {
            if (*(wchar_t **)(local_40 + 0x10) < *(wchar_t **)(local_40 + 0x18)) {
              wVar23 = **(wchar_t **)(local_40 + 0x10);
            }
            else {
              wVar23 = (**(code **)(*(long *)local_40 + 0x48))();
            }
            plVar40 = (locale *)(ulong)(uint)wVar23;
            if (wVar23 == L'\xffffffff') {
              local_40 = (wstreambuf *)0x0;
            }
            else {
              local_38 = wVar23;
            }
          }
        }
LAB_01068294:
        param_4 = *(code **)(*(long *)pcVar27 + 0x10);
        uVar65 = 0x10682a8;
        cVar20 = (*param_4)(pcVar27,0x2000);
        if (cVar20 == '\0') goto LAB_01068224;
        if (local_40 != (wstreambuf *)0x0) break;
LAB_010682b8:
        if (local_50 == (code *)0x0) goto LAB_01068224;
        plVar38 = (locale *)0x1;
      }
      plVar40 = *(locale **)(local_40 + 0x18);
      if (*(locale **)(local_40 + 0x10) < plVar40) {
        local_38 = (wchar_t)unaff_x22;
        *(locale **)(local_40 + 0x10) = *(locale **)(local_40 + 0x10) + 4;
      }
      else {
        uVar65 = 0x1068b88;
        (**(code **)(*(long *)local_40 + 0x50))();
        local_38 = (wchar_t)unaff_x22;
      }
    } while( true );
  }
LAB_01068620:
  if (((uint)unaff_x21 & (uint)(1 < uVar66)) == 0) {
    if ((uint)unaff_x21 == 0) goto LAB_01068564;
    goto LAB_01068638;
  }
  if (bVar19) {
    lVar61 = *(long *)(auVar93._0_8_ + 0x50);
  }
  else {
    lVar61 = *(long *)(auVar93._0_8_ + 0x40);
  }
  for (uVar47 = 1;
      (bVar21 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                           (istreambuf_iterator *)&local_50), bVar21 < (uVar47 < uVar66) &&
      (iVar24 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40),
      iVar24 == *(int *)(lVar61 + uVar47 * 4))); uVar47 = uVar47 + 1) {
    if (local_40 != (wstreambuf *)0x0) {
      if (*(ulong *)(local_40 + 0x10) < *(ulong *)(local_40 + 0x18)) {
        local_38 = L'\xffffffff';
        *(ulong *)(local_40 + 0x10) = *(ulong *)(local_40 + 0x10) + 4;
      }
      else {
        (**(code **)(*(long *)local_40 + 0x50))();
        local_38 = L'\xffffffff';
      }
    }
  }
  if (uVar47 == uVar66) {
LAB_01068638:
    if ((1 < *(ulong *)(local_8 + -0x18)) &&
       (uVar66 = string::find_first_not_of((string *)&local_8,'0',0), uVar66 != 0)) {
      if (uVar66 == 0xffffffffffffffff) {
        uVar66 = *(long *)(local_8 + -0x18) - 1;
      }
      string::erase((string *)&local_8,0,uVar66);
    }
    if (bVar19) {
      if (*(int *)(local_8 + -8) < 0) {
        if (*local_8 != '0') goto LAB_01068aa4;
      }
      else {
        string::_M_leak_hard((string *)&local_8);
        if (*local_8 != '0') {
          if (-1 < *(int *)(local_8 + -8)) {
            string::_M_leak_hard((string *)&local_8);
          }
LAB_01068aa4:
          string::_M_replace_aux((string *)&local_8,0,0,1,'-');
          local_8[-8] = -1;
          local_8[-7] = -1;
          local_8[-6] = -1;
          local_8[-5] = -1;
        }
      }
    }
    if (*(long *)(local_10 + -0x18) != 0) {
      cVar20 = (char)__n;
      if (bVar3) {
        cVar20 = (char)local_6c;
      }
      string::push_back((string *)&local_10,cVar20);
      cVar20 = __verify_grouping(*(char **)(auVar93._0_8_ + 0x10),*(ulong *)(auVar93._0_8_ + 0x18),
                                 (string *)&local_10);
      if (cVar20 == '\0') {
        *param_7 = *param_7 | 4;
      }
    }
    if ((!bVar3) || (*(int *)(auVar93._0_8_ + 0x60) == (int)__n)) {
      string::swap(param_8,(string *)&local_8);
      goto LAB_01068578;
    }
  }
LAB_01068564:
  *param_7 = *param_7 | 4;
LAB_01068578:
  cVar20 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                     ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                      (istreambuf_iterator *)&local_50);
  if (cVar20 != '\0') {
    *param_7 = *param_7 | 2;
  }
  auVar6._8_4_ = local_38;
  auVar6._0_8_ = local_40;
  auVar6._12_4_ = uStack_34;
  if (local_8 + -0x18 != (char *)&string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c(local_8 + -0x18,auStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c(local_10 + -0x18,(string *)&local_8);
  }
  return auVar6;
joined_r0x010823bc:
  bVar19 = iVar24 != -1;
  uVar66 = (ulong)bVar19;
  if (lVar61 < (long)plVar38) {
    if (!bVar19) {
LAB_01082470:
      if (bVar3) {
        uVar66 = 0x7fffffffffffffff;
        *(undefined8 *)(unaff_x21 + 8) = 0x7fffffffffffffff;
      }
      if (iVar24 == -1) {
        wios::clear((wios *)(unaff_x21 + *(long *)(*(long *)unaff_x21 + -0x18)),
                    *(uint *)((wios *)(unaff_x21 + *(long *)(*(long *)unaff_x21 + -0x18)) + 0x20) |
                    2);
        auVar88._8_8_ = extraout_x1_16;
        auVar88._0_8_ = unaff_x21;
        return auVar88;
      }
LAB_01082458:
      auVar87._8_8_ = uVar66;
      auVar87._0_8_ = unaff_x21;
      return auVar87;
    }
    piVar46 = (int *)plVar49[3];
    piVar56 = (int *)plVar49[2];
    lVar44 = (long)piVar46 - (long)piVar56 >> 2;
    lVar43 = (long)plVar38 - lVar61;
    if (lVar44 < (long)plVar38 - lVar61) {
      lVar43 = lVar44;
    }
    if (lVar43 < 2) {
      *(long *)(unaff_x21 + 8) = lVar61 + 1;
      if (piVar56 < piVar46) {
        iVar24 = *piVar56;
        plVar49[2] = (long)(piVar56 + 1);
      }
      else {
        iVar24 = (**(code **)(*plVar49 + 0x50))(plVar49);
      }
      if (iVar24 != -1) {
        if ((int *)plVar49[3] <= (int *)plVar49[2]) goto LAB_010824f4;
        iVar24 = *(int *)plVar49[2];
        lVar61 = *(long *)(unaff_x21 + 8);
        goto joined_r0x010823bc;
      }
    }
    else {
      plVar49[2] = (long)(piVar56 + lVar43);
      lVar61 = lVar61 + lVar43;
      *(long *)(unaff_x21 + 8) = lVar61;
      if (piVar56 + lVar43 < piVar46) {
        iVar24 = piVar56[lVar43];
        goto joined_r0x010823bc;
      }
LAB_010824f4:
      iVar24 = (**(code **)(*plVar49 + 0x48))(plVar49);
    }
    lVar61 = *(long *)(unaff_x21 + 8);
    goto joined_r0x010823bc;
  }
  if ((!bVar19) || (plVar38 != (locale *)0x7fffffffffffffff)) goto LAB_01082470;
  *(undefined8 *)(unaff_x21 + 8) = 0x8000000000000000;
  lVar61 = -0x8000000000000000;
  bVar3 = true;
  goto joined_r0x010823bc;
LAB_010801fc:
  auVar78 = (**(code **)(*plVar49 + 0x48))(plVar49);
  goto LAB_0108004c;
switchD_010681d8_caseD_4d:
  do {
    wVar23 = (wchar_t)auVar93._0_8_;
    if (iVar24 == 0) {
      wVar23 = wVar26;
    }
    psVar36 = (string *)(ulong)(uint)wVar23;
switchD_010681d8_caseD_58:
    *(int *)(plVar38 + 0x50) = (int)this_02 + 6;
    while( true ) {
      auVar76 = FUN_010825e8(plVar38,psVar36,0,0);
      *(long *)__n = auVar76._0_8_;
      while( true ) {
        if (auVar76._0_8_ == 0) {
          auVar4._8_8_ = 0;
          auVar4._0_8_ = auVar76._8_8_;
          return auVar4 << 0x40;
        }
        pcVar54 = *(char **)(plVar38 + 0x18);
        __n = (string *)(auVar76._0_8_ + 8);
        cVar20 = *pcVar54;
        if ((cVar20 != 'V') && (cVar20 != 'r')) {
          if (cVar20 != 'K') {
            if (((iVar24 == 0) && (cVar20 == 'F')) && ((string *)unaff_x22 != __n)) {
              pcVar54 = (char *)0x1c;
              do {
                piVar56 = (int *)*unaff_x22;
                iVar24 = *piVar56;
                if (iVar24 == 0x1a) {
                  *piVar56 = 0x1d;
                }
                else if (iVar24 == 0x1b) {
                  *piVar56 = 0x1e;
                }
                else if (iVar24 == 0x19) {
                  *piVar56 = 0x1c;
                }
                unaff_x22 = (undefined **)(piVar56 + 2);
              } while ((string *)unaff_x22 != __n);
            }
            auVar89._8_8_ = pcVar54;
            auVar89._0_8_ = __n;
            return auVar89;
          }
          *(char **)(plVar38 + 0x18) = pcVar54 + 1;
          goto LAB_01082754;
        }
        *(char **)(plVar38 + 0x18) = pcVar54 + 1;
        if (cVar20 != 'r') break;
switchD_010681d8_caseD_83:
        iVar41 = (int)psVar39;
        if (iVar24 == 0) {
          iVar41 = iVar59;
        }
        *(int *)(plVar38 + 0x50) = *(int *)(plVar38 + 0x50) + 9;
        auVar76 = FUN_010825e8(plVar38,iVar41,0,0);
        *(long *)__n = auVar76._0_8_;
      }
      if (cVar20 != 'V') break;
      uVar25 = (uint)ppuVar63;
      if (iVar24 == 0) {
        uVar25 = 0x13b6000;
      }
      psVar36 = (string *)(ulong)uVar25;
      *(int *)(plVar38 + 0x50) = *(int *)(plVar38 + 0x50) + 9;
    }
LAB_01082754:
    this_02 = (undefined **)(ulong)*(uint *)(plVar38 + 0x50);
  } while( true );
switchD_010681d8_caseD_3c:
  do {
    *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
    (**(code **)(plVar38 + 0x110))(plVar38,psVar36,*(undefined8 *)(plVar38 + 0x118));
    psVar39 = (string *)0x1;
    psVar36 = (string *)0x0;
    *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    while( true ) {
      *(string **)(plVar38 + 0x100) = psVar39;
      unaff_x21 = unaff_x21 + 1;
      *(wstreambuf *)(plVar38 + (long)psVar36) = SUB81(pcVar27,0);
      *(wstreambuf *)(plVar38 + 0x108) = SUB81(pcVar27,0);
      if (unaff_x21 == auVar93._0_8_) {
        auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 8));
        return auVar93;
      }
      bVar17 = psVar39 == (string *)0xff;
      psVar36 = psVar39;
switchD_010681d8_caseD_e0:
      pcVar27 = (ctype *)(ulong)(byte)*unaff_x21;
      if (bVar17) break;
      psVar39 = psVar36 + 1;
    }
  } while( true );
switchD_010681d8_caseD_38:
  do {
    *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
    (**(code **)(plVar38 + 0x110))(this_02);
    plVar40 = *(locale **)(plVar38 + 0x138);
switchD_010681d8_caseD_3b:
    *(locale **)(plVar38 + 0x138) = plVar40 + 1;
    lVar61 = 0;
    lVar43 = 1;
    while( true ) {
      *(long *)(plVar38 + 0x100) = lVar43;
      unaff_x21 = unaff_x21 + 1;
      *(wstreambuf *)(plVar38 + lVar61) = SUB81(pcVar27,0);
      *(wstreambuf *)(plVar38 + 0x108) = SUB81(pcVar27,0);
      if (unaff_x21 == (locale *)0x13) {
        auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 8));
        return auVar93;
      }
      pcVar27 = (ctype *)(ulong)(byte)unaff_x21[(long)auVar93._0_8_];
      if (lVar43 == 0xff) break;
      lVar61 = lVar43;
      lVar43 = lVar43 + 1;
    }
    this_02 = (undefined **)plVar38;
  } while( true );
switchD_010681d8_caseD_35:
  iVar24 = (int)ppuVar62;
  uVar25 = (uint)unaff_x21;
  if ((__n == (string *)0x0) <= uVar25) goto LAB_010754e0;
  if (*(long *)(plVar38 + 0xe0) <
      (long)(*(char **)(plVar38 + 0xf0) + (1 - *(long *)(plVar38 + 0xd8)))) {
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
  }
  auVar76 = __basic_file<char>::xsgetn((__basic_file<char> *)pcVar27,*(char **)(plVar38 + 0xf0),1);
  psVar36 = auVar76._8_8_;
  lVar61 = auVar76._0_8_;
  if (lVar61 == 0) {
    unaff_x21 = (locale *)0x1;
  }
  else {
    unaff_x21 = (locale *)0x0;
    uVar25 = 0;
    if (lVar61 == -1) goto LAB_010754e0;
  }
  uVar25 = (uint)unaff_x21;
  psVar36 = (string *)(*(long *)(plVar38 + 0xf0) + lVar61);
  *(string **)(plVar38 + 0xf0) = psVar36;
  pvVar45 = *(void **)(plVar38 + 8);
  pvVar28 = pvVar45;
  if (*(string **)(plVar38 + 0xe8) < psVar36) {
    auVar76 = (**(code **)(**(long **)(plVar38 + 0xd0) + 0x20))
                        (*(long **)(plVar38 + 0xd0),psVar39,*(string **)(plVar38 + 0xe8),psVar36,
                         psVar60,pvVar45,(string *)((long)pvVar45 + (long)unaff_x22),auVar93._0_8_);
    psVar36 = auVar76._8_8_;
    ppuVar62 = (undefined **)(auVar76._0_8_ & 0xffffffff);
    iVar24 = auVar76._0_4_;
    pvVar28 = *(void **)(plVar38 + 8);
  }
  if (iVar24 == 3) {
    psVar36 = (string *)(*(long *)(plVar38 + 0xf0) - (long)*(void **)(plVar38 + 0xd8));
    __n = (string *)unaff_x22;
    if (psVar36 < unaff_x22) {
      __n = psVar36;
    }
    memcpy(pvVar28,*(void **)(plVar38 + 0xd8),(size_t)__n);
    *(string **)(plVar38 + 0xe8) = __n + *(long *)(plVar38 + 0xd8);
    psVar36 = extraout_x1_00;
    goto switchD_010681d8_caseD_35;
  }
  iVar24 = (int)ppuVar62;
  __n = (string *)((long)pvVar45 - (long)pvVar28);
  if (iVar24 == 2) {
LAB_010754e0:
    if (0 < (long)__n) {
      if ((*(uint *)(plVar38 + 0x80) >> 3 & 1) == 0) {
        pbVar37 = *(byte **)(plVar38 + 0xa0);
        *(byte **)(plVar38 + 8) = pbVar37;
        *(byte **)(plVar38 + 0x10) = pbVar37;
        *(byte **)(plVar38 + 0x18) = pbVar37;
      }
      else {
        pbVar37 = *(byte **)(plVar38 + 0xa0);
        *(byte **)(plVar38 + 8) = pbVar37;
        *(byte **)(plVar38 + 0x10) = pbVar37;
        *(byte **)(plVar38 + 0x18) = pbVar37 + (long)__n;
      }
      *(undefined8 *)(plVar38 + 0x28) = 0;
      *(undefined8 *)(plVar38 + 0x20) = 0;
      *(undefined8 *)(plVar38 + 0x30) = 0;
      *(wstreambuf *)(plVar38 + 0xb1) = (wstreambuf)0x1;
      auVar72._1_7_ = 0;
      auVar72[0] = *pbVar37;
      auVar72._8_8_ = 1;
      return auVar72;
    }
    if (uVar25 == 0) {
      if (iVar24 == 2) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
      }
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow error reading the file");
    }
    uVar65 = *(undefined8 *)(plVar38 + 0xa0);
    *(undefined8 *)(plVar38 + 8) = uVar65;
    *(undefined8 *)(plVar38 + 0x10) = uVar65;
    *(undefined8 *)(plVar38 + 0x18) = uVar65;
    *(undefined8 *)(plVar38 + 0x28) = 0;
    *(undefined8 *)(plVar38 + 0x20) = 0;
    *(undefined8 *)(plVar38 + 0x30) = 0;
    *(wstreambuf *)(plVar38 + 0xb1) = (wstreambuf)0x0;
    if (iVar24 == 1) {
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
    }
    auVar71._8_8_ = psVar36;
    auVar71._0_8_ = 0xffffffff;
    return auVar71;
  }
  goto switchD_010681d8_caseD_35;
code_r0x01080b40:
  wVar23 = *(wchar_t *)(lVar43 + (long)plVar38 * 4);
  this_02 = (undefined **)(ulong)(uint)wVar23;
  param_5 = plVar40 + 1;
  param_4 = (code *)(ulong)(wVar26 != wVar23);
  psVar36 = (string *)(ulong)(wVar23 != L'\xffffffff');
  goto switchD_010681d8_caseD_26;
switchD_010681d8_caseD_9:
  lVar61 = -0x8000000000000000;
LAB_01080dd8:
  do {
    wVar26 = (wchar_t)this_02;
    if (wVar23 == wVar26 || wVar26 == L'\xffffffff') break;
    while( true ) {
      wVar26 = (wchar_t)this_02;
      if ((long)pcVar27 <= lVar61) {
        if (pcVar27 != (ctype *)&PTR___progname_013b6000) goto LAB_01080e6c;
        *(string **)(psVar60 + 8) = (string *)&local_8;
        goto switchD_010681d8_caseD_9;
      }
      pwVar64 = *(wchar_t **)(auVar93._0_8_ + 0x18);
      pwVar30 = *(wchar_t **)(auVar93._0_8_ + 0x10);
      sVar35 = (long)pwVar64 - (long)pwVar30 >> 2;
      sVar52 = (long)pcVar27 - lVar61;
      if ((long)sVar35 < (long)pcVar27 - lVar61) {
        sVar52 = sVar35;
      }
      if ((long)sVar52 < 2) break;
      pwVar32 = wmemchr(pwVar30,wVar23,sVar52);
      if (pwVar32 != (wchar_t *)0x0) {
        sVar52 = (long)pwVar32 - (long)pwVar30 >> 2;
      }
      *(wchar_t **)(auVar93._0_8_ + 0x10) = pwVar30 + sVar52;
      lVar61 = lVar61 + sVar52;
      *(long *)(psVar60 + 8) = lVar61;
      if (pwVar64 <= pwVar30 + sVar52) goto LAB_01080f00;
      wVar26 = pwVar30[sVar52];
      this_02 = (undefined **)(ulong)(uint)wVar26;
      if (wVar23 == wVar26 || wVar26 == L'\xffffffff') goto LAB_01080e6c;
    }
    *(long *)(psVar60 + 8) = lVar61 + 1;
    if (pwVar30 < pwVar64) {
      this_02 = (undefined **)(ulong)(uint)*pwVar30;
      *(wchar_t **)(auVar93._0_8_ + 0x10) = pwVar30 + 1;
    }
    else {
      this_02 = (undefined **)(**(code **)(*(long *)auVar93._0_8_ + 0x50))(auVar93._0_8_);
    }
    if ((int)this_02 == -1) goto LAB_01080f10;
    if (*(uint **)(auVar93._0_8_ + 0x10) < *(uint **)(auVar93._0_8_ + 0x18)) {
      this_02 = (undefined **)(ulong)**(uint **)(auVar93._0_8_ + 0x10);
      lVar61 = *(long *)(psVar60 + 8);
      goto LAB_01080dd8;
    }
LAB_01080f00:
    this_02 = (undefined **)(**(code **)(*(long *)auVar93._0_8_ + 0x48))(auVar93._0_8_);
LAB_01080f10:
    lVar61 = *(long *)(psVar60 + 8);
  } while( true );
LAB_01080e6c:
  *(undefined8 *)(psVar60 + 8) = 0x7fffffffffffffff;
  psVar36 = (string *)0x7fffffffffffffff;
  if (wVar26 == L'\xffffffff') {
    this_02 = (undefined **)(psVar60 + *(long *)(*(long *)psVar60 + -0x18));
    psVar36 = (string *)this_02;
switchD_010681d8_caseD_30:
    wios::clear((wios *)this_02,*(uint *)(psVar36 + 0x20) | 2);
    psVar36 = extraout_x1_09;
  }
  else if (wVar23 == wVar26) {
    if (*(long *)(psVar60 + 8) != 0x7fffffffffffffff) {
      *(long *)(psVar60 + 8) = *(long *)(psVar60 + 8) + 1;
    }
    psVar36 = *(string **)(auVar93._0_8_ + 0x18);
    if (*(string **)(auVar93._0_8_ + 0x10) < psVar36) {
      *(string **)(auVar93._0_8_ + 0x10) = *(string **)(auVar93._0_8_ + 0x10) + 4;
    }
    else {
switchD_010681d8_caseD_ca:
      (**(code **)(*(long *)auVar93._0_8_ + 0x50))(auVar93._0_8_);
      psVar36 = extraout_x1_10;
    }
  }
  this_02 = (undefined **)psVar60;
switchD_010681d8_caseD_54:
  auVar82._8_8_ = psVar36;
  auVar82._0_8_ = this_02;
  return auVar82;
LAB_0108082c:
  do {
    wVar23 = (wchar_t)this_02;
    if ((wVar23 == L'\xffffffff') || (wVar26 == wVar23)) {
      if (wVar23 != L'\xffffffff') goto LAB_0108083c;
      uVar25 = 6;
      if ((string *)unaff_x22 != (string *)0x0) {
        uVar25 = 2;
      }
      goto LAB_01080720;
    }
    pcVar54 = *(char **)(__n + 0x10);
    sVar52 = (long)psVar39 - (long)unaff_x22;
    if (*(long *)(__n + 0x18) - (long)pcVar54 < (long)psVar39 - (long)unaff_x22) {
      sVar52 = *(long *)(__n + 0x18) - (long)pcVar54;
    }
    if ((long)sVar52 < 2) {
      lVar43 = *(long *)auVar93._0_8_;
      lVar61 = *(long *)(lVar43 + -0x18);
      uVar66 = lVar61 + 1;
      if ((*(ulong *)(lVar43 + -0x10) < uVar66) || (0 < *(int *)(lVar43 + -8))) {
        string::reserve((string *)auVar93._0_8_,uVar66);
        lVar43 = *(long *)auVar93._0_8_;
        lVar61 = *(long *)(lVar43 + -0x18);
      }
      *(char *)(lVar43 + lVar61) = (char)this_02;
      lVar61 = *(long *)auVar93._0_8_;
      if (lVar61 + -0x18 != *(long *)((long)ppuVar63 + 0x1b0)) {
        *(undefined4 *)(lVar61 + -8) = 0;
        *(ulong *)(lVar61 + -0x18) = uVar66;
        *(undefined1 *)(lVar61 + uVar66) = 0;
      }
      unaff_x22 = (undefined **)((long)unaff_x22 + 1);
      pbVar37 = *(byte **)(__n + 0x18);
      if (*(byte **)(__n + 0x10) < pbVar37) {
        pbVar29 = *(byte **)(__n + 0x10) + 1;
        *(byte **)(__n + 0x10) = pbVar29;
      }
      else {
        iVar24 = (**(code **)(*(long *)__n + 0x50))(__n);
        this_02 = (undefined **)0xffffffff;
        if (iVar24 == -1) goto LAB_01080824;
        pbVar29 = *(byte **)(__n + 0x10);
        pbVar37 = *(byte **)(__n + 0x18);
      }
      if (pbVar29 < pbVar37) {
        this_02 = (undefined **)(ulong)*pbVar29;
        wVar23 = (wchar_t)*pbVar29;
        if (psVar60 < unaff_x22) break;
        goto LAB_0108082c;
      }
LAB_01080900:
      this_02 = (undefined **)(**(code **)(*(long *)__n + 0x48))(__n);
    }
    else {
      pvVar28 = memchr(pcVar54,wVar26,sVar52);
      uVar66 = (long)pvVar28 - (long)pcVar54;
      if (pvVar28 == (void *)0x0) {
        uVar66 = sVar52;
      }
      string::append((string *)auVar93._0_8_,pcVar54,uVar66);
      lVar61 = *(long *)(__n + 0x10);
      unaff_x22 = (undefined **)((long)unaff_x22 + uVar66);
      uVar47 = lVar61 + uVar66;
      *(ulong *)(__n + 0x10) = uVar47;
      if (*(ulong *)(__n + 0x18) <= uVar47) goto LAB_01080900;
      this_02 = (undefined **)(ulong)*(byte *)(lVar61 + uVar66);
    }
LAB_01080824:
    wVar23 = (wchar_t)this_02;
  } while (unaff_x22 <= psVar60);
  if (wVar23 == L'\xffffffff') {
    uVar25 = 2;
  }
  else {
LAB_0108083c:
    if (wVar26 == wVar23) {
      uVar66 = *(ulong *)(__n + 0x18);
      if (*(ulong *)(__n + 0x10) < uVar66) {
        *(ulong *)(__n + 0x10) = *(ulong *)(__n + 0x10) + 1;
      }
      else {
        (**(code **)(*(long *)__n + 0x50))(__n);
        uVar66 = extraout_x1_07;
      }
      if ((string *)unaff_x22 != (string *)0xffffffffffffffff) goto LAB_0108073c;
      uVar25 = 4;
    }
    else {
      uVar25 = 4;
    }
  }
LAB_01080720:
  ios::clear((ios *)(__Unwind_Resume_or_Rethrow + 0x13b6000),
             uVar25 | *(uint *)(__Unwind_Resume_or_Rethrow + 0x13b6020));
  uVar66 = extraout_x1_06;
LAB_0108073c:
  auVar79._8_8_ = uVar66;
  auVar79._0_8_ = &PTR___progname_013b6000;
  return auVar79;
switchD_010681d8_caseD_26:
  psVar31 = (string *)this_02;
  this_02 = (undefined **)psVar60;
  if (((uint)param_4 & (uint)psVar36) != 0) {
    do {
      psVar60 = (string *)this_02;
      if ((long)auVar93._0_8_ <= (long)param_5) break;
      plVar38 = *(locale **)(__n + 0x18);
      unaff_x21 = *(locale **)(__n + 0x10);
      lVar61 = -1 - (long)plVar40;
      plVar48 = (locale *)((long)plVar38 - (long)unaff_x21 >> 2);
      plVar40 = auVar93._0_8_ + lVar61;
      if ((long)plVar48 < (long)(auVar93._0_8_ + lVar61)) {
        plVar40 = plVar48;
      }
      if ((long)plVar40 < 2) {
        *(int *)this_02 = (int)psVar31;
        *(locale **)((long)unaff_x22 + 8) = param_5;
        psVar60 = (string *)((long)this_02 + 4);
        if (unaff_x21 < plVar38) {
          psVar31 = (string *)(ulong)*(uint *)unaff_x21;
          *(locale **)(__n + 0x10) = unaff_x21 + 4;
        }
        else {
          psVar31 = (string *)(**(code **)(*(long *)__n + 0x50))(__n);
        }
        if ((int)psVar31 == -1) goto switchD_01067504_caseD_c6;
        if (*(uint **)(__n + 0x18) <= *(uint **)(__n + 0x10)) {
          psVar31 = (string *)(**(code **)(*(long *)__n + 0x48))(__n);
          goto switchD_01067504_caseD_c6;
        }
        psVar31 = (string *)(ulong)**(uint **)(__n + 0x10);
        plVar40 = *(locale **)((long)unaff_x22 + 8);
      }
      else {
        pwVar30 = wmemchr((wchar_t *)unaff_x21,wVar26,(size_t)plVar40);
        if (pwVar30 != (wchar_t *)0x0) {
          plVar40 = (locale *)((long)pwVar30 - (long)unaff_x21 >> 2);
        }
        plVar38 = plVar40;
switchD_010681d8_caseD_a4:
        wmemcpy((wchar_t *)this_02,(wchar_t *)unaff_x21,(size_t)plVar40);
        lVar43 = *(long *)(__n + 0x10);
        lVar61 = *(long *)((long)unaff_x22 + 8);
        psVar60 = psVar60 + (long)plVar38 * 4;
        uVar47 = *(ulong *)(__n + 0x18);
        uVar66 = lVar43 + (long)plVar38 * 4;
        *(ulong *)(__n + 0x10) = uVar66;
        plVar40 = plVar38 + lVar61;
        *(locale **)((long)unaff_x22 + 8) = plVar40;
        if (uVar66 < uVar47) goto code_r0x01080b40;
        psVar31 = (string *)(**(code **)(*(long *)__n + 0x48))(__n);
switchD_01067504_caseD_c6:
        plVar40 = *(locale **)((long)unaff_x22 + 8);
      }
      param_5 = plVar40 + 1;
      this_02 = (undefined **)psVar60;
      if (wVar26 == (wchar_t)psVar31 || (wchar_t)psVar31 == L'\xffffffff') break;
    } while( true );
  }
switchD_010681d8_caseD_22:
  if ((wchar_t)psVar31 == L'\xffffffff') {
    uVar66 = 2;
  }
  else {
    uVar66 = 4;
    if (wVar26 == (wchar_t)psVar31) {
      uVar66 = *(ulong *)(__n + 0x10);
      uVar47 = *(ulong *)(__n + 0x18);
      *(locale **)((long)unaff_x22 + 8) = param_5;
      if (uVar66 < uVar47) {
        this_02 = (undefined **)(uVar66 + 4);
        plVar40 = param_5;
switchD_010681d8_caseD_4b:
        *(undefined ***)(__n + 0x10) = this_02;
        uVar66 = 0;
      }
      else {
        (**(code **)(*(long *)__n + 0x50))(__n);
        plVar40 = *(locale **)((long)unaff_x22 + 8);
        uVar66 = 0;
      }
    }
  }
  if (0 < (long)auVar93._0_8_) {
    *(undefined4 *)psVar60 = 0;
  }
  if (plVar40 == (locale *)0x0) {
    uVar66 = (ulong)((uint)uVar66 | 4);
  }
  else if ((uint)uVar66 == 0) {
    auVar81._8_8_ = uVar66;
    auVar81._0_8_ = unaff_x22;
    return auVar81;
  }
  wios::clear((wios *)((long)unaff_x22 + *(long *)((long)*unaff_x22 + -0x18)),
              (uint)uVar66 |
              *(uint *)((wios *)((long)unaff_x22 + *(long *)((long)*unaff_x22 + -0x18)) + 0x20));
  auVar80._8_8_ = extraout_x1_08;
  auVar80._0_8_ = unaff_x22;
  return auVar80;
switchD_010681d8_caseD_47:
  do {
    uVar66 = auVar76._8_8_;
    auVar75._8_8_ = uVar66;
    auVar75._0_8_ = psVar39;
    if (auVar76._0_4_ < 2) {
      lVar61 = unaff_d9 - (long)unaff_x22;
      if (lVar61 < 1) goto LAB_010766b8;
      auVar75 = __basic_file<char>::xsputn
                          ((__basic_file<char> *)&PTR___progname_013b6000,(char *)unaff_x22,lVar61);
      uVar66 = auVar75._8_8_;
      if (lVar61 != auVar75._0_8_) break;
    }
    uVar66 = auVar75._8_8_;
    psVar39 = auVar75._0_8_;
    if (((long)psVar39 < 1) || ((int)plVar38 != 1)) {
LAB_010766b8:
      if (iVar24 != 0) {
        iVar24 = (**(code **)(*(long *)__n + 0x68))(__n,0xffffffff);
        unaff_x21 = (locale *)(ulong)(iVar24 != -1);
        uVar66 = extraout_x1_01;
      }
      auVar74._0_8_ = (ulong)unaff_x21 & 0xffffffff;
      auVar74._8_8_ = uVar66;
      return auVar74;
    }
    if (iVar24 == 0) break;
    auVar76 = (**(code **)(**(long **)(__n + 0xd0) + 0x18))
                        (*(long **)(__n + 0xd0),auVar93._0_8_,unaff_x22,auStack_30,pcVar27);
    uVar66 = auVar76._8_8_;
    plVar38 = (locale *)(auVar76._0_8_ & 0xffffffff);
  } while (auVar76._0_4_ != 2);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar66;
  return auVar5 << 0x40;
LAB_0108004c:
  uVar66 = auVar78._8_8_;
  uVar25 = auVar78._0_4_;
  __dest = puVar55;
  if (lVar43 < lVar61 + -1) {
    do {
      uVar66 = auVar78._8_8_;
      uVar25 = auVar78._0_4_;
      puVar55 = __dest;
      if (uVar25 == 0xffffffff) break;
      lVar44 = *(long *)(pcVar27 + 0x30);
      uVar2 = *(ushort *)(lVar44 + (auVar78._0_8_ & 0xff) * 2);
      uVar66 = (ulong)uVar2;
      if ((uVar2 >> 0xd & 1) != 0) goto LAB_0108019c;
      pvVar28 = (void *)plVar49[2];
      lVar42 = (lVar61 - lVar43) + -1;
      if (plVar49[3] - (long)pvVar28 < lVar42) {
        lVar42 = plVar49[3] - (long)pvVar28;
      }
      if (lVar42 < 2) {
        *__dest = auVar78[0];
        puVar55 = __dest + 1;
        lVar43 = lVar43 + 1;
        pbVar37 = (byte *)plVar49[3];
        if ((byte *)plVar49[2] < pbVar37) {
          pbVar29 = (byte *)plVar49[2] + 1;
          plVar49[2] = (long)pbVar29;
        }
        else {
          iVar24 = (**(code **)(*plVar49 + 0x50))(plVar49);
          auVar78._8_8_ = extraout_x1_05;
          auVar78._0_8_ = 0xffffffff;
          if (iVar24 == -1) goto LAB_0108004c;
          pbVar29 = (byte *)plVar49[2];
          pbVar37 = (byte *)plVar49[3];
        }
        if (pbVar29 < pbVar37) {
          auVar78._1_7_ = 0;
          auVar78[0] = *pbVar29;
          auVar78._8_8_ = pbVar37;
        }
        else {
          auVar78 = (**(code **)(*plVar49 + 0x48))(plVar49);
        }
        goto LAB_0108004c;
      }
      pbVar37 = (byte *)((long)pvVar28 + 1);
      pbVar29 = (byte *)((long)pvVar28 + lVar42);
      if (pbVar37 < pbVar29) {
        uVar2 = *(ushort *)(lVar44 + (ulong)*(byte *)((long)pvVar28 + 1) * 2);
        while ((uVar2 >> 0xd & 1) == 0) {
          pbVar37 = pbVar37 + 1;
          if (pbVar37 == pbVar29) goto LAB_010800c8;
          uVar2 = *(ushort *)(lVar44 + (ulong)*pbVar37 * 2);
        }
      }
      pbVar29 = pbVar37;
LAB_010800c8:
      sVar52 = (long)pbVar29 - (long)pvVar28;
      puVar55 = __dest + sVar52;
      lVar43 = lVar43 + sVar52;
      memcpy(__dest,pvVar28,sVar52);
      uVar66 = plVar49[2];
      plVar49[2] = uVar66 + sVar52;
      if ((ulong)plVar49[3] <= uVar66 + sVar52) goto LAB_010801fc;
      auVar78._1_7_ = 0;
      auVar78[0] = *(byte *)(uVar66 + sVar52);
      auVar78._8_8_ = uVar66;
      uVar25 = (uint)*(byte *)(uVar66 + sVar52);
      __dest = puVar55;
      if (lVar61 + -1 <= lVar43) break;
    } while( true );
  }
  if (uVar25 == 0xffffffff) {
    *puVar55 = 0;
    lVar61 = (long)*this_02;
    uVar25 = 6;
    if (lVar43 != 0) {
      uVar25 = 2;
    }
    *(undefined8 *)((long)this_02 + *(long *)(lVar61 + -0x18) + 0x10) = 0;
    goto LAB_01080168;
  }
LAB_0108019c:
  *puVar55 = 0;
  lVar61 = (long)*this_02;
  *(undefined8 *)((long)this_02 + *(long *)(lVar61 + -0x18) + 0x10) = 0;
  if (lVar43 == 0) {
    uVar25 = 4;
LAB_01080168:
    ios::clear((ios *)((long)this_02 + *(long *)(lVar61 + -0x18)),
               uVar25 | *(uint *)((ios *)((long)this_02 + *(long *)(lVar61 + -0x18)) + 0x20));
    uVar66 = extraout_x1_04;
  }
  auVar77._8_8_ = uVar66;
  auVar77._0_8_ = this_02;
  return auVar77;
switchD_010681d8_caseD_2e:
  while( true ) {
    unaff_x21 = unaff_x21 + 1;
    *(wstreambuf *)(plVar38 + (long)this_02) = SUB81(pcVar27,0);
    *(wstreambuf *)(plVar38 + 0x108) = SUB81(pcVar27,0);
    if (unaff_x21 == auVar93._0_8_) break;
    pcVar27 = (ctype *)(ulong)(byte)*unaff_x21;
    if (psVar36 == (string *)0xff) {
      *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
      (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
      psVar39 = (string *)0x1;
      psVar36 = (string *)0x0;
      *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    }
    else {
      psVar39 = psVar36 + 1;
    }
    *(string **)(plVar38 + 0x100) = psVar39;
    this_02 = (undefined **)psVar36;
    psVar36 = psVar39;
  }
  auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 8));
  return auVar93;
switchD_010681d8_caseD_20:
  do {
    lVar1 = *unaff_x21;
    if (psVar36 == (string *)0xff) {
      *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
      (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
      psVar39 = (string *)0x1;
      psVar36 = (string *)0x0;
      *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    }
    else {
      psVar39 = psVar36 + 1;
    }
    *(string **)(plVar38 + 0x100) = psVar39;
    unaff_x21 = unaff_x21 + 1;
    plVar38[(long)psVar36] = lVar1;
    plVar38[0x108] = lVar1;
    psVar36 = psVar39;
  } while (unaff_x21 != auVar93._0_8_);
  unaff_x21 = (locale *)&DAT_01318c08;
  FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 8));
  pcVar27 = (ctype *)&DAT_01318c0a;
  psVar36 = *(string **)(plVar38 + 0x100);
  do {
    bVar17 = psVar36 == (string *)0xff;
    unaff_x22 = (undefined **)(ulong)(byte)*unaff_x21;
switchD_010681d8_caseD_b6:
    this_02 = (undefined **)psVar36;
    if (bVar17) {
      param_4 = *(code **)(plVar38 + 0x110);
      this_02 = (undefined **)plVar38;
switchD_010681d8_caseD_48:
      *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
      (*param_4)(this_02);
      psVar36 = (string *)0x1;
      this_02 = (undefined **)0x0;
      plVar40 = (locale *)(*(long *)(plVar38 + 0x138) + 1);
switchD_010681d8_caseD_68:
      *(locale **)(plVar38 + 0x138) = plVar40;
    }
    else {
      psVar36 = (string *)((long)this_02 + 1);
    }
    *(string **)(plVar38 + 0x100) = psVar36;
    unaff_x21 = unaff_x21 + 1;
    *(wstreambuf *)(plVar38 + (long)this_02) = SUB81(unaff_x22,0);
    bVar17 = unaff_x21 == (locale *)pcVar27;
switchD_010681d8_caseD_27:
    *(wstreambuf *)(plVar38 + 0x108) = SUB81(unaff_x22,0);
switchD_010681d8_caseD_e1:
  } while (!bVar17);
  plVar40 = (locale *)(ulong)*(uint *)(__n + 0x10);
  unaff_x21 = (locale *)(asStack_7e + -0x22);
  psVar36 = (string *)&chrono::_V2::system_clock::is_steady;
switchD_010681d8_caseD_59:
  sVar52 = 0;
  sprintf((char *)unaff_x21,(char *)(psVar36 + 0x998),(long)((int)plVar40 + 1));
  sVar35 = strlen((char *)unaff_x21);
  lVar61 = *(long *)(plVar38 + 0x100);
  lVar43 = lVar61;
  if (sVar35 != 0) {
    do {
      lVar1 = unaff_x21[sVar52];
      if (lVar43 == 0xff) {
        *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
        (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
        lVar61 = 1;
        lVar43 = 0;
        *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
      }
      else {
        lVar61 = lVar43 + 1;
      }
      *(long *)(plVar38 + 0x100) = lVar61;
      sVar52 = sVar52 + 1;
      plVar38[lVar43] = lVar1;
      plVar38[0x108] = lVar1;
      lVar43 = lVar61;
    } while (sVar52 != sVar35);
  }
  if (lVar61 == 0xff) {
    *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
    (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
    lVar43 = 1;
    lVar61 = 0;
    *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
  }
  else {
    lVar43 = lVar61 + 1;
  }
  *(long *)(plVar38 + 0x100) = lVar43;
  auVar8._8_8_ = lVar61;
  auVar8._0_8_ = 0x7d;
  *(wstreambuf *)(plVar38 + lVar61) = (wstreambuf)0x7d;
  *(wstreambuf *)(plVar38 + 0x108) = (wstreambuf)0x7d;
  return auVar8;
switchD_010681d8_caseD_8:
  if (!bVar17) {
    return auVar76;
  }
  auVar93._0_8_ = *(locale **)(plVar38 + 0x100);
  auVar11._8_8_ = 0x10681dc;
  auVar11._0_8_ = auVar93._0_8_;
  auVar10._8_8_ = 0x10681dc;
  auVar10._0_8_ = auVar93._0_8_;
  if (auVar93._0_8_ == unaff_x21) {
    *(locale **)(plVar38 + 0x100) = unaff_x21 + -2;
    return auVar11;
  }
  return auVar10;
switchD_010681d8_caseD_2d:
  while (!bVar17) {
    lVar1 = unaff_x21[(long)auVar93._0_8_];
    pcVar27 = (ctype *)(ulong)(byte)lVar1;
    if (psVar34 == (string *)0xff) {
      *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
      (**(code **)(plVar38 + 0x110))(plVar38,0xff,*(undefined8 *)(plVar38 + 0x118));
      psVar36 = (string *)0x1;
      psVar34 = (string *)0x0;
      *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    }
    else {
      psVar36 = psVar34 + 1;
    }
    *(string **)(plVar38 + 0x100) = psVar36;
    unaff_x21 = unaff_x21 + 1;
    plVar38[(long)psVar34] = lVar1;
    bVar17 = unaff_x21 == (locale *)0x1a;
switchD_010681d8_caseD_41:
    *(wstreambuf *)(plVar38 + 0x108) = SUB81(pcVar27,0);
    psVar34 = psVar36;
  }
  auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 8));
  return auVar93;
switchD_010681d8_caseD_63:
  while( true ) {
    if (bVar17) {
      *(wstreambuf *)(plVar38 + 0xff) = (wstreambuf)0x0;
      (**(code **)(plVar38 + 0x110))(plVar38,psVar36,*(undefined8 *)(plVar38 + 0x118));
      psVar39 = (string *)0x1;
      psVar36 = (string *)0x0;
      *(long *)(plVar38 + 0x138) = *(long *)(plVar38 + 0x138) + 1;
    }
    else {
      psVar39 = psVar36 + 1;
    }
    *(string **)(plVar38 + 0x100) = psVar39;
    unaff_x21 = unaff_x21 + 1;
    *(wstreambuf *)(plVar38 + (long)psVar36) = SUB81(pcVar27,0);
    *(wstreambuf *)(plVar38 + 0x108) = SUB81(pcVar27,0);
    if (unaff_x21 == (locale *)0x1c) break;
    bVar17 = psVar39 == (string *)0xff;
    pcVar27 = (ctype *)(ulong)(byte)unaff_x21[(long)auVar93._0_8_];
    psVar36 = psVar39;
  }
  auVar93 = FUN_0108335c(plVar38,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(__n + 8));
  return auVar93;
}

