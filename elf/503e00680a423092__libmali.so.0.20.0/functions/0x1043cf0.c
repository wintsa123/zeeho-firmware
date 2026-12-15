// 功能：功能未能确认；可见对 string::reserve、SUB84 的调用。
// rea decompile_all
// name: std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<true>
// address: 0x1043cf0
// body: available
// range: 0x1043cf0-0x104498f inclusive
// range: 0x10502f4-0x1050303 inclusive
// range: 0x1050ef4-0x1050f0f inclusive
// range: 0x1050f2c-0x1050f2f inclusive
// range: 0x105bbac-0x105bbb7 inclusive
// range: 0x105bbc4-0x105bbcf inclusive
// range: 0x105bbf8-0x105bc03 inclusive
// range: 0x105f310-0x105f317 inclusive
// range: 0x1060014-0x106001f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1050300 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1050f0c to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1050f2c to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105bbb4 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105bbc8 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105bbcc to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105bc00 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal ca
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0105bbb4) */
/* WARNING: Removing unreachable block (ram,0x01060dbc) */
/* WARNING: Removing unreachable block (ram,0x0105e468) */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0105dff4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<true>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined1  [16]
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<true>
          (undefined8 param_1,_Impl *param_2,undefined8 param_3,undefined **UNRECOVERED_JUMPTABLE,
          undefined **param_5,_Impl *param_6,uint *param_7,string *param_8)

{
  collate<wchar_t> *this;
  wios *pwVar1;
  _Impl _Var2;
  undefined1 auVar3 [16];
  wchar_t *__s;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  wstring *this_00;
  ulong uVar11;
  streambuf *psVar12;
  ulong uVar13;
  int iVar9;
  uint uVar10;
  long *plVar14;
  undefined8 extraout_x0;
  _Impl *p_Var15;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  wchar_t *pwVar16;
  wchar_t *pwVar17;
  size_t sVar18;
  undefined **ppuVar19;
  _Impl *p_Var20;
  allocator *paVar21;
  moneypunct *pmVar22;
  moneypunct *pmVar23;
  char *pcVar24;
  undefined8 *puVar25;
  wchar_t *pwVar26;
  ctype *pcVar27;
  int iVar28;
  uint uVar29;
  code *pcVar30;
  undefined8 extraout_x1;
  ulong extraout_x1_00;
  ulong extraout_x1_01;
  ulong extraout_x1_02;
  ulong extraout_x1_03;
  undefined8 extraout_x1_04;
  ulong extraout_x1_05;
  ulong extraout_x1_06;
  ulong extraout_x1_07;
  ulong extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 *extraout_x1_13;
  undefined8 extraout_x1_14;
  __locale_struct *extraout_x1_15;
  __locale_struct *extraout_x1_16;
  __locale_struct *extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 uVar31;
  _Impl **pp_Var32;
  long lVar33;
  _Impl *p_Var34;
  uint *puVar35;
  code *extraout_x8;
  code *extraout_x8_00;
  code *extraout_x8_01;
  code *extraout_x8_02;
  code *extraout_x8_03;
  code *extraout_x8_04;
  code *extraout_x8_05;
  code *extraout_x8_06;
  code *extraout_x8_07;
  code *extraout_x8_08;
  code *extraout_x8_09;
  code *extraout_x8_10;
  code *extraout_x8_11;
  code *extraout_x8_12;
  code *extraout_x8_13;
  code *extraout_x8_14;
  code *extraout_x8_15;
  code *extraout_x8_16;
  code *extraout_x8_17;
  code *extraout_x8_18;
  code *extraout_x8_19;
  code *extraout_x8_20;
  code *extraout_x8_21;
  code *extraout_x8_22;
  code *extraout_x8_23;
  code *pcVar36;
  ulong uVar37;
  locale *this_01;
  _Impl *__s1;
  _Impl *unaff_x21;
  wstring *this_02;
  long *unaff_x24;
  undefined **ppuVar38;
  long lVar39;
  _Impl *unaff_x28;
  ulong uVar40;
  undefined **unaff_d14;
  long lVar41;
  string *unaff_d15;
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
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
  id *in_stack_000002f0;
  undefined1 auStack_7ffffffe [2147483358];
  allocator aaStack_80 [2];
  allocator aaStack_7e [6];
  string *local_78;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  _Impl *local_60;
  _Impl **local_58;
  _Impl *local_50;
  _Impl *local_48;
  streambuf *local_40;
  uint local_38;
  undefined4 uStack_34;
  __use_cache<std::__moneypunct_cache<char,true>> a_Stack_28 [8];
  allocator aaStack_20 [8];
  undefined4 local_18;
  undefined1 *local_10;
  __locale_struct *local_8;
  
  this_01 = (locale *)(param_6 + 0xd0);
  local_38 = (uint)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  local_70 = 0;
  puVar35 = param_7;
  local_78 = param_8;
  local_60 = param_6;
  local_50 = (_Impl *)UNRECOVERED_JUMPTABLE;
  local_48 = (_Impl *)param_5;
  local_40 = (streambuf *)param_2;
  this_00 = (wstring *)use_facet<std::ctype<char>>(this_01);
  uVar11 = __use_cache<std::__moneypunct_cache<char,true>>::operator()(a_Stack_28,this_01);
  uVar37 = uVar11 + 100;
  auVar78._0_8_ = (_Impl *)0x0;
  if (*(long *)(uVar11 + 0x40) != 0) {
    auVar78._0_8_ = *(_Impl **)(uVar11 + 0x50);
    local_70 = (uint)(auVar78._0_8_ != (_Impl *)0x0);
  }
  ppuVar38 = &PTR___progname_013b6000;
  local_10 = &DAT_0140e830;
  if (*(char *)(uVar11 + 0x20) != '\0') {
                    /* try { // try from 01043d90 to 01043d93 has its CatchHandler @ 01044990 */
    string::reserve((string *)&local_10,0x20);
  }
  local_8 = (__locale_struct *)&DAT_0140e830;
                    /* try { // try from 01043dac to 01044947 has its CatchHandler @ 010449b8 */
  string::reserve((string *)&local_8,0x20);
  local_18 = *(uint *)(uVar11 + 0x60);
  this_02 = (wstring *)0x0;
  local_64 = 0;
  local_68 = 0;
  this = (collate<wchar_t> *)(uVar11 + 0x65);
  __s1 = (_Impl *)0x0;
  local_58 = &local_50;
  uVar10 = local_18;
  local_6c = local_70 ^ 1;
  lVar33 = 0;
  uVar40 = 0;
  p_Var34 = (_Impl *)&local_18;
  pcVar36 = extraout_x8;
  _Var2 = local_18._0_1_;
  if (4 < (local_18 & 0xff)) goto LAB_01043ea0;
LAB_01043e1c:
  local_18 = uVar10;
  bVar6 = _Var2 == (_Impl)0x4;
  uVar8 = SUB84(puVar35,0);
  bVar5 = 3 < (uint)auVar78._0_8_;
  pcVar30 = (code *)0x1043e30;
  lVar39 = (long)(short)(&switchD_01043e2c::switchdataD_01315940)[(byte)_Var2] * 4;
  p_Var20 = (_Impl *)(lVar39 + 0x1043e30);
  auVar77._8_8_ = 0x1043e30;
  auVar77._0_8_ = p_Var20;
  uVar10 = (uint)p_Var20;
  auVar78._0_8_ = (_Impl *)((ulong)p_Var20 & 0xffffffff);
  uVar29 = (uint)((ulong)unaff_x24 >> 0x20);
  ppuVar19 = (undefined **)p_Var20;
  p_Var15 = p_Var20;
  switch(_Var2) {
  default:
switchD_01043e2c_caseD_0:
LAB_01043e34:
    unaff_x21 = (_Impl *)0x1;
    break;
  case (_Impl)0x1:
  case (_Impl)0x7:
    istreambuf_iterator<char,std::char_traits<char>>::equal
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
               (istreambuf_iterator *)local_58);
    pcVar36 = extraout_x8_02;
    if ((char)auVar78._0_8_ == '\0') {
      uVar13 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      auVar78._0_8_ = (_Impl *)(uVar13 & 0xff);
      pcVar36 = extraout_x8_03;
      if ((*(ushort *)(*(long *)(this_00 + 0x30) + (long)auVar78._0_8_ * 2) >> 0xd & 1) != 0) {
        if (local_40 == (streambuf *)0x0) goto switchD_01043e2c_caseD_0;
        streambuf::sbumpc(local_40);
        local_38 = 0xffffffff;
        pcVar36 = extraout_x8_04;
        goto LAB_01043e34;
      }
    }
    unaff_x21 = (_Impl *)0x0;
    break;
  case (_Impl)0x2:
  case (_Impl)0x8:
    if ((((*(uint *)(local_60 + 0x18) >> 9 & 1) != 0) || (1 < uVar40)) ||
       (iVar9 = (int)this_02, iVar9 == 0)) {
LAB_0104411c:
      unaff_d14 = *(undefined ***)(uVar11 + 0x30);
      this_01 = (locale *)0x0;
      unaff_d15 = (string *)0xffffffff;
      if (local_40 == (streambuf *)0x0) goto LAB_01044494;
LAB_01044134:
      if (local_38 == 0xffffffff) {
        p_Var34 = *(_Impl **)(local_40 + 0x18);
        if (*(_Impl **)(local_40 + 0x10) < p_Var34) {
          auVar78._0_8_ = (_Impl *)(ulong)(byte)**(_Impl **)(local_40 + 0x10);
        }
        else {
          (**(code **)(*(long *)local_40 + 0x48))();
          pcVar36 = extraout_x8_17;
          if ((int)auVar78._0_8_ == -1) {
            local_40 = (streambuf *)0x0;
            goto LAB_01044494;
          }
        }
        local_38 = (uint)auVar78._0_8_;
      }
      iVar9 = 0;
      if (local_50 == (_Impl *)0x0) goto LAB_01044164;
      p_Var34 = (_Impl *)((ulong)local_48 & 0xffffffff);
      iVar28 = 0;
      if ((int)local_48 == -1) goto LAB_010444b0;
LAB_0104415c:
      if (iVar9 != iVar28) {
LAB_01044164:
        do {
          uVar10 = local_18;
          if (this_01 == (locale *)unaff_d14) goto LAB_01043ea0;
          if (local_40 == (streambuf *)0x0) {
LAB_01044794:
            auVar78._0_8_ = *(_Impl **)(uVar11 + 0x28);
            if (auVar78._0_8_[(long)this_01] != (_Impl)0xff) goto LAB_01044194;
          }
          else {
            if (local_38 == 0xffffffff) {
              p_Var34 = *(_Impl **)(local_40 + 0x18);
              if (*(_Impl **)(local_40 + 0x10) < p_Var34) {
                auVar78._0_8_ = (_Impl *)(ulong)(byte)**(_Impl **)(local_40 + 0x10);
              }
              else {
                (**(code **)(*(long *)local_40 + 0x48))();
                pcVar36 = extraout_x8_16;
                if ((int)auVar78._0_8_ == -1) {
                  local_40 = (streambuf *)0x0;
                  goto LAB_01044794;
                }
              }
              local_38 = (uint)auVar78._0_8_;
              if ((uint)(byte)*(_Impl *)(this_01 + *(long *)(uVar11 + 0x28)) !=
                  ((uint)auVar78._0_8_ & 0xff)) goto LAB_01044194;
              if (local_40 == (streambuf *)0x0) goto LAB_01044490;
            }
            else {
              p_Var34 = (_Impl *)(ulong)(byte)*(_Impl *)(this_01 + *(long *)(uVar11 + 0x28));
              if ((uint)(byte)*(_Impl *)(this_01 + *(long *)(uVar11 + 0x28)) != (local_38 & 0xff))
              goto LAB_01044194;
            }
            p_Var34 = *(_Impl **)(local_40 + 0x18);
            if (*(_Impl **)(local_40 + 0x10) < p_Var34) {
              local_38 = 0xffffffff;
              *(_Impl **)(local_40 + 0x10) = *(_Impl **)(local_40 + 0x10) + 1;
            }
            else {
              (**(code **)(*(long *)local_40 + 0x50))();
              local_38 = 0xffffffff;
              pcVar36 = extraout_x8_13;
            }
          }
LAB_01044490:
          this_01 = this_01 + 1;
          if (local_40 != (streambuf *)0x0) goto LAB_01044134;
LAB_01044494:
          if (local_50 == (_Impl *)0x0) break;
          p_Var34 = (_Impl *)((ulong)local_48 & 0xffffffff);
          iVar9 = 1;
          iVar28 = 0;
          if ((int)local_48 != -1) goto LAB_0104415c;
LAB_010444b0:
          p_Var34 = *(_Impl **)(local_50 + 0x18);
          if (*(_Impl **)(local_50 + 0x10) < p_Var34) {
            auVar78._0_8_ = (_Impl *)(ulong)(byte)**(_Impl **)(local_50 + 0x10);
          }
          else {
            (**(code **)(*(long *)local_50 + 0x48))();
            pcVar36 = extraout_x8_18;
            if ((int)auVar78._0_8_ == -1) goto code_r0x010447e0;
          }
          local_48 = (_Impl *)CONCAT44(local_48._4_4_,(int)auVar78._0_8_);
          if (iVar9 == 0) break;
        } while( true );
      }
      if (this_01 != (locale *)unaff_d14) {
LAB_01044194:
        if (this_01 == (locale *)0x0) {
          this_01 = (locale *)0x0;
          uVar10 = local_18;
          if ((*(uint *)(local_60 + 0x18) >> 9 & 1) == 0) goto LAB_01043ea0;
        }
        goto LAB_010441a4;
      }
      unaff_x21 = (_Impl *)0x1;
      goto code_r0x01043e80;
    }
    if (iVar9 == 1) {
      if (((local_70 == 0) && (local_18._0_1_ != (_Impl)0x3)) && (local_18._2_1_ != '\x01'))
      goto LAB_01043e90;
      goto LAB_0104411c;
    }
    unaff_x21 = (_Impl *)0x1;
    if (iVar9 == 2) {
      if (local_18._3_1_ != '\x04') {
        if (local_70 == 0) goto LAB_01043e90;
        if (local_18._3_1_ != '\x03') goto LAB_01043e90;
      }
      goto LAB_0104411c;
    }
    goto code_r0x01043e80;
  case (_Impl)0x3:
  case (_Impl)0x9:
    auVar78._0_8_ = *(_Impl **)(uVar11 + 0x40);
    if (auVar78._0_8_ != (_Impl *)0x0) {
      istreambuf_iterator<char,std::char_traits<char>>::equal
                ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                 (istreambuf_iterator *)local_58);
      pcVar36 = extraout_x8_19;
      if ((char)auVar78._0_8_ == '\0') {
        istreambuf_iterator<char,std::char_traits<char>>::_M_get
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        pcVar36 = extraout_x8_20;
        if ((uint)**(byte **)(uVar11 + 0x38) == ((uint)auVar78._0_8_ & 0xff)) {
          uVar40 = *(ulong *)(uVar11 + 0x40);
          uVar10 = local_18;
          if (local_40 == (streambuf *)0x0) goto LAB_01043ea0;
          streambuf::sbumpc(local_40);
          unaff_x21 = (_Impl *)0x1;
          local_38 = 0xffffffff;
          pcVar36 = extraout_x8_21;
          goto code_r0x01043e80;
        }
      }
      auVar78._0_8_ = *(_Impl **)(uVar11 + 0x50);
      if (auVar78._0_8_ == (_Impl *)0x0) {
        auVar78._0_8_ = *(_Impl **)(uVar11 + 0x40);
        if (auVar78._0_8_ == (_Impl *)0x0) {
          unaff_x21 = (_Impl *)(ulong)local_6c;
          goto LAB_01043e7c;
        }
      }
      else {
LAB_0104440c:
        istreambuf_iterator<char,std::char_traits<char>>::equal
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                   (istreambuf_iterator *)local_58);
        pcVar36 = extraout_x8_05;
        if ((char)auVar78._0_8_ == '\0') {
          istreambuf_iterator<char,std::char_traits<char>>::_M_get
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          pcVar36 = extraout_x8_22;
          if ((uint)**(byte **)(uVar11 + 0x48) == ((uint)auVar78._0_8_ & 0xff)) {
            uVar40 = *(ulong *)(uVar11 + 0x50);
            if (local_40 != (streambuf *)0x0) {
              streambuf::sbumpc(local_40);
              unaff_x21 = (_Impl *)0x1;
              local_68 = 1;
              local_38 = 0xffffffff;
              pcVar36 = extraout_x8_23;
              goto code_r0x01043e80;
            }
            goto LAB_01044430;
          }
        }
        auVar78._0_8_ = (_Impl *)0x0;
        if ((*(long *)(uVar11 + 0x40) == 0) ||
           (auVar78._0_8_ = *(_Impl **)(uVar11 + 0x50), auVar78._0_8_ != (_Impl *)0x0))
        goto LAB_010440c8;
      }
LAB_01044430:
      local_68 = 1;
      unaff_x21 = (_Impl *)0x1;
code_r0x01043e80:
      do {
        if (3 < (int)this_02 + 1) goto LAB_01044268;
LAB_01043e90:
        this_02 = this_02 + 1;
        _Var2 = ((_Impl *)&local_18)[(long)this_02];
        uVar10 = local_18;
        if ((byte)_Var2 < 5) goto LAB_01043e1c;
LAB_01043ea0:
        local_18 = uVar10;
        unaff_x21 = (_Impl *)0x1;
      } while( true );
    }
    auVar78._0_8_ = *(_Impl **)(uVar11 + 0x50);
    if (auVar78._0_8_ != (_Impl *)0x0) goto LAB_0104440c;
LAB_010440c8:
    unaff_x21 = (_Impl *)(ulong)local_6c;
LAB_01043e7c:
    if ((int)unaff_x21 != 0) goto code_r0x01043e80;
    goto LAB_01044268;
  case (_Impl)0x4:
  case (_Impl)0xa:
    unaff_d15 = (string *)&local_10;
    unaff_d14 = &PTR_id_013b5000;
    if (local_40 == (streambuf *)0x0) goto LAB_01044054;
LAB_01043f64:
    uVar10 = (uint)auVar78._0_8_;
    if (local_38 == 0xffffffff) {
      p_Var34 = *(_Impl **)(local_40 + 0x18);
      if (*(_Impl **)(local_40 + 0x10) < p_Var34) {
        uVar29 = (uint)(byte)**(_Impl **)(local_40 + 0x10);
      }
      else {
        (**(code **)(*(long *)local_40 + 0x48))();
        pcVar36 = extraout_x8_15;
        uVar29 = uVar10;
        if (uVar10 == 0xffffffff) {
          local_40 = (streambuf *)0x0;
          goto LAB_01044054;
        }
      }
      local_38 = uVar29;
      if (local_50 == (_Impl *)0x0) {
        if (local_40 != (streambuf *)0x0) goto LAB_01043f9c;
        goto LAB_01044514;
      }
    }
    else if (local_50 == (_Impl *)0x0) goto LAB_01043fa8;
    this_01 = (locale *)0x0;
    p_Var34 = (_Impl *)((ulong)local_48 & 0xffffffff);
    iVar9 = 0;
    if ((int)local_48 == -1) goto LAB_01044070;
LAB_01043f8c:
    if ((int)this_01 != iVar9) {
      do {
        if (local_40 == (streambuf *)0x0) {
LAB_01044514:
          p_Var34 = (_Impl *)0xa;
          this_01 = (locale *)0xff;
          p_Var20 = memchr(this,0xff,10);
          pcVar36 = extraout_x8_06;
          if (p_Var20 != (_Impl *)0x0) goto LAB_01043fc0;
LAB_0104452c:
          auVar78._0_8_ = (_Impl *)0x0;
          iVar9 = (int)__s1;
          if (((uint)*(byte *)(uVar11 + 0x21) == (uint)this_01) && ((int)lVar33 == 0)) {
            if (*(int *)(uVar11 + 0x58) < 1) break;
            __s1 = (_Impl *)0x0;
            lVar33 = 1;
            local_64 = iVar9;
          }
          else {
            if (((*(char *)(uVar11 + 0x20) == '\0') ||
                ((uint)*(byte *)(uVar11 + 0x22) != (uint)this_01)) || ((int)lVar33 != 0)) break;
            if (iVar9 == 0) {
              unaff_x21 = (_Impl *)0x0;
              goto LAB_01044098;
            }
            lVar39 = *(long *)(local_10 + -0x18);
            this_01 = (locale *)(lVar39 + 1);
            if ((*(_Impl **)(local_10 + -0x10) < this_01) || (0 < *(int *)(local_10 + -8))) {
              string::reserve(unaff_d15,(ulong)this_01);
              lVar39 = *(long *)(local_10 + -0x18);
              pcVar36 = extraout_x8_08;
            }
            local_10[lVar39] = (char)__s1;
            __s1 = (_Impl *)0x0;
            p_Var34 = (_Impl *)(local_10 + -0x18);
            if (p_Var34 != (_Impl *)&string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(local_10 + -8) = 0;
              *(locale **)(local_10 + -0x18) = this_01;
              *(_Impl *)(this_01 + (long)local_10) = (_Impl)0x0;
            }
          }
        }
        else {
LAB_01043f9c:
          if (local_38 == 0xffffffff) {
            if (*(byte **)(local_40 + 0x10) < *(byte **)(local_40 + 0x18)) {
              uVar13 = (ulong)**(byte **)(local_40 + 0x10);
            }
            else {
              uVar13 = (**(code **)(*(long *)local_40 + 0x48))();
              if ((int)uVar13 == -1) {
                uVar10 = 0xff;
                local_40 = (streambuf *)0x0;
                this_01 = (locale *)0xff;
                goto LAB_01043fb0;
              }
            }
            local_38 = (uint)uVar13;
            this_01 = (locale *)(uVar13 & 0xff);
            uVar10 = local_38 & 0xff;
          }
          else {
LAB_01043fa8:
            this_01 = (locale *)(ulong)(byte)local_38;
            uVar10 = local_38 & 0xff;
          }
LAB_01043fb0:
          p_Var34 = (_Impl *)0xa;
          p_Var20 = memchr(this,uVar10,10);
          pcVar36 = extraout_x8_00;
          if (p_Var20 == (_Impl *)0x0) goto LAB_0104452c;
LAB_01043fc0:
          pcVar30 = (code *)local_8;
switchD_01043e2c_caseD_2c:
          auVar78._0_8_ = p_Var20 + -uVar37;
          pcVar24 = ((__locale_struct *)((long)pcVar30 + -0xe8))->__names[10];
          param_5 = (undefined **)((__locale_struct *)((long)pcVar30 + -0xe8))->__names[0xb];
          UNRECOVERED_JUMPTABLE = (undefined **)**(undefined8 **)((long)unaff_d14 + 0xc70);
          this_01 = (locale *)(pcVar24 + 1);
          _Var2 = *(_Impl *)((long)UNRECOVERED_JUMPTABLE + (long)auVar78._0_8_);
          if ((param_5 < this_01) ||
             (0 < *(int *)(((__locale_struct *)((long)pcVar30 + -0xe8))->__names + 0xc))) {
            string::reserve((string *)&local_8,(ulong)this_01);
            pcVar24 = local_8[-1].__names[10];
            pcVar30 = (code *)local_8;
            pcVar36 = extraout_x8_01;
          }
          *(_Impl *)(pcVar24 + (long)((__locale_struct *)pcVar30)->__locales) = _Var2;
          p_Var34 = (_Impl *)(local_8[-1].__names + 10);
          if (p_Var34 != (_Impl *)&string::_Rep::_S_empty_rep_storage) {
            *(undefined4 *)(local_8[-1].__names + 0xc) = 0;
            local_8[-1].__names[10] = (char *)this_01;
            *(_Impl *)(this_01 + (long)local_8->__locales) = (_Impl)0x0;
          }
          __s1 = (_Impl *)(ulong)((int)__s1 + 1);
        }
        if (local_40 != (streambuf *)0x0) {
          p_Var34 = *(_Impl **)(local_40 + 0x18);
          if (*(_Impl **)(local_40 + 0x10) < p_Var34) {
            *(_Impl **)(local_40 + 0x10) = *(_Impl **)(local_40 + 0x10) + 1;
          }
          else {
            (**(code **)(*(long *)local_40 + 0x50))();
            pcVar36 = extraout_x8_12;
          }
          local_38 = 0xffffffff;
          if (local_40 != (streambuf *)0x0) goto LAB_01043f64;
        }
LAB_01044054:
        uVar10 = (uint)auVar78._0_8_;
        if (local_50 == (_Impl *)0x0) break;
        p_Var34 = (_Impl *)((ulong)local_48 & 0xffffffff);
        this_01 = (locale *)0x1;
        iVar9 = 0;
        if ((int)local_48 != -1) goto LAB_01043f8c;
LAB_01044070:
        p_Var34 = *(_Impl **)(local_50 + 0x18);
        if (*(_Impl **)(local_50 + 0x10) < p_Var34) {
          uVar10 = (uint)(byte)**(_Impl **)(local_50 + 0x10);
        }
        else {
          (**(code **)(*(long *)local_50 + 0x48))();
          pcVar36 = extraout_x8_14;
          if (uVar10 == 0xffffffff) goto code_r0x0104472c;
        }
        local_48 = (_Impl *)CONCAT44(local_48._4_4_,uVar10);
        if ((int)this_01 == 0) break;
      } while( true );
    }
    unaff_x21 = (_Impl *)0x1;
LAB_01044098:
    auVar78._0_8_ = (_Impl *)local_8[-1].__names[10];
    if (auVar78._0_8_ != (_Impl *)0x0) goto LAB_01043e7c;
    goto LAB_010441a4;
  case (_Impl)0xc:
  case (_Impl)0x14:
  case (_Impl)0x1c:
  case (_Impl)0x24:
  case (_Impl)0x30:
  case (_Impl)0x3c:
  case (_Impl)0x44:
  case (_Impl)0x50:
  case (_Impl)0x58:
  case (_Impl)0x64:
  case (_Impl)0x6a:
  case (_Impl)0x84:
  case (_Impl)0x8a:
  case (_Impl)0xa4:
  case (_Impl)0xb4:
  case (_Impl)0xc0:
  case (_Impl)0xcc:
  case (_Impl)0xd8:
  case (_Impl)0xe0:
  case (_Impl)0xf8:
    auVar78 = __dynamic_cast(p_Var20,&locale::facet::typeinfo,*(undefined8 *)(p_Var34 + 0x858),0);
    if (auVar78._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      __cxa_bad_cast();
    }
    return auVar78;
  case (_Impl)0xd:
    auVar78 = __dynamic_cast(p_Var20,&locale::facet::typeinfo,*(undefined8 *)(p_Var34 + 0x338),0);
    if (auVar78._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      __cxa_bad_cast();
    }
    return auVar78;
  case (_Impl)0xe:
    *(undefined8 *)p_Var20 = 0x17ffffcb52800010;
    auVar72._8_8_ = 0x17ffffcb52800010;
    auVar72._0_8_ = p_Var20;
    return auVar72;
  case (_Impl)0xf:
  case (_Impl)0x18:
  case (_Impl)0x49:
  case (_Impl)0xf4:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(unaff_x28);
  case (_Impl)0x10:
  case (_Impl)0x19:
  case (_Impl)0x21:
  case (_Impl)0x36:
    p_Var20 = *(_Impl **)(param_6 + 0x100);
  case (_Impl)0xac:
    if (p_Var20 == (_Impl *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    p_Var34 = *(_Impl **)p_Var20;
switchD_01043e2c_caseD_6e:
    pcVar30 = *(code **)(param_6 + 0xe8);
switchD_01043e2c_caseD_79:
    pcVar36 = *(code **)(p_Var34 + 0x38);
switchD_01043e2c_caseD_3f:
    (*pcVar36)(p_Var20,pcVar30);
    pcVar30 = (code *)(ulong)uVar29;
switchD_01043e2c_caseD_4b:
    if ((int)pcVar30 != 0) {
switchD_01043e2c_caseD_db:
      wios::clear((wios *)(this_01 + *(long *)(*(long *)this_01 + -0x18)),
                  (uint)pcVar30 |
                  *(uint *)((wios *)(this_01 + *(long *)(*(long *)this_01 + -0x18)) + 0x20));
      auVar58._8_8_ = extraout_x1_11;
      auVar58._0_8_ = this_01;
      return auVar58;
    }
    p_Var20 = (_Impl *)this_01;
switchD_01043e2c_caseD_73:
    auVar57._8_8_ = pcVar30;
    auVar57._0_8_ = p_Var20;
    return auVar57;
  case (_Impl)0x11:
  case (_Impl)0x1a:
  case (_Impl)0x22:
  case (_Impl)0x37:
    goto switchD_01043e2c_caseD_11;
  case (_Impl)0x15:
  case (_Impl)0x1d:
  case (_Impl)0xc1:
  case (_Impl)0xcd:
    auVar42._8_8_ = 0x1043e30;
    auVar42._0_8_ = p_Var20;
    return auVar42;
  case (_Impl)0x16:
  case (_Impl)0x5d:
  case (_Impl)0xc6:
  case (_Impl)0xd2:
  case (_Impl)0xea:
    goto switchD_01043e2c_caseD_16;
  case (_Impl)0x17:
  case (_Impl)0xc4:
  case (_Impl)0xd0:
    collate<wchar_t>::~collate((collate<wchar_t> *)p_Var20);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(__s1);
  case (_Impl)0x1e:
  case (_Impl)0xc2:
  case (_Impl)0xce:
    goto switchD_01043e2c_caseD_1e;
  case (_Impl)0x1f:
  case (_Impl)0xc3:
  case (_Impl)0xcf:
    goto switchD_01043e2c_caseD_1f;
  case (_Impl)0x20:
    lVar33 = *(long *)(*(long *)p_Var20 + -0x18);
    if (__s1[lVar33 + 0xe4] != (_Impl)0x0) {
      *(undefined4 *)(__s1 + lVar33 + 0xe0) = 0x1043e30;
      auVar55._8_8_ = 0x1043e30;
      auVar55._0_8_ = __s1;
      return auVar55;
    }
    plVar14 = *(long **)(__s1 + lVar33 + 0xf0);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    (**(code **)(*plVar14 + 0x50))(plVar14,0x20);
    *(undefined4 *)(__s1 + lVar33 + 0xe0) = 0x1043e30;
    __s1[lVar33 + 0xe4] = (_Impl)0x1;
    auVar56._8_8_ = extraout_x1_10;
    auVar56._0_8_ = __s1;
    return auVar56;
  case (_Impl)0x25:
    *(undefined4 *)(p_Var34 + 0x18) = 0x1043e30;
  case (_Impl)0xe1:
    auVar46._8_8_ = 0x1043e30;
    auVar46._0_8_ = p_Var20;
    return auVar46;
  case (_Impl)0x26:
  case (_Impl)0x4c:
  case (_Impl)0xa8:
  case (_Impl)0xb8:
switchD_01043e2c_caseD_1f:
    __s1 = (_Impl *)0x1043e30;
    pcVar30 = (code *)0x0;
    p_Var15 = (_Impl *)0x1280000154002180;
    this_01 = (locale *)p_Var20;
switchD_01043e2c_caseD_11:
    *(_Impl **)this_01 = p_Var15;
switchD_01043e2c_caseD_40:
    *(undefined8 *)(this_01 + *(long *)(p_Var15 + -0x18)) = *(undefined8 *)(__s1 + 0x10);
    *(undefined8 *)(this_01 + 8) = 0;
    wios::init((wios *)(this_01 + *(long *)(p_Var15 + -0x18)),(wstreambuf *)pcVar30);
    lVar33 = *(long *)(__s1 + 0x18);
    *(long *)(this_01 + 0x10) = lVar33;
    lVar33 = *(long *)(lVar33 + -0x18);
    *(undefined8 *)(this_01 + lVar33 + 0x10) = *(undefined8 *)(__s1 + 0x20);
    wios::init((wios *)(this_01 + lVar33 + 0x10),(wstreambuf *)0x0);
    lVar33 = *(long *)__s1;
    *(long *)this_01 = lVar33;
    auVar65._8_8_ = *(undefined8 *)(__s1 + 0x28);
    *(undefined8 *)(this_01 + *(long *)(lVar33 + -0x18)) = auVar65._8_8_;
    auVar65._0_8_ = *(undefined8 *)(__s1 + 0x30);
    *(undefined8 *)(this_01 + 0x10) = auVar65._0_8_;
    return auVar65;
  case (_Impl)0x27:
    goto switchD_01043e2c_caseD_27;
  case (_Impl)0x28:
    *(undefined8 *)p_Var20 = 0x3100041fd63f0030;
    numpunct<wchar_t>::~numpunct((numpunct<wchar_t> *)p_Var20);
    operator_delete(p_Var20);
    auVar68._8_8_ = auVar68._8_8_;
    auVar68._0_8_ = extraout_x0_01;
    return auVar68;
  case (_Impl)0x29:
  case (_Impl)0xda:
    goto switchD_01043e2c_caseD_29;
  case (_Impl)0x2a:
  case (_Impl)0x5e:
  case (_Impl)0xeb:
    goto switchD_01043e2c_caseD_2a;
  case (_Impl)0x2b:
  case (_Impl)0xec:
    goto switchD_01043e2c_caseD_2b;
  case (_Impl)0x2c:
    goto switchD_01043e2c_caseD_2c;
  case (_Impl)0x31:
    if (!bVar6) {
      auVar44._8_8_ = 0x1043e30;
      auVar44._0_8_ = this_01;
      return auVar44;
    }
    pwVar1 = (wios *)((long)unaff_x24 + *(long *)(*unaff_x24 + -0x18));
    wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 1);
    auVar45._8_8_ = extraout_x1;
    auVar45._0_8_ = this_01;
    return auVar45;
  case (_Impl)0x32:
  case (_Impl)0x46:
  case (_Impl)0xe3:
  case (_Impl)0xfa:
    this_01 = (locale *)0x1043e30;
    bindtextdomain(0xf1000eff52800035,UNRECOVERED_JUMPTABLE);
    ppuVar19 = &PTR____class_type_info_013b4000;
    UNRECOVERED_JUMPTABLE = *(undefined ***)(*(long *)p_Var20 + 0x10);
    __s1 = p_Var20;
    unaff_x21 = p_Var34;
switchD_01043e2c_caseD_1e:
    if ((_Impl *)UNRECOVERED_JUMPTABLE != *(_Impl **)((long)ppuVar19 + 0x868)) {
                    /* WARNING: Could not recover jumptable at 0x0105fc24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      auVar78 = (*(code *)UNRECOVERED_JUMPTABLE)(__s1,this_01,unaff_x21);
      return auVar78;
    }
    textdomain(*(undefined8 *)this_01);
    p_Var20 = (_Impl *)0x0;
    pcVar30 = (code *)extraout_x1_17;
switchD_01043e2c_caseD_74:
    auVar75._8_8_ = pcVar30;
    auVar75._0_8_ = p_Var20;
    return auVar75;
  case (_Impl)0x33:
  case (_Impl)0xe4:
  case (_Impl)0xfb:
    *(undefined ***)(p_Var20 + (long)p_Var34 + 0x10) = UNRECOVERED_JUMPTABLE;
    p_Var34 = (_Impl *)0x1280000154002180;
  case (_Impl)0xdc:
    *(_Impl **)p_Var20 = p_Var34;
    *(undefined8 *)(p_Var20 + *(long *)(p_Var34 + -0x18)) = 0x1e27002ef94073a0;
    auVar64._8_8_ = 0x1e27002ef94073a0;
    auVar64._0_8_ = p_Var20;
    return auVar64;
  case (_Impl)0x34:
  case (_Impl)0xe5:
  case (_Impl)0xfc:
    __s1[0x98] = (_Impl)0x1;
    pmVar22 = use_facet<std::moneypunct<wchar_t,false>>((locale *)0x1043e30);
    lVar33 = *(long *)pmVar22;
    if (*(code **)(lVar33 + 0x10) == moneypunct<wchar_t,false>::do_decimal_point) {
      pmVar23 = *(moneypunct **)(pmVar22 + 0x10);
    }
    else {
      (**(code **)(lVar33 + 0x10))();
      lVar33 = *(long *)pmVar22;
      pmVar23 = pmVar22;
    }
    uVar8 = SUB84(pmVar23,0);
    *(undefined4 *)(__s1 + 0x24) = uVar8;
    if (*(code **)(lVar33 + 0x18) == moneypunct<wchar_t,false>::do_thousands_sep) {
      uVar8 = (undefined4)*(undefined8 *)(pmVar22 + 0x10);
    }
    else {
      (**(code **)(lVar33 + 0x18))(pmVar22);
      lVar33 = *(long *)pmVar22;
    }
    *(undefined4 *)(__s1 + 0x28) = uVar8;
    if (*(code **)(lVar33 + 0x40) == moneypunct<wchar_t,false>::do_frac_digits) {
      uVar8 = (undefined4)*(undefined8 *)(pmVar22 + 0x10);
    }
    else {
      (**(code **)(lVar33 + 0x40))(pmVar22);
      lVar33 = *(long *)pmVar22;
    }
    *(undefined4 *)(__s1 + 0x60) = uVar8;
    if (*(code **)(lVar33 + 0x20) == moneypunct<wchar_t,false>::do_grouping) {
      string::string((string *)&local_70,*(char **)(*(long *)(pmVar22 + 0x10) + 0x10),
                     aaStack_80 + -0x30);
      lVar33 = CONCAT44(local_6c,local_70);
      uVar37 = *(ulong *)(lVar33 + -0x18);
      *(ulong *)(__s1 + 0x18) = uVar37;
    }
    else {
      (**(code **)(lVar33 + 0x20))(&local_70,pmVar22);
      lVar33 = CONCAT44(local_6c,local_70);
      uVar37 = *(ulong *)(lVar33 + -0x18);
      *(ulong *)(__s1 + 0x18) = uVar37;
    }
    if ((undefined8 *)(lVar33 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
      FUN_0105e15c((undefined8 *)(lVar33 + -0x18),&local_38);
      uVar37 = *(ulong *)(__s1 + 0x18);
    }
    pcVar24 = operator_new__(uVar37);
    if (*(code **)(*(long *)pmVar22 + 0x20) == moneypunct<wchar_t,false>::do_grouping) {
      string::string((string *)&local_68,*(char **)(*(long *)(pmVar22 + 0x10) + 0x10),
                     aaStack_80 + -0x28);
    }
    else {
      (**(code **)(*(long *)pmVar22 + 0x20))(&local_68,pmVar22);
    }
    string::copy((string *)&local_68,pcVar24,*(ulong *)(__s1 + 0x18),0);
    puVar25 = (undefined8 *)(CONCAT44(local_64,local_68) + -0x18);
    if (puVar25 != &string::_Rep::_S_empty_rep_storage) {
      FUN_0105e15c(puVar25,&local_38);
    }
    *(char **)(__s1 + 0x10) = pcVar24;
    lVar33 = *(long *)pmVar22;
    __s1[0x20] = (_Impl)0x0;
    if (*(code **)(lVar33 + 0x28) == moneypunct<wchar_t,false>::do_curr_symbol) {
      wstring::wstring((wstring *)&local_60,*(wchar_t **)(*(long *)(pmVar22 + 0x10) + 0x30),
                       aaStack_80 + -0x20);
      uVar37 = *(ulong *)(local_60 + -0x18);
      *(ulong *)(__s1 + 0x38) = uVar37;
    }
    else {
      (**(code **)(lVar33 + 0x28))(&local_60,pmVar22);
      uVar37 = *(ulong *)(local_60 + -0x18);
      *(ulong *)(__s1 + 0x38) = uVar37;
    }
    if (local_60 + -0x18 != (_Impl *)&wstring::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
      FUN_0105df70(local_60 + -0x18,&local_38);
      uVar37 = *(ulong *)(__s1 + 0x38);
    }
    uVar11 = uVar37 << 2;
    if (0x1fc0000000000000 < uVar37) {
      uVar11 = 0xffffffffffffffff;
    }
    pwVar26 = operator_new__(uVar11);
    if (*(code **)(*(long *)pmVar22 + 0x28) == moneypunct<wchar_t,false>::do_curr_symbol) {
      wstring::wstring((wstring *)&local_58,*(wchar_t **)(*(long *)(pmVar22 + 0x10) + 0x30),
                       aaStack_80 + -0x18);
    }
    else {
      (**(code **)(*(long *)pmVar22 + 0x28))(&local_58,pmVar22);
    }
    wstring::copy((wstring *)&local_58,pwVar26,*(ulong *)(__s1 + 0x38),0);
    if (local_58 + -3 != (_Impl **)&wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(local_58 + -3,&local_38);
    }
    lVar33 = *(long *)pmVar22;
    *(wchar_t **)(__s1 + 0x30) = pwVar26;
    if (*(code **)(lVar33 + 0x30) == moneypunct<wchar_t,false>::do_positive_sign) {
      wstring::wstring((wstring *)&local_50,*(wchar_t **)(*(long *)(pmVar22 + 0x10) + 0x40),
                       aaStack_80 + -0x10);
      uVar37 = *(ulong *)(local_50 + -0x18);
      *(ulong *)(__s1 + 0x48) = uVar37;
    }
    else {
      (**(code **)(lVar33 + 0x30))(&local_50,pmVar22);
      uVar37 = *(ulong *)(local_50 + -0x18);
      *(ulong *)(__s1 + 0x48) = uVar37;
    }
    if (local_50 + -0x18 != (_Impl *)&wstring::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
      FUN_0105df70(local_50 + -0x18,&local_38);
      uVar37 = *(ulong *)(__s1 + 0x48);
    }
    uVar11 = uVar37 << 2;
    if (0x1fc0000000000000 < uVar37) {
      uVar11 = 0xffffffffffffffff;
    }
    pwVar26 = operator_new__(uVar11);
    if (*(code **)(*(long *)pmVar22 + 0x30) == moneypunct<wchar_t,false>::do_positive_sign) {
      wstring::wstring((wstring *)&local_48,*(wchar_t **)(*(long *)(pmVar22 + 0x10) + 0x40),
                       aaStack_80 + -8);
    }
    else {
      (**(code **)(*(long *)pmVar22 + 0x30))(&local_48,pmVar22);
    }
    wstring::copy((wstring *)&local_48,pwVar26,*(ulong *)(__s1 + 0x48),0);
    if (local_48 + -0x18 != (_Impl *)&wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(local_48 + -0x18,&local_38);
    }
    lVar33 = *(long *)pmVar22;
    *(wchar_t **)(__s1 + 0x40) = pwVar26;
    if (*(code **)(lVar33 + 0x38) == moneypunct<wchar_t,false>::do_negative_sign) {
      wstring::wstring((wstring *)&local_40,*(wchar_t **)(*(long *)(pmVar22 + 0x10) + 0x50),
                       aaStack_80);
      uVar37 = *(ulong *)(local_40 + -0x18);
      *(ulong *)(__s1 + 0x58) = uVar37;
    }
    else {
      (**(code **)(lVar33 + 0x38))(&local_40,pmVar22);
      uVar37 = *(ulong *)(local_40 + -0x18);
      *(ulong *)(__s1 + 0x58) = uVar37;
    }
    if ((_Impl *)(local_40 + -0x18) != (_Impl *)&wstring::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
      FUN_0105df70((_Impl *)(local_40 + -0x18),&local_38);
      uVar37 = *(ulong *)(__s1 + 0x58);
    }
    uVar11 = uVar37 << 2;
    if (0x1fc0000000000000 < uVar37) {
      uVar11 = 0xffffffffffffffff;
    }
    pwVar26 = operator_new__(uVar11);
    if (*(code **)(*(long *)pmVar22 + 0x38) == moneypunct<wchar_t,false>::do_negative_sign) {
      wstring::wstring((wstring *)&local_38,*(wchar_t **)(*(long *)(pmVar22 + 0x10) + 0x50),
                       (allocator *)&local_78);
    }
    else {
      (**(code **)(*(long *)pmVar22 + 0x38))(&local_38,pmVar22);
    }
    wstring::copy((wstring *)&local_38,pwVar26,*(ulong *)(__s1 + 0x58),0);
    puVar25 = (undefined8 *)(CONCAT44(uStack_34,local_38) + -0x18);
    if (puVar25 != &wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(puVar25,&local_40);
    }
    lVar33 = *(long *)pmVar22;
    *(wchar_t **)(__s1 + 0x50) = pwVar26;
    if (*(code **)(lVar33 + 0x48) == moneypunct<wchar_t,false>::do_pos_format) {
      puVar25 = *(undefined8 **)(pmVar22 + 0x10);
    }
    else {
      (**(code **)(lVar33 + 0x48))(pmVar22);
    }
    uVar8 = SUB84(puVar25,0);
    *(undefined4 *)(__s1 + 100) = uVar8;
    if (*(code **)(*(long *)pmVar22 + 0x50) == moneypunct<wchar_t,false>::do_neg_format) {
      uVar8 = (undefined4)*(undefined8 *)(pmVar22 + 0x10);
    }
    else {
      (**(code **)(*(long *)pmVar22 + 0x50))(pmVar22);
    }
    *(undefined4 *)(__s1 + 0x68) = uVar8;
    pcVar27 = use_facet<std::ctype<wchar_t>>((locale *)0x1043e30);
    auVar78 = (**(code **)(*(long *)pcVar27 + 0x58))
                        (pcVar27,money_base::_S_atoms,money_base::_S_atoms + 0xb,__s1 + 0x6c);
    return auVar78;
  case (_Impl)0x35:
  case (_Impl)0xab:
  case (_Impl)0xe6:
  case (_Impl)0xfd:
    goto switchD_01043e2c_caseD_35;
  case (_Impl)0x3d:
    if (param_5 < p_Var20) {
      p_Var20 = (_Impl *)param_5;
    }
    auVar62._8_8_ = 0x1043e30;
    auVar62._0_8_ = p_Var20;
    return auVar62;
  case (_Impl)0x3e:
    goto switchD_01043e2c_caseD_3e;
  case (_Impl)0x3f:
    goto switchD_01043e2c_caseD_3f;
  case (_Impl)0x40:
  case (_Impl)0x72:
  case (_Impl)0x92:
    goto switchD_01043e2c_caseD_40;
  case (_Impl)0x41:
  case (_Impl)0x4d:
  case (_Impl)0x69:
  case (_Impl)0x7e:
  case (_Impl)0x89:
  case (_Impl)0x9e:
  case (_Impl)0xc7:
  case (_Impl)0xd3:
    locale::facet::_S_destroy_c_locale((__locale_struct **)p_Var20);
    *(undefined **)this_01 = &DAT_013b19f0;
    auVar78 = locale::facet::~facet((facet *)this_01);
    return auVar78;
  case (_Impl)0x42:
  case (_Impl)0x4e:
  case (_Impl)0x80:
  case (_Impl)0xa0:
  case (_Impl)0xca:
  case (_Impl)0xd6:
    goto switchD_01043e2c_caseD_42;
  case (_Impl)0x45:
  case (_Impl)0xf9:
    p_Var20 = (_Impl *)(this_01 + (long)p_Var20);
    *(uint *)(p_Var20 + 0x20) = *(uint *)(p_Var20 + 0x20) | 1;
    if ((*(uint *)(p_Var20 + 0x1c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01050f2c to 01050f2f has its CatchHandler @ 01050f14 */
      __cxa_rethrow();
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01050f0c to 01050f0f has its CatchHandler @ 01050f14 */
    __cxa_rethrow();
  case (_Impl)0x47:
    *(uint *)((long)&p_Ram0000000001043e38 + lVar39) = (uint)!bVar6;
switchD_01043e2c_caseD_3e:
    lVar33 = *(long *)(p_Var34 + 0xa80);
    *(undefined8 *)((long)&uRam0000000001043e40 + lVar39) = 0x1043e30;
    *(long *)p_Var20 = lVar33 + 0x10;
    auVar78 = numpunct<wchar_t>::_M_initialize_numpunct
                        ((numpunct<wchar_t> *)p_Var20,(__locale_struct *)0x0);
    return auVar78;
  case (_Impl)0x48:
  case (_Impl)0xf3:
    this_01 = (locale *)p_Var20;
switchD_01043e2c_caseD_16:
    p_Var20 = (_Impl *)locale::id::_M_id((id *)0x17fffe912a0003f5);
switchD_01043e2c_caseD_68:
    if ((*(_Impl **)(*(long *)this_01 + 0x10) <= p_Var20) ||
       (lVar33 = *(long *)(*(long *)(*(long *)this_01 + 8) + (long)p_Var20 * 8), lVar33 == 0)) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    auVar77 = __dynamic_cast(lVar33,&locale::facet::typeinfo,&moneypunct<wchar_t,true>::typeinfo,0);
    if (auVar77._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
      __cxa_bad_cast();
    }
switchD_01043e2c_caseD_e8:
switchD_01043e2c_caseD_88:
    return auVar77;
  case (_Impl)0x4a:
  case (_Impl)0xfe:
    auVar78 = __dynamic_cast(p_Var20,0x17fffd9ab940b7b5,*(undefined8 *)(p_Var34 + 0xf58));
    auVar79._8_8_ = auVar78._8_8_;
    auVar79._1_7_ = 0;
    auVar79[0] = auVar78._0_8_ != 0;
    return auVar79;
  case (_Impl)0x4b:
  case (_Impl)0xff:
    goto switchD_01043e2c_caseD_4b;
  case (_Impl)0x51:
    goto switchD_01043e2c_caseD_51;
  case (_Impl)0x52:
  case (_Impl)0x66:
  case (_Impl)0x86:
    auVar78 = (**(code **)(*(long *)p_Var20 + 0x48))();
    return auVar78;
  case (_Impl)0x53:
  case (_Impl)0xa9:
  case (_Impl)0xb9:
    goto switchD_01043e2c_caseD_53;
  case (_Impl)0x54:
  case (_Impl)0xaa:
  case (_Impl)0xba:
    *(undefined8 *)this_01 = 0xb4ffd8e0fd402ad9;
    auVar78 = locale::facet::~facet((facet *)this_01);
    return auVar78;
  case (_Impl)0x55:
  case (_Impl)0xbb:
    goto switchD_01043e2c_caseD_55;
  case (_Impl)0x56:
  case (_Impl)0x62:
  case (_Impl)0xaf:
  case (_Impl)0xbc:
  case (_Impl)0xde:
    goto switchD_01043e2c_caseD_56;
  case (_Impl)0x59:
    if (p_Var20 == (_Impl *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    uVar8 = (**(code **)(*(long *)p_Var20 + 0x50))(p_Var20,0x20);
    *(undefined4 *)(this_01 + 0xe0) = uVar8;
    *(_Impl *)(this_01 + 0xe4) = (_Impl)0x1;
    (**(code **)(*(long *)unaff_x21 + 0x18))(unaff_x21,uVar11,0,this_01,uVar8,this);
    uVar37 = extraout_x1_00 & 0xff;
    if ((char)extraout_x1_00 != '\0') {
      wios::clear((wios *)(__s1 + *(long *)(*(long *)__s1 + -0x18)),
                  *(uint *)((wios *)(__s1 + *(long *)(*(long *)__s1 + -0x18)) + 0x20) | 1);
      uVar37 = extraout_x1_01;
    }
    lVar33 = *(long *)(*(long *)unaff_x28 + -0x18);
    if ((*(uint *)(unaff_x28 + lVar33 + 0x18) >> 0xd & 1) != 0) {
      uncaught_exception();
      uVar37 = extraout_x1_02;
      if (((char)lVar33 == '\0') &&
         (plVar14 = *(long **)(unaff_x28 + lVar33 + 0xe8), plVar14 != (long *)0x0)) {
        (**(code **)(*plVar14 + 0x30))();
        uVar37 = extraout_x1_03;
        if ((int)plVar14 == -1) {
          wios::clear((wios *)(unaff_x28 + *(long *)(*(long *)unaff_x28 + -0x18)),
                      *(uint *)((wios *)(unaff_x28 + *(long *)(*(long *)unaff_x28 + -0x18)) + 0x20)
                      | 1);
          auVar48._8_8_ = extraout_x1_04;
          auVar48._0_8_ = __s1;
          return auVar48;
        }
      }
    }
    auVar47._8_8_ = uVar37;
    auVar47._0_8_ = __s1;
    return auVar47;
  case (_Impl)0x5a:
    p_Var20 = (_Impl *)use_facet<std::ctype<wchar_t>>((locale *)this);
switchD_01043e2c_caseD_53:
    auVar78 = (**(code **)(*(long *)p_Var20 + 0x58))
                        (p_Var20,money_base::_S_atoms,money_base::_S_atoms + 0xb,__s1 + 0x6c);
    return auVar78;
  case (_Impl)0x5b:
switchD_01043e2c_caseD_5b:
    locale::facet::_S_destroy_c_locale((__locale_struct **)unaff_x21);
    auVar78 = locale::facet::_S_create_c_locale
                        ((__locale_struct **)unaff_x21,(char *)__s1,(__locale_struct *)0x0);
    return auVar78;
  case (_Impl)0x5c:
  case (_Impl)0xc5:
  case (_Impl)0xd1:
    uRam0000000001043e80 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0x178);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
    p_Var20 = *(_Impl **)((long)&uRam0000000001043e40 + lVar39);
  case (_Impl)0x5f:
    auVar74._0_8_ = *(undefined8 *)(p_Var20 + 0x180);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e88) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
    uRam0000000001043e88 = auVar74._0_8_;
    auVar74._8_8_ = 0x1043e30;
    return auVar74;
  case (_Impl)0x60:
    auVar78 = (**(code **)(pcVar36 + 0x60))();
    return auVar78;
  case (_Impl)0x61:
  case (_Impl)0xae:
  case (_Impl)0xed:
    auVar52._8_8_ = 0x1043e30;
    auVar52._0_8_ = p_Var20;
    return auVar52;
  case (_Impl)0x65:
  case (_Impl)0x85:
                    /* WARNING (jumptable): Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
    p_Ram0000000001043e38 = p_Var34;
switchD_01043e2c_caseD_51:
                    /* WARNING (jumptable): Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
    uRam0000000001043e40 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0xd8);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
    uRam0000000001043e48 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0xe0);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
    uRam0000000001043e50 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0xe8);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
    uRam0000000001043e58 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0xf0);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
    uRam0000000001043e60 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0xf8);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
    uRam0000000001043e68 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0x100);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
    uRam0000000001043e70 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0x108);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
    uRam0000000001043e78 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0x110);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
    uRam0000000001043e80 = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0x118);
    auVar73._0_8_ = *(undefined8 *)(*(long *)((long)&uRam0000000001043e40 + lVar39) + 0x120);
                    /* WARNING (jumptable): Read-only address (ram,0x01043e88) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
    uRam0000000001043e88 = auVar73._0_8_;
    auVar73._8_8_ = 0x1043e30;
    return auVar73;
  case (_Impl)0x67:
    operator_delete(p_Var20);
    auVar67._8_8_ = auVar67._8_8_;
    auVar67._0_8_ = extraout_x0_00;
    return auVar67;
  case (_Impl)0x68:
    goto switchD_01043e2c_caseD_68;
  case (_Impl)0x6b:
  case (_Impl)0x8b:
    auVar51._4_4_ = 0;
    auVar51._0_4_ = uVar10 & 0xff | 0x3000;
    auVar51._8_8_ = 0x1043e30;
    return auVar51;
  case (_Impl)0x6c:
    (*(code *)0x1043e30)();
    p_Var20 = local_60 + -0x18;
    pcVar30 = *(code **)(local_60 + -0x18);
    *(code **)(this_01 + 0x40) = pcVar30;
    UNRECOVERED_JUMPTABLE = *(undefined ***)(unaff_x21 + 0x670);
    p_Var34 = local_60;
  case (_Impl)0x8c:
    if (p_Var20 != (_Impl *)UNRECOVERED_JUMPTABLE) {
      pcVar30 = __pthread_key_create;
switchD_01043e2c_caseD_27:
      if ((__locale_struct *)pcVar30 == (__locale_struct *)0x0) {
        iVar9 = *(int *)(p_Var34 + -8);
        *(int *)(p_Var34 + -8) = iVar9 + -1;
      }
      else {
switchD_01043e2c_caseD_7d:
        p_Var34 = p_Var34 + -8;
        do {
          iVar9 = *(int *)p_Var34;
          cVar7 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(p_Var34,0x10);
          if (bVar6) {
            *(int *)p_Var34 = iVar9 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      if (iVar9 < 1) {
        wstring::_Rep::_M_destroy((allocator *)p_Var20);
        pcVar30 = *(code **)(this_01 + 0x40);
      }
      else {
        pcVar30 = *(code **)(this_01 + 0x40);
      }
    }
    uVar37 = (long)pcVar30 << 2;
    if ((__locale_struct *)0x1fc0000000000000 < pcVar30) {
      uVar37 = 0xffffffffffffffff;
    }
    ppuVar38 = operator_new__(uVar37);
    pcVar30 = *(code **)(*(long *)__s1 + 0x30);
    if ((__locale_struct *)pcVar30 == *(__locale_struct **)(this_00 + 0xb00)) {
      this_00 = (wstring *)&local_58;
      wstring::wstring(this_00,*(wchar_t **)(*(long *)(__s1 + 0x10) + 0x38),aaStack_80 + -8);
    }
    else {
switchD_01043e2c_caseD_2b:
      this_00 = (wstring *)&local_58;
      (*pcVar30)(this_00,__s1);
switchD_01043e2c_caseD_29:
    }
    wstring::copy(this_00,(wchar_t *)ppuVar38,*(ulong *)(this_01 + 0x40),0);
    paVar21 = (allocator *)(local_58 + -3);
    if (paVar21 != *(allocator **)(unaff_x21 + 0x670)) {
      pp_Var32 = local_58 + -1;
      do {
        iVar9 = *(int *)pp_Var32;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pp_Var32,0x10);
        if (bVar6) {
          *(int *)pp_Var32 = iVar9 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar9 < 1) {
        wstring::_Rep::_M_destroy(paVar21);
      }
    }
    lVar33 = *(long *)__s1;
    *(undefined ***)(this_01 + 0x38) = ppuVar38;
    if (*(code **)(lVar33 + 0x10) == numpunct<wchar_t>::do_decimal_point) {
      paVar21 = *(allocator **)(__s1 + 0x10);
    }
    else {
      (**(code **)(lVar33 + 0x10))(__s1);
      lVar33 = *(long *)__s1;
    }
    uVar8 = SUB84(paVar21,0);
    *(undefined4 *)(this_01 + 0x48) = uVar8;
    if (*(code **)(lVar33 + 0x18) == numpunct<wchar_t>::do_thousands_sep) {
      uVar8 = (undefined4)*(undefined8 *)(__s1 + 0x10);
    }
    else {
      (**(code **)(lVar33 + 0x18))(__s1);
    }
    *(undefined4 *)(this_01 + 0x4c) = uVar8;
    pcVar27 = use_facet<std::ctype<wchar_t>>((locale *)this);
    (**(code **)(*(long *)pcVar27 + 0x58))
              (pcVar27,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,
               (_Impl *)(this_01 + 0x50));
    auVar78 = (**(code **)(*(long *)pcVar27 + 0x58))
                        (pcVar27,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,
                         (_Impl *)(this_01 + 0xe0));
    return auVar78;
  case (_Impl)0x6d:
  case (_Impl)0x7b:
  case (_Impl)0x8d:
  case (_Impl)0x9b:
    auVar76._8_8_ = 0x1043e30;
    auVar76._0_8_ = p_Var20;
    return auVar76;
  case (_Impl)0x6e:
  case (_Impl)0x8e:
    goto switchD_01043e2c_caseD_6e;
  case (_Impl)0x6f:
  case (_Impl)0x8f:
  case (_Impl)0xf1:
    lVar33 = *(long *)(lVar39 + 0x1043e18);
    *(uint *)(this_01 + lVar33 + 0x20) = *(uint *)(this_01 + lVar33 + 0x20) | 1;
    if ((*(uint *)(this_01 + lVar33 + 0x1c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      __cxa_rethrow();
    }
                    /* WARNING: Subroutine does not return */
    __cxa_rethrow();
  case (_Impl)0x70:
  case (_Impl)0x90:
    auVar66._8_8_ = 0x1043e30;
    auVar66._0_8_ = p_Var20;
    return auVar66;
  case (_Impl)0x71:
  case (_Impl)0x91:
    goto switchD_01043e2c_caseD_71;
  case (_Impl)0x73:
  case (_Impl)0x93:
  case (_Impl)0xe9:
    goto switchD_01043e2c_caseD_73;
  case (_Impl)0x74:
  case (_Impl)0x94:
    goto switchD_01043e2c_caseD_74;
  case (_Impl)0x75:
  case (_Impl)0x95:
  case (_Impl)0xdd:
    param_5 = *(undefined ***)p_Var20;
switchD_01043e2c_caseD_55:
    if (*(code **)((long)param_5 + 0x20) != *(code **)(p_Var34 + 0x920)) {
      auVar78 = (**(code **)((long)param_5 + 0x20))(p_Var20,0x1043e30,0);
      return auVar78;
    }
    iVar9 = fseeko64(*(FILE **)((long)&uRam0000000001043e70 + lVar39),0x1043e30,0);
    uVar37 = 0xffffffffffffffff;
    if (iVar9 == 0) {
      uVar37 = ftello64(*(FILE **)((long)&uRam0000000001043e70 + lVar39));
    }
    auVar53._8_8_ = 0;
    auVar53._0_8_ = uVar37;
    return auVar53;
  case (_Impl)0x76:
  case (_Impl)0x96:
    *(_Impl *)(this_01 + 0xe1) = (_Impl)0x1;
    auVar54._8_8_ = 0x1043e30;
    auVar54._0_8_ = __s1;
    return auVar54;
  case (_Impl)0x77:
  case (_Impl)0x97:
    if (*(uint *)((long)&uRam0000000001043e50 + lRamf1000eff5280001d) == 0) {
      *this_01 = (locale)0x1;
      auVar43._8_8_ = 0x1043e30;
      auVar43._0_8_ = 1;
      return auVar43;
    }
    auVar78 = wios::clear((wios *)(lRamf1000eff5280001d + 0x1043e30),
                          *(uint *)((long)&uRam0000000001043e50 + lRamf1000eff5280001d) | 4);
    return auVar78;
  case (_Impl)0x78:
  case (_Impl)0x98:
    auVar61._8_8_ = 0x1043e30;
    auVar61._0_8_ = p_Var20;
    return auVar61;
  case (_Impl)0x79:
  case (_Impl)0x99:
    goto switchD_01043e2c_caseD_79;
  case (_Impl)0x7a:
  case (_Impl)0x9a:
    __cxa_end_catch();
    p_Var20 = unaff_x28;
switchD_01043e2c_caseD_35:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(p_Var20);
  case (_Impl)0x7c:
  case (_Impl)0x9c:
    goto switchD_01043e2c_caseD_7c;
  case (_Impl)0x7d:
  case (_Impl)0x9d:
    goto switchD_01043e2c_caseD_7d;
  case (_Impl)0x7f:
  case (_Impl)0x9f:
    goto switchD_01043e2c_caseD_7f;
  case (_Impl)0x87:
    *(_Impl **)this_01 = p_Var34 + 0x10;
    iVar9 = strcmp((char *)p_Var20,"5");
    uVar31 = extraout_x1_18;
    if (iVar9 != 0) {
      iVar9 = strcmp((char *)__s1,"POSIX");
      uVar31 = extraout_x1_19;
      if (iVar9 != 0) {
        unaff_x21 = (_Impl *)(this_01 + 0x10);
        goto switchD_01043e2c_caseD_5b;
      }
    }
    auVar78._8_8_ = uVar31;
    return auVar78;
  case (_Impl)0x88:
    goto switchD_01043e2c_caseD_88;
  case (_Impl)0xa5:
    if (uVar10 == 0) {
      plVar14 = *(long **)(this_01 + 0xf0);
      if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      (**(code **)(*plVar14 + 0x50))(plVar14,0x20);
      *(int *)(this_01 + 0xe0) = (int)plVar14;
      *(_Impl *)(this_01 + 0xe4) = (_Impl)0x1;
      uVar8 = (int)plVar14;
    }
    else {
      uVar8 = *(undefined4 *)(this_01 + 0xe0);
    }
    (**(code **)(*(long *)unaff_x21 + 0x30))(unaff_x21,uVar11,uVar11 == 0,this_01,uVar8,this);
    uVar37 = extraout_x1_05 & 0xff;
    if ((char)extraout_x1_05 != '\0') {
      wios::clear((wios *)(__s1 + *(long *)(*(long *)__s1 + -0x18)),
                  *(uint *)((wios *)(__s1 + *(long *)(*(long *)__s1 + -0x18)) + 0x20) | 1);
      uVar37 = extraout_x1_06;
    }
    lVar33 = *(long *)(*(long *)unaff_x28 + -0x18);
    if ((*(uint *)(unaff_x28 + lVar33 + 0x18) >> 0xd & 1) != 0) {
      uncaught_exception();
      uVar37 = extraout_x1_07;
      if (((char)lVar33 == '\0') &&
         (plVar14 = *(long **)(unaff_x28 + lVar33 + 0xe8), plVar14 != (long *)0x0)) {
        (**(code **)(*plVar14 + 0x30))();
        uVar37 = extraout_x1_08;
        if ((int)plVar14 == -1) {
          wios::clear((wios *)(unaff_x28 + *(long *)(*(long *)unaff_x28 + -0x18)),
                      *(uint *)((wios *)(unaff_x28 + *(long *)(*(long *)unaff_x28 + -0x18)) + 0x20)
                      | 1);
          auVar50._8_8_ = extraout_x1_09;
          auVar50._0_8_ = __s1;
          return auVar50;
        }
      }
    }
    auVar49._8_8_ = uVar37;
    auVar49._0_8_ = __s1;
    return auVar49;
  case (_Impl)0xa6:
  case (_Impl)0xb6:
  case (_Impl)0xe2:
  case (_Impl)0xf0:
    *(uint *)(uVar11 + 0x20) = uVar10;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0105bbcc to 0105bbcf has its CatchHandler @ 0105bbbc */
    __cxa_rethrow();
  case (_Impl)0xa7:
  case (_Impl)0xb7:
    goto switchD_01043e2c_caseD_a7;
  case (_Impl)0xad:
    paVar21 = aaStack_80 + -0x48;
    pwVar16 = wstring::_S_construct<wchar_t_const*>(auVar78._0_8_,p_Var34,paVar21,0);
    pwVar17 = wstring::_S_construct<wchar_t_const*>(pwVar16,param_5,paVar21,0);
    lVar33 = *(long *)(pwVar17 + -6);
    lVar39 = *(long *)(pwVar16 + -6);
    uVar10 = collate<wchar_t>::_M_compare((collate<wchar_t> *)p_Var20,pwVar16,pwVar17);
    pwVar26 = pwVar16;
    __s = pwVar17;
    goto joined_r0x0105e03c;
  case (_Impl)0xb5:
  case (_Impl)0xef:
                    /* catch(type#2 @ 00000000) { ... } // from try @ 010502f0 with catch @ 010502f4
                        */
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(p_Var20);
  case (_Impl)0xc8:
  case (_Impl)0xd4:
    plVar14 = *(long **)(param_6 + 0x100);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    (**(code **)(*plVar14 + 0x50))(plVar14,*(undefined8 *)(param_6 + 0xe8),0xffffffff,0);
    pcVar30 = (code *)(ulong)uVar29;
    if (uVar29 == 0) {
      auVar59._8_8_ = 0;
      auVar59._0_8_ = this_01;
      return auVar59;
    }
    p_Var34 = *(_Impl **)(*(long *)this_01 + -0x18);
switchD_01043e2c_caseD_2a:
    p_Var20 = (_Impl *)(this_01 + (long)p_Var34);
    p_Var34 = p_Var20;
switchD_01043e2c_caseD_e7:
    wios::clear((wios *)p_Var20,(uint)pcVar30 | *(uint *)(p_Var34 + 0x20));
    auVar60._8_8_ = extraout_x1_12;
    auVar60._0_8_ = this_01;
    return auVar60;
  case (_Impl)0xc9:
    goto switchD_01043e2c_caseD_c9;
  case (_Impl)0xd5:
    UNRECOVERED_JUMPTABLE = *(undefined ***)((long)UNRECOVERED_JUMPTABLE + 0xbe0);
switchD_01043e2c_caseD_c9:
    *(undefined4 *)(param_6 + 8) = uVar8;
    *(_Impl **)((long)param_5 + 0x580) = (_Impl *)((long)UNRECOVERED_JUMPTABLE + 0x10);
    locale::_Impl::_M_install_facet(p_Var20,(id *)0xaa0003f697fff21c,(facet *)param_6);
    DAT_0140dde8 = 1;
    DAT_0140dde0 = &PTR__time_put_013b1bd0;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::id,
               (facet *)&DAT_0140dde0);
    __s1 = (_Impl *)&DAT_0140d000;
switchD_01043e2c_caseD_7f:
    messages<char>::messages((messages<char> *)(__s1 + 0x458),1);
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&messages<char>::id,(facet *)(__s1 + 0x458));
    ctype<wchar_t>::ctype((ctype<wchar_t> *)&DAT_0140de70,1);
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&ctype<wchar_t>::id,(facet *)&DAT_0140de70);
    codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)&DAT_0140e4f8,1)
    ;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&codecvt<wchar_t,char,__mbstate_t>::id,(facet *)&DAT_0140e4f8)
    ;
    param_5 = &PTR____class_type_info_013b4000;
    UNRECOVERED_JUMPTABLE = &PTR_id_013b5000;
    this_02 = (wstring *)&DAT_0140d000;
    __s1 = (_Impl *)&DAT_0140d000;
switchD_01043e2c_caseD_56:
    p_Var34 = (_Impl *)(this_02 + 0x790);
    p_Var20 = __s1 + 0x440;
    uVar8 = 1;
    pcVar30 = (code *)0x0;
    param_5 = (undefined **)(*(long *)((long)param_5 + 0x888) + 0x10);
    UNRECOVERED_JUMPTABLE = (undefined **)(*(long *)((long)UNRECOVERED_JUMPTABLE + 0xa80) + 0x10);
    *(undefined4 *)(this_02 + 0x798) = 1;
    *(undefined8 *)(this_02 + 0x7a0) = 0;
    *(undefined8 *)(this_02 + 0x7a8) = 0;
    this_02[0x7b0] = (wstring)0x0;
    *(undefined8 *)(this_02 + 0x7b8) = 0;
    *(undefined8 *)(this_02 + 0x7c0) = 0;
    *(undefined8 *)(this_02 + 0x7c8) = 0;
    *(undefined8 *)(this_02 + 2000) = 0;
    param_6 = p_Var20;
switchD_01043e2c_caseD_f5:
    *(undefined4 *)(p_Var34 + 0x48) = 0;
    *(undefined4 *)(p_Var34 + 0x4c) = 0;
    p_Var34[0x148] = (_Impl)0x0;
    *(undefined4 *)(param_6 + 8) = uVar8;
    *(_Impl **)(param_6 + 0x10) = p_Var34;
    *(undefined ***)(this_02 + 0x790) = param_5;
    *(undefined ***)(__s1 + 0x440) = UNRECOVERED_JUMPTABLE;
    numpunct<wchar_t>::_M_initialize_numpunct
              ((numpunct<wchar_t> *)p_Var20,(__locale_struct *)pcVar30);
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&numpunct<wchar_t>::id,(facet *)(__s1 + 0x440));
    DAT_0140dc40 = 1;
    DAT_0140dc38 = &PTR__num_get_013b2e68;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                      id,(facet *)&DAT_0140dc38);
    DAT_0140d4a8 = 1;
    DAT_0140d4a0 = &PTR__num_put_013b2ee0;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&num_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
                      id,(facet *)&DAT_0140d4a0);
    DAT_0140de10 = 1;
    DAT_0140de08 = &PTR__collate_013b2ce8;
    DAT_0140de18 = locale::facet::_S_get_c_locale();
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&collate<wchar_t>::id,(facet *)&DAT_0140de08);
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
    moneypunct<wchar_t,false>::_M_initialize_moneypunct
              ((__locale_struct *)&DAT_0140e4e0,(char *)0x0);
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&moneypunct<wchar_t,false>::id,(facet *)&DAT_0140e4e0);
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
    moneypunct<wchar_t,true>::_M_initialize_moneypunct((__locale_struct *)&DAT_0140de48,(char *)0x0)
    ;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&moneypunct<wchar_t,true>::id,(facet *)&DAT_0140de48);
    DAT_0140d3c8 = 1;
    DAT_0140d3c0 = &PTR__money_get_013b3208;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                      ::id,(facet *)&DAT_0140d3c0);
    DAT_0140de40 = 1;
    DAT_0140de38 = &PTR__money_put_013b3238;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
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
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&__timepunct<wchar_t>::id,(facet *)&DAT_0140dc00);
    DAT_0140d788 = 1;
    DAT_0140d780 = &PTR__time_get_013b32b8;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                      ::id,(facet *)&DAT_0140d780);
    DAT_0140e628 = 1;
    DAT_0140e620 = &PTR__time_put_013b3268;
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,
               (id *)&time_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>
                      ::id,(facet *)&DAT_0140e620);
    messages<wchar_t>::messages((messages<wchar_t> *)&DAT_0140e3b0,1);
    locale::_Impl::_M_install_facet
              ((_Impl *)this_01,(id *)&messages<wchar_t>::id,(facet *)&DAT_0140e3b0);
    lVar41 = *(long *)(this_01 + 0x18);
    lVar39 = locale::id::_M_id(*(id **)(this_00 + 0x110));
    *(undefined ***)(lVar41 + lVar39 * 8) = &PTR_pthread_mutexattr_settype_013b6590;
    lVar39 = *(long *)(this_01 + 0x18);
    lVar33 = locale::id::_M_id(*(id **)(lVar33 + 0xab0));
    *(undefined1 **)(lVar39 + lVar33 * 8) = auStack_7ffffffe + 0x800003c6;
    lVar39 = *(long *)(this_01 + 0x18);
    lVar33 = locale::id::_M_id(*(id **)(uVar40 + 0x5d8));
    *(ulong *)(lVar39 + lVar33 * 8) = uVar11 + 0x574;
    lVar39 = *(long *)(this_01 + 0x18);
    lVar33 = locale::id::_M_id(in_stack_000002f0);
    *(ulong *)(lVar39 + lVar33 * 8) = uVar11 + 0x515;
    lVar39 = *(long *)(this_01 + 0x18);
    lVar33 = locale::id::_M_id((id *)&numpunct<wchar_t>::id);
    *(wstring **)(lVar39 + lVar33 * 8) = this_02 + 0x790;
    lVar39 = *(long *)(this_01 + 0x18);
    lVar33 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
    *(undefined ****)(lVar39 + lVar33 * 8) = &DAT_0140d680;
    lVar39 = *(long *)(this_01 + 0x18);
    lVar33 = locale::id::_M_id((id *)&moneypunct<wchar_t,true>::id);
    *(undefined ****)(lVar39 + lVar33 * 8) = &DAT_0140e440;
    lVar33 = *(long *)(this_01 + 0x18);
    auVar78 = locale::id::_M_id((id *)&__timepunct<wchar_t>::id);
    *(undefined ****)(lVar33 + auVar78._0_8_ * 8) = &DAT_0140dc48;
    return auVar78;
  case (_Impl)0xd9:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(__s1);
  case (_Impl)0xdb:
    goto switchD_01043e2c_caseD_db;
  case (_Impl)0xe7:
    goto switchD_01043e2c_caseD_e7;
  case (_Impl)0xe8:
  case (_Impl)0xf2:
    goto switchD_01043e2c_caseD_e8;
  case (_Impl)0xee:
    operator_delete(p_Var20);
    auVar63._8_8_ = auVar63._8_8_;
    auVar63._0_8_ = extraout_x0;
    return auVar63;
  case (_Impl)0xf5:
    goto switchD_01043e2c_caseD_f5;
  }
  if (this_02 != (wstring *)0x3) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
    unaff_d14 = (undefined **)0xffffffff;
code_r0x01043e48:
    psVar12 = local_40;
    if (local_40 == (streambuf *)0x0) goto LAB_01043f10;
LAB_01043e4c:
    auVar78._0_8_ = (_Impl *)psVar12;
    if (local_38 == 0xffffffff) {
      p_Var34 = *(_Impl **)(psVar12 + 0x18);
      if (*(_Impl **)(psVar12 + 0x10) < p_Var34) {
        psVar12 = (streambuf *)(ulong)(byte)**(_Impl **)(psVar12 + 0x10);
      }
      else {
        (**(code **)(*(long *)psVar12 + 0x48))();
        pcVar36 = extraout_x8_10;
        if ((int)psVar12 == -1) {
          local_40 = (streambuf *)0x0;
          goto LAB_01043f10;
        }
      }
      this_01 = (locale *)0x0;
      local_38 = (uint)psVar12;
      if (local_50 == (_Impl *)0x0) goto LAB_01043ecc;
    }
    else {
      this_01 = (locale *)0x0;
      if (local_50 == (_Impl *)0x0) goto LAB_01043ee0;
    }
    this_01 = (locale *)0x0;
    do {
      auVar78._0_8_ = (_Impl *)0x0;
      p_Var34 = (_Impl *)((ulong)local_48 & 0xffffffff);
      if ((int)local_48 == -1) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
        auVar78._0_8_ = *(_Impl **)(local_50 + 0x10);
        p_Var34 = *(_Impl **)(local_50 + 0x18);
        if (auVar78._0_8_ < p_Var34) {
          auVar78._0_8_ = (_Impl *)(ulong)(byte)*auVar78._0_8_;
        }
        else {
          p_Var34 = *(_Impl **)local_50;
          (**(code **)(p_Var34 + 0x48))(local_50);
          pcVar36 = extraout_x8_11;
          if ((int)auVar78._0_8_ == -1) {
            local_50 = (_Impl *)0x0;
            auVar78._0_8_ = (_Impl *)0x1;
            goto LAB_01043e74;
          }
        }
        local_48 = (_Impl *)CONCAT44(local_48._4_4_,(int)auVar78._0_8_);
switchD_01043e2c_caseD_42:
        auVar78._0_8_ = (_Impl *)0x0;
      }
LAB_01043e74:
      if ((int)auVar78._0_8_ == (int)this_01) goto LAB_01043e7c;
LAB_01043ecc:
      if (local_40 == (streambuf *)0x0) {
LAB_01044698:
        auVar78._0_8_ = *(_Impl **)(this_00 + 0x30);
        if ((*(ushort *)(auVar78._0_8_ + 0x1fe) >> 0xd & 1) != 0) goto code_r0x01043e48;
        goto LAB_01043e7c;
      }
      auVar78._0_8_ = (_Impl *)local_40;
      if (local_38 == 0xffffffff) {
        p_Var34 = *(_Impl **)(local_40 + 0x18);
        if (*(_Impl **)(local_40 + 0x10) < p_Var34) {
          auVar78._0_8_ = (_Impl *)(ulong)(byte)**(_Impl **)(local_40 + 0x10);
        }
        else {
          auVar78._0_8_ = (_Impl *)(**(code **)(*(long *)local_40 + 0x48))();
          pcVar36 = extraout_x8_09;
          if ((int)auVar78._0_8_ == -1) {
            local_40 = (streambuf *)0x0;
            goto LAB_01044698;
          }
        }
        p_Var34 = (_Impl *)((ulong)auVar78._0_8_ & 0xff);
        local_38 = (uint)auVar78._0_8_;
        if ((*(ushort *)(*(long *)(this_00 + 0x30) + (long)p_Var34 * 2) >> 0xd & 1) == 0)
        goto LAB_01043e7c;
        if (local_40 != (streambuf *)0x0) {
          p_Var20 = *(_Impl **)(local_40 + 0x10);
          p_Var34 = *(_Impl **)(local_40 + 0x18);
          auVar78._0_8_ = (_Impl *)local_40;
          if (p_Var20 < p_Var34) goto LAB_01043f00;
          goto LAB_010445e0;
        }
      }
      else {
LAB_01043ee0:
        p_Var34 = (_Impl *)(ulong)(byte)local_38;
        if ((*(ushort *)(*(long *)(this_00 + 0x30) + (long)p_Var34 * 2) >> 0xd & 1) == 0)
        goto LAB_01043e7c;
        p_Var20 = *(_Impl **)(auVar78._0_8_ + 0x10);
        p_Var34 = *(_Impl **)(auVar78._0_8_ + 0x18);
        if (p_Var20 < p_Var34) {
LAB_01043f00:
          local_38 = (uint)unaff_d14;
          *(_Impl **)(auVar78._0_8_ + 0x10) = p_Var20 + 1;
          psVar12 = (streambuf *)auVar78._0_8_;
        }
        else {
LAB_010445e0:
          (**(code **)(*(long *)auVar78._0_8_ + 0x50))();
          local_38 = (uint)unaff_d14;
          psVar12 = local_40;
          pcVar36 = extraout_x8_07;
        }
        auVar78._0_8_ = (_Impl *)psVar12;
        if (psVar12 != (streambuf *)0x0) goto LAB_01043e4c;
      }
LAB_01043f10:
      if (local_50 == (_Impl *)0x0) goto LAB_01043e7c;
      this_01 = (locale *)0x1;
    } while( true );
  }
LAB_01044268:
  cVar7 = (char)auVar78._0_8_;
  if (((uint)unaff_x21 & (uint)(1 < uVar40)) == 0) {
    if ((uint)unaff_x21 == 0) goto LAB_010441a4;
    goto LAB_010442c4;
  }
  if (local_68 == 0) {
    lVar39 = *(long *)(uVar11 + 0x38);
  }
  else {
    lVar39 = *(long *)(uVar11 + 0x48);
  }
  uVar37 = 1;
  while( true ) {
    istreambuf_iterator<char,std::char_traits<char>>::equal
              ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
               (istreambuf_iterator *)&local_50);
    uVar10 = (uint)auVar78._0_8_ & 0xff;
    if (((uVar37 < uVar40) < uVar10 || uVar37 < uVar40 == uVar10) ||
       (istreambuf_iterator<char,std::char_traits<char>>::_M_get
                  ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
       (uint)*(byte *)(lVar39 + uVar37) != ((uint)auVar78._0_8_ & 0xff))) break;
    if (local_40 != (streambuf *)0x0) {
      if (*(ulong *)(local_40 + 0x10) < *(ulong *)(local_40 + 0x18)) {
        local_38 = 0xffffffff;
        *(ulong *)(local_40 + 0x10) = *(ulong *)(local_40 + 0x10) + 1;
      }
      else {
        (**(code **)(*(long *)local_40 + 0x50))();
        local_38 = 0xffffffff;
      }
    }
    uVar37 = uVar37 + 1;
  }
  if (uVar37 == uVar40) {
LAB_010442c4:
    if (((char *)0x1 < local_8[-1].__names[10]) &&
       (uVar37 = string::find_first_not_of((string *)&local_8,'0',0), uVar37 != 0)) {
      if (uVar37 == 0xffffffffffffffff) {
        string::erase((string *)&local_8,0,(ulong)(local_8[-1].__names[10] + -1));
      }
      else {
        string::erase((string *)&local_8,0,uVar37);
      }
    }
    if (local_68 == 0) {
LAB_01044360:
      lVar39 = *(long *)(local_10 + -0x18);
    }
    else {
      if (-1 < *(int *)(local_8[-1].__names + 0xc)) {
        string::_M_leak_hard((string *)&local_8);
        if (*(char *)local_8->__locales != '0') {
          if (-1 < *(int *)(local_8[-1].__names + 0xc)) {
            string::_M_leak_hard((string *)&local_8);
          }
          goto LAB_0104433c;
        }
        goto LAB_01044360;
      }
      if (*(char *)local_8->__locales != '0') {
LAB_0104433c:
        string::_M_replace_aux((string *)&local_8,0,0,1,'-');
        *(undefined4 *)(local_8[-1].__names + 0xc) = 0xffffffff;
        goto LAB_01044360;
      }
      lVar39 = *(long *)(local_10 + -0x18);
    }
    auVar78._0_8_ = (_Impl *)0x0;
    if (lVar39 != 0) {
      cVar7 = (char)__s1;
      if ((int)lVar33 != 0) {
        cVar7 = (char)local_64;
      }
      string::push_back((string *)&local_10,cVar7);
      auVar78._0_8_ = *(_Impl **)(uVar11 + 0x10);
      __verify_grouping((char *)auVar78._0_8_,*(ulong *)(uVar11 + 0x18),(string *)&local_10);
      if ((char)auVar78._0_8_ == '\0') {
        *param_7 = *param_7 | 4;
      }
    }
    cVar7 = (char)auVar78._0_8_;
    if (((int)lVar33 == 0) || (*(int *)(uVar11 + 0x58) == (int)__s1)) {
      string::swap(local_78,(string *)&local_8);
      goto LAB_010441c0;
    }
LAB_010441a4:
    cVar7 = (char)auVar78._0_8_;
  }
  *param_7 = *param_7 | 4;
LAB_010441c0:
  istreambuf_iterator<char,std::char_traits<char>>::equal
            ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
             (istreambuf_iterator *)&local_50);
  if (cVar7 != '\0') {
    *param_7 = *param_7 | 2;
  }
  auVar3._8_4_ = local_38;
  auVar3._0_8_ = local_40;
  auVar3._12_4_ = uStack_34;
  if (local_8[-1].__names + 10 != (char **)&string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c(local_8[-1].__names + 10,aaStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
    FUN_0103a45c(local_10 + -0x18,(string *)&local_8);
  }
  return auVar3;
joined_r0x0105e03c:
  if (uVar10 != 0) {
    uVar37 = (ulong)uVar10;
joined_r0x0105e084:
    if (pwVar17 == (wchar_t *)&DAT_0140e810) {
      puVar25 = &wstring::_Rep::_S_empty_rep_storage;
    }
    else {
      FUN_0105df70(pwVar17 + -6,paVar21);
      puVar25 = extraout_x1_13;
    }
    if (pwVar16 == (wchar_t *)&DAT_0140e810) {
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
      auVar69._8_8_ = puVar25;
      auVar69._0_8_ = uVar37;
      return auVar69;
    }
                    /* WARNING: Read-only address (ram,0x01043e38) is written */
                    /* WARNING: Read-only address (ram,0x01043e40) is written */
                    /* WARNING: Read-only address (ram,0x01043e48) is written */
                    /* WARNING: Read-only address (ram,0x01043e50) is written */
                    /* WARNING: Read-only address (ram,0x01043e58) is written */
                    /* WARNING: Read-only address (ram,0x01043e60) is written */
                    /* WARNING: Read-only address (ram,0x01043e68) is written */
                    /* WARNING: Read-only address (ram,0x01043e70) is written */
                    /* WARNING: Read-only address (ram,0x01043e78) is written */
                    /* WARNING: Read-only address (ram,0x01043e80) is written */
                    /* WARNING: Read-only address (ram,0x01043e88) is written */
    FUN_0105df70(pwVar16 + -6,paVar21);
    auVar70._8_8_ = extraout_x1_14;
    auVar70._0_8_ = uVar37;
    return auVar70;
  }
  sVar18 = wcslen(pwVar26);
  pwVar26 = pwVar26 + sVar18;
  sVar18 = wcslen(__s);
  if (__s + sVar18 == pwVar17 + lVar33) {
    uVar37 = (ulong)(pwVar26 != pwVar16 + lVar39);
    goto joined_r0x0105e084;
  }
  if (pwVar26 == pwVar16 + lVar39) {
    uVar37 = 0xffffffff;
    goto joined_r0x0105e084;
  }
  pwVar26 = pwVar26 + 1;
  __s = __s + sVar18 + 1;
  uVar10 = collate<wchar_t>::_M_compare((collate<wchar_t> *)p_Var20,pwVar26,__s);
  goto joined_r0x0105e03c;
switchD_01043e2c_caseD_71:
  if (bVar5 && !bVar6) {
LAB_0105e3bc:
    wstring::reserve(this_02,(ulong)unaff_x21);
    pcVar30 = *(code **)this_02;
    p_Var34 = (_Impl *)(((__locale_struct *)((long)pcVar30 + -0xe8))->__names + 10);
    p_Var20 = (_Impl *)((__locale_struct *)((long)pcVar30 + -0xe8))->__names[10];
  }
  else {
    UNRECOVERED_JUMPTABLE =
         (undefined **)(ulong)*(uint *)(((__locale_struct *)((long)pcVar30 + -0xe8))->__names + 0xc)
    ;
switchD_01043e2c_caseD_7c:
    if (0 < (int)UNRECOVERED_JUMPTABLE) goto LAB_0105e3bc;
  }
  *(undefined4 *)((long)((__locale_struct *)pcVar30)->__locales + (long)p_Var20 * 4) = 0;
  if (p_Var34 != (_Impl *)__towlower_l) {
    *(undefined4 *)(((__locale_struct *)((long)pcVar30 + -0xe8))->__names + 0xc) = 0;
    *(_Impl **)p_Var34 = unaff_x21;
    *(undefined4 *)((long)((__locale_struct *)pcVar30)->__locales + (long)unaff_x21 * 4) = 0;
  }
  uVar40 = collate<wchar_t>::_M_transform(this,(wchar_t *)__s1,(wchar_t *)this_01,uVar11);
  if (uVar11 <= uVar40) {
    uVar11 = uVar40 + 1;
    operator_delete__(__s1);
    uVar40 = uVar11 * 4;
    if (uVar37 < uVar11) {
      uVar40 = 0xffffffffffffffff;
    }
    __s1 = operator_new__(uVar40);
    uVar40 = collate<wchar_t>::_M_transform(this,(wchar_t *)__s1,(wchar_t *)this_01,uVar11);
  }
  wstring::append(this_02,(wchar_t *)__s1,uVar40);
  sVar18 = wcslen((wchar_t *)this_01);
  if ((ctype *)(this_01 + sVar18 * 4) == (ctype *)this_00) {
    operator_delete__(__s1);
    pcVar30 = (code *)extraout_x1_15;
    ppuVar38 = (undefined **)__towlower_l;
switchD_01043e2c_caseD_a7:
    if (aaStack_20 != (allocator *)ppuVar38) {
      do {
        puVar4 = local_10;
        iVar9 = (int)local_10;
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(&local_10,0x10);
        if (bVar6) {
          local_10 = (undefined1 *)CONCAT44(local_10._4_4_,(int)local_10 + -1);
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      pcVar30 = (code *)((ulong)puVar4 & 0xffffffff);
      if (iVar9 < 1) {
        wstring::_Rep::_M_destroy(aaStack_20);
        pcVar30 = (code *)extraout_x1_16;
      }
    }
    auVar71._8_8_ = pcVar30;
    auVar71._0_8_ = this_02;
    return auVar71;
  }
  pcVar30 = *(code **)this_02;
  this_01 = (locale *)((ctype *)(this_01 + sVar18 * 4) + 4);
  p_Var34 = (_Impl *)(((__locale_struct *)((long)pcVar30 + -0xe8))->__names + 10);
  p_Var20 = (_Impl *)((__locale_struct *)((long)pcVar30 + -0xe8))->__names[10];
  unaff_x21 = p_Var20 + 1;
  bVar5 = (_Impl *)((__locale_struct *)((long)pcVar30 + -0xe8))->__names[0xb] <= unaff_x21;
  bVar6 = unaff_x21 == (_Impl *)((__locale_struct *)((long)pcVar30 + -0xe8))->__names[0xb];
  goto switchD_01043e2c_caseD_71;
code_r0x0104472c:
  local_50 = (_Impl *)0x0;
  iVar9 = 1;
  goto LAB_01043f8c;
code_r0x010447e0:
  local_50 = (_Impl *)0x0;
  iVar28 = 1;
  goto LAB_0104415c;
}

