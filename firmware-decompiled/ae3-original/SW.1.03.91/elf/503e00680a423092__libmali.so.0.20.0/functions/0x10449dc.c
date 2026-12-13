// 功能：功能未能确认；可见对 string::reserve、equal 的调用。
// rea decompile_all
// name: std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
// address: 0x10449dc
// body: available
// range: 0x10449dc-0x104567b inclusive
// range: 0x10513e0-0x10513e3 inclusive
// range: 0x10570b0-0x10570d3 inclusive
// range: 0x10570e4-0x1057107 inclusive
// range: 0x1057118-0x105711f inclusive
// range: 0x10598a8-0x10598c3 inclusive
// range: 0x1059900-0x1059903 inclusive
// range: 0x105c7e0-0x105c803 inclusive
// range: 0x105c840-0x105c843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10513e0 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10570d0 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1057118 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105711c to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10598c0 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1059900 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x105c800 to 0x102fca0 __cxa_rethrow (external=false, thunk=false, hasNoReturn=true); fallthrough
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01060d8c) */
/* WARNING: Removing unreachable block (ram,0x01060d9c) */
/* WARNING: Removing unreachable block (ram,0x01060dac) */
/* WARNING: Removing unreachable block (ram,0x01060dcc) */
/* WARNING: Removing unreachable block (ram,0x01060dbc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::istreambuf_iterator<char, std::char_traits<char> > std::money_get<char,
   std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract<false>(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&,
   std::string&) const */

undefined1  [16]
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract<false>
          (undefined8 param_1,__locale_struct *param_2,undefined8 param_3,__locale_data *param_4,
          __locale_struct *param_5,__locale_data *param_6,__locale_struct *param_7,
          __locale_struct *param_8)

{
  wios *pwVar1;
  ios *piVar2;
  collate<wchar_t> cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __locale_data **pp_Var6;
  bool bVar7;
  byte bVar8;
  uint uVar13;
  undefined4 uVar17;
  char cVar9;
  __locale_data _Var10;
  char cVar11;
  undefined1 uVar12;
  uint uVar14;
  uint uVar15;
  __locale_struct *p_Var18;
  undefined **this;
  ulong uVar19;
  long lVar20;
  __locale_struct *p_Var21;
  long *plVar22;
  int iVar16;
  size_t sVar23;
  void *__dest;
  allocator *paVar24;
  undefined **__stream;
  ctype *pcVar25;
  wchar_t *pwVar26;
  __moneypunct_cache<wchar_t,false> *this_00;
  uint extraout_w1;
  __locale_struct *p_Var27;
  __locale_struct *extraout_x1;
  __locale_struct *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong extraout_x1_04;
  ulong extraout_x1_05;
  ulong extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  __locale_struct *extraout_x1_10;
  undefined8 extraout_x1_11;
  __locale_struct *extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  ulong extraout_x1_16;
  ulong extraout_x1_17;
  char **ppcVar28;
  __locale_data *p_Var29;
  ulong uVar30;
  long lVar31;
  char *pcVar32;
  int *piVar33;
  __locale_struct *p_Var34;
  ulong uVar35;
  __locale_struct *p_Var36;
  __locale_struct *extraout_x8;
  __locale_struct *extraout_x8_00;
  __locale_struct *extraout_x8_01;
  __locale_struct *extraout_x8_02;
  __locale_struct *extraout_x8_03;
  __locale_struct *extraout_x8_04;
  __locale_struct *extraout_x8_05;
  __locale_struct *this_01;
  __locale_struct *extraout_x8_06;
  __locale_struct *extraout_x8_07;
  __locale_struct *extraout_x8_08;
  __locale_struct *extraout_x8_09;
  __locale_struct *extraout_x8_10;
  __locale_struct *extraout_x8_11;
  __locale_struct *extraout_x8_12;
  __locale_struct *extraout_x8_13;
  __locale_struct *extraout_x8_14;
  __locale_struct *extraout_x8_15;
  __locale_struct *extraout_x8_16;
  __locale_struct *extraout_x8_17;
  __locale_struct *extraout_x8_18;
  __locale_struct *extraout_x8_19;
  __locale_struct *extraout_x8_20;
  __locale_struct *extraout_x8_21;
  __locale_struct *extraout_x8_22;
  __locale_struct *extraout_x8_23;
  __locale_data *p_Var37;
  __locale_struct *this_02;
  int iVar38;
  undefined **this_03;
  undefined **unaff_x21;
  char cVar39;
  undefined8 unaff_x23;
  collate<wchar_t> *this_04;
  ulong uVar40;
  undefined8 unaff_x24;
  __locale_struct *__s;
  long lVar41;
  undefined **ppuVar42;
  ulong uVar43;
  __locale_data *p_Var44;
  __locale_struct *p_Var45;
  long *unaff_x28;
  wstring *this_05;
  ulong uVar46;
  long *unaff_d9;
  __locale_data *p_Var47;
  undefined8 unaff_d13;
  undefined **unaff_d14;
  string *unaff_d15;
  wchar_t *pwVar48;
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
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  __locale_struct a_Stack_75e0 [128];
  undefined8 uStack_80;
  __locale_struct *local_78;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  __locale_data *local_60;
  __locale_data *local_58;
  __locale_data *local_50;
  __locale_struct *local_48;
  __locale_struct *local_40;
  uint local_38;
  undefined4 uStack_34;
  __use_cache<std::__moneypunct_cache<char,false>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  __locale_data *local_10;
  __locale_struct *local_8;
  
  uVar15 = (uint)((ulong)unaff_d13 >> 0x20);
  this_02 = (__locale_struct *)(param_6 + 0xd0);
  local_38 = (uint)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  local_70 = 0;
  p_Var36 = param_7;
  local_78 = param_8;
  local_60 = param_6;
  local_50 = param_4;
  local_48 = param_5;
  local_40 = param_2;
  p_Var18 = (__locale_struct *)use_facet<std::ctype<char>>((locale *)this_02);
  this = (undefined **)
         __use_cache<std::__moneypunct_cache<char,false>>::operator()(a_Stack_28,(locale *)this_02);
  p_Var45 = (__locale_struct *)((long)((__locale_struct *)this)->__locales + 100);
  if (((__locale_struct *)this)->__locales[8] != (__locale_data *)0x0) {
    local_70 = (uint)(((__locale_struct *)this)->__locales[10] != (__locale_data *)0x0);
  }
  ppuVar42 = &PTR___progname_013b6000;
  local_10 = (__locale_data *)&DAT_0140e830;
  if (*(char *)(((__locale_struct *)this)->__locales + 4) != '\0') {
                    /* try { // try from 01044a7c to 01044a7f has its CatchHandler @ 0104567c */
    string::reserve((string *)&local_10,0x20);
  }
  this_05 = (wstring *)&local_8;
  local_8 = (__locale_struct *)&DAT_0140e830;
                    /* try { // try from 01044a98 to 01045633 has its CatchHandler @ 010456a4 */
  string::reserve((string *)this_05,0x20);
  local_18 = *(uint *)(((__locale_struct *)this)->__locales + 0xc);
  this_04 = (collate<wchar_t> *)0x0;
  local_64 = 0;
  local_68 = 0;
  __s = (__locale_struct *)((long)((__locale_struct *)this)->__locales + 0x65);
  this_03 = (undefined **)0x0;
  local_58 = (__locale_data *)&local_50;
  uVar14 = local_18;
  local_6c = local_70 ^ 1;
  p_Var29 = (__locale_data *)0x0;
  p_Var47 = (__locale_data *)0x0;
  uVar13 = local_18 & 0xff;
  p_Var34 = (__locale_struct *)&local_18;
  this_01 = extraout_x8;
  cVar3 = local_18._0_1_;
  local_18 = uVar14;
  if (4 < uVar13) goto LAB_01044b8c;
LAB_01044b08:
  bVar7 = uVar13 == 4;
  p_Var27 = (__locale_struct *)0x1044b1c;
  lVar20 = (long)(short)(&switchD_01044b18::switchdataD_0131594c)[(byte)cVar3] * 4;
  __stream = (undefined **)(lVar20 + 0x1044b1c);
  auVar84._8_8_ = 0x1044b1c;
  auVar84._0_8_ = __stream;
  iVar16 = (int)this_04;
  p_Var21 = (__locale_struct *)__stream;
  switch(cVar3) {
  default:
switchD_01044b18_caseD_0:
LAB_01044b20:
    unaff_x21 = (undefined **)0x1;
    break;
  case (collate<wchar_t>)0x1:
    cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                      ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_58);
    this_01 = extraout_x8_02;
    if (cVar9 == '\0') {
      bVar8 = istreambuf_iterator<char,std::char_traits<char>>::_M_get
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
      this_01 = extraout_x8_03;
      if ((*(ushort *)(p_Var18->__locales[6] + (ulong)bVar8 * 2) >> 0xd & 1) != 0) {
        if (local_40 == (__locale_struct *)0x0) goto switchD_01044b18_caseD_0;
        streambuf::sbumpc((streambuf *)local_40);
        local_38 = 0xffffffff;
        this_01 = extraout_x8_04;
        goto LAB_01044b20;
      }
    }
    unaff_x21 = (undefined **)0x0;
    break;
  case (collate<wchar_t>)0x2:
    if ((((*(uint *)(local_60 + 0x18) >> 9 & 1) != 0) || ((__locale_data *)0x1 < p_Var47)) ||
       (iVar16 == 0)) {
LAB_01044e08:
      unaff_d14 = (undefined **)((__locale_struct *)this)->__locales[6];
      this_02 = (__locale_struct *)0x0;
      unaff_d15 = (string *)0xffffffff;
      if (local_40 == (__locale_struct *)0x0) goto LAB_01045180;
LAB_01044e20:
      if (local_38 == 0xffffffff) {
        p_Var34 = (__locale_struct *)local_40->__locales[3];
        if ((__locale_struct *)local_40->__locales[2] < p_Var34) {
          uVar14 = (uint)*(byte *)((__locale_struct *)local_40->__locales[2])->__locales;
        }
        else {
          uVar14 = (**(code **)(local_40->__locales[0] + 0x48))();
          this_01 = extraout_x8_17;
          if (uVar14 == 0xffffffff) {
            local_40 = (__locale_struct *)0x0;
            goto LAB_01045180;
          }
        }
        local_38 = uVar14;
      }
      iVar16 = 0;
      if (local_50 == (__locale_data *)0x0) goto LAB_01044e50;
      p_Var34 = (__locale_struct *)((ulong)local_48 & 0xffffffff);
      iVar38 = 0;
      if ((int)local_48 == -1) goto LAB_0104519c;
LAB_01044e48:
      if (iVar16 != iVar38) {
LAB_01044e50:
        do {
          if (this_02 == (__locale_struct *)unaff_d14) goto LAB_01044b8c;
          if (local_40 == (__locale_struct *)0x0) {
LAB_01045480:
            if (((__locale_struct *)this)->__locales[5][(long)this_02] != (__locale_data)0xff)
            goto LAB_01044e80;
          }
          else {
            if (local_38 == 0xffffffff) {
              p_Var34 = (__locale_struct *)local_40->__locales[3];
              if ((__locale_struct *)local_40->__locales[2] < p_Var34) {
                uVar14 = (uint)*(byte *)((__locale_struct *)local_40->__locales[2])->__locales;
              }
              else {
                uVar14 = (**(code **)(local_40->__locales[0] + 0x48))();
                this_01 = extraout_x8_16;
                if (uVar14 == 0xffffffff) {
                  local_40 = (__locale_struct *)0x0;
                  goto LAB_01045480;
                }
              }
              local_38 = uVar14;
              if ((uint)(byte)((__locale_struct *)this)->__locales[5][(long)this_02] !=
                  (uVar14 & 0xff)) goto LAB_01044e80;
              if (local_40 == (__locale_struct *)0x0) goto LAB_0104517c;
            }
            else {
              p_Var34 = (__locale_struct *)
                        (ulong)(byte)((__locale_struct *)this)->__locales[5][(long)this_02];
              if ((uint)(byte)((__locale_struct *)this)->__locales[5][(long)this_02] !=
                  (local_38 & 0xff)) goto LAB_01044e80;
            }
            p_Var34 = (__locale_struct *)local_40->__locales[3];
            if ((__locale_struct *)local_40->__locales[2] < p_Var34) {
              local_38 = 0xffffffff;
              local_40->__locales[2] =
                   (__locale_data *)
                   ((long)((__locale_struct *)local_40->__locales[2])->__locales + 1);
            }
            else {
              (**(code **)(local_40->__locales[0] + 0x50))();
              local_38 = 0xffffffff;
              this_01 = extraout_x8_13;
            }
          }
LAB_0104517c:
          this_02 = (__locale_struct *)((long)this_02->__locales + 1);
          if (local_40 != (__locale_struct *)0x0) goto LAB_01044e20;
LAB_01045180:
          if (local_50 == (__locale_data *)0x0) break;
          p_Var34 = (__locale_struct *)((ulong)local_48 & 0xffffffff);
          iVar16 = 1;
          iVar38 = 0;
          if ((int)local_48 != -1) goto LAB_01044e48;
LAB_0104519c:
          p_Var34 = *(__locale_struct **)(local_50 + 0x18);
          if (*(__locale_struct **)(local_50 + 0x10) < p_Var34) {
            uVar14 = (uint)*(byte *)(*(__locale_struct **)(local_50 + 0x10))->__locales;
          }
          else {
            uVar14 = (**(code **)(*(long *)local_50 + 0x48))();
            this_01 = extraout_x8_18;
            if (uVar14 == 0xffffffff) goto code_r0x010454cc;
          }
          local_48 = (__locale_struct *)CONCAT44(local_48._4_4_,uVar14);
          if (iVar16 == 0) break;
        } while( true );
      }
      if (this_02 != (__locale_struct *)unaff_d14) {
LAB_01044e80:
        if ((this_02 == (__locale_struct *)0x0) &&
           (this_02 = (__locale_struct *)0x0, (*(uint *)(local_60 + 0x18) >> 9 & 1) == 0))
        goto LAB_01044b8c;
        goto LAB_01044e98;
      }
      unaff_x21 = (undefined **)0x1;
      goto code_r0x01044b6c;
    }
    if (iVar16 == 1) {
      if (((local_70 == 0) && (local_18._0_1_ != (collate<wchar_t>)0x3)) &&
         (local_18._2_1_ != '\x01')) goto LAB_01044b7c;
      goto LAB_01044e08;
    }
    unaff_x21 = (undefined **)0x1;
    if (iVar16 == 2) {
      if (local_18._3_1_ != '\x04') {
        if (local_70 == 0) goto LAB_01044b7c;
        if (local_18._3_1_ != '\x03') goto LAB_01044b7c;
      }
      goto LAB_01044e08;
    }
    goto code_r0x01044b6c;
  case (collate<wchar_t>)0x3:
    if (((__locale_struct *)this)->__locales[8] != (__locale_data *)0x0) {
      cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                        ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_58);
      this_01 = extraout_x8_19;
      if (cVar9 == '\0') {
        _Var10 = (__locale_data)
                 istreambuf_iterator<char,std::char_traits<char>>::_M_get
                           ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
        this_01 = extraout_x8_20;
        if (*((__locale_struct *)this)->__locales[7] == _Var10) {
          p_Var47 = ((__locale_struct *)this)->__locales[8];
          if (local_40 == (__locale_struct *)0x0) goto LAB_01044b8c;
          streambuf::sbumpc((streambuf *)local_40);
          unaff_x21 = (undefined **)0x1;
          local_38 = 0xffffffff;
          this_01 = extraout_x8_21;
          goto code_r0x01044b6c;
        }
      }
      if (((__locale_struct *)this)->__locales[10] == (__locale_data *)0x0) {
        if (((__locale_struct *)this)->__locales[8] == (__locale_data *)0x0) {
          unaff_x21 = (undefined **)(ulong)local_6c;
          goto LAB_01044b68;
        }
      }
      else {
LAB_010450f8:
        cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,local_58);
        this_01 = extraout_x8_05;
        if (cVar9 == '\0') {
          _Var10 = (__locale_data)
                   istreambuf_iterator<char,std::char_traits<char>>::_M_get
                             ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40);
          this_01 = extraout_x8_22;
          if (*((__locale_struct *)this)->__locales[9] == _Var10) {
            p_Var47 = ((__locale_struct *)this)->__locales[10];
            if (local_40 != (__locale_struct *)0x0) {
              streambuf::sbumpc((streambuf *)local_40);
              unaff_x21 = (undefined **)0x1;
              local_68 = 1;
              local_38 = 0xffffffff;
              this_01 = extraout_x8_23;
              goto code_r0x01044b6c;
            }
            goto LAB_0104511c;
          }
        }
        if ((((__locale_struct *)this)->__locales[8] == (__locale_data *)0x0) ||
           (((__locale_struct *)this)->__locales[10] != (__locale_data *)0x0)) goto LAB_01044db4;
      }
LAB_0104511c:
      local_68 = 1;
      unaff_x21 = (undefined **)0x1;
code_r0x01044b6c:
      do {
        if (3 < (int)this_04 + 1) goto LAB_01044f54;
LAB_01044b7c:
        this_04 = this_04 + 1;
        cVar3 = this_04[(long)((__locale_struct *)&local_18)->__locales];
        uVar13 = (uint)(byte)cVar3;
        if (uVar13 < 5) goto LAB_01044b08;
LAB_01044b8c:
        unaff_x21 = (undefined **)0x1;
      } while( true );
    }
    if (((__locale_struct *)this)->__locales[10] != (__locale_data *)0x0) goto LAB_010450f8;
LAB_01044db4:
    unaff_x21 = (undefined **)(ulong)local_6c;
LAB_01044b68:
    if ((int)unaff_x21 != 0) goto code_r0x01044b6c;
    goto LAB_01044f54;
  case (collate<wchar_t>)0x4:
    unaff_d15 = (string *)&local_10;
    unaff_d14 = &PTR_id_013b5000;
    if (local_40 == (__locale_struct *)0x0) goto LAB_01044d40;
LAB_01044c50:
    if (local_38 == 0xffffffff) {
      p_Var34 = (__locale_struct *)local_40->__locales[3];
      if ((__locale_struct *)local_40->__locales[2] < p_Var34) {
        uVar14 = (uint)*(byte *)((__locale_struct *)local_40->__locales[2])->__locales;
      }
      else {
        uVar14 = (**(code **)(local_40->__locales[0] + 0x48))();
        this_01 = extraout_x8_15;
        if (uVar14 == 0xffffffff) {
          local_40 = (__locale_struct *)0x0;
          goto LAB_01044d40;
        }
      }
      local_38 = uVar14;
      if (local_50 == (__locale_data *)0x0) {
        if (local_40 != (__locale_struct *)0x0) goto LAB_01044c88;
        goto LAB_01045200;
      }
    }
    else if (local_50 == (__locale_data *)0x0) goto LAB_01044c94;
    this_02 = (__locale_struct *)0x0;
    p_Var34 = (__locale_struct *)((ulong)local_48 & 0xffffffff);
    iVar16 = 0;
    if ((int)local_48 == -1) goto LAB_01044d5c;
LAB_01044c78:
    if ((int)this_02 != iVar16) {
      do {
        if (local_40 == (__locale_struct *)0x0) {
LAB_01045200:
          p_Var34 = (__locale_struct *)0xa;
          this_02 = (__locale_struct *)0xff;
          __stream = memchr(__s,0xff,10);
          this_01 = extraout_x8_06;
          if ((__locale_struct *)__stream != (__locale_struct *)0x0) goto LAB_01044cac;
LAB_01045218:
          iVar16 = (int)this_03;
          if (((uint)*(byte *)((long)((__locale_struct *)this)->__locales + 0x21) == (uint)this_02)
             && ((int)p_Var29 == 0)) {
            if (*(int *)(((__locale_struct *)this)->__locales + 0xb) < 1) break;
            this_03 = (undefined **)0x0;
            p_Var29 = (__locale_data *)0x1;
            local_64 = iVar16;
          }
          else {
            if (((*(char *)(((__locale_struct *)this)->__locales + 4) == '\0') ||
                ((uint)*(byte *)((long)((__locale_struct *)this)->__locales + 0x22) != (uint)this_02
                )) || ((int)p_Var29 != 0)) break;
            if (iVar16 == 0) {
              unaff_x21 = (undefined **)0x0;
              goto LAB_01044d84;
            }
            lVar20 = *(long *)(local_10 + -0x18);
            this_02 = (__locale_struct *)(lVar20 + 1);
            if ((*(__locale_struct **)(local_10 + -0x10) < this_02) || (0 < *(int *)(local_10 + -8))
               ) {
              string::reserve(unaff_d15,(ulong)this_02);
              lVar20 = *(long *)(local_10 + -0x18);
              this_01 = extraout_x8_08;
            }
            local_10[lVar20] = SUB81(this_03,0);
            this_03 = (undefined **)0x0;
            p_Var34 = (__locale_struct *)(local_10 + -0x18);
            if (p_Var34 != (__locale_struct *)&string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(local_10 + -8) = 0;
              *(__locale_struct **)(local_10 + -0x18) = this_02;
              local_10[(long)this_02] = (__locale_data)0x0;
            }
          }
        }
        else {
LAB_01044c88:
          if (local_38 == 0xffffffff) {
            if (local_40->__locales[2] < local_40->__locales[3]) {
              uVar14 = (uint)(byte)*local_40->__locales[2];
            }
            else {
              uVar14 = (**(code **)(local_40->__locales[0] + 0x48))();
              if (uVar14 == 0xffffffff) {
                uVar13 = 0xff;
                local_40 = (__locale_struct *)0x0;
                this_02 = (__locale_struct *)0xff;
                goto LAB_01044c9c;
              }
            }
            this_02 = (__locale_struct *)(ulong)(byte)uVar14;
            uVar13 = uVar14 & 0xff;
            local_38 = uVar14;
          }
          else {
LAB_01044c94:
            this_02 = (__locale_struct *)(ulong)(byte)local_38;
            uVar13 = local_38 & 0xff;
          }
LAB_01044c9c:
          p_Var34 = (__locale_struct *)0xa;
          __stream = memchr(__s,uVar13,10);
          this_01 = extraout_x8_00;
          if ((__locale_struct *)__stream == (__locale_struct *)0x0) goto LAB_01045218;
LAB_01044cac:
          p_Var27 = local_8;
switchD_01044b18_caseD_26:
          pcVar32 = p_Var27[-1].__names[10];
          param_5 = (__locale_struct *)p_Var27[-1].__names[0xb];
          param_4 = *(__locale_data **)((__locale_struct *)((long)unaff_d14 + 0xbc8))->__names[5];
          this_02 = (__locale_struct *)(pcVar32 + 1);
          _Var10 = param_4[(long)__stream - (long)p_Var45];
          if ((param_5 < this_02) || (0 < *(int *)(p_Var27[-1].__names + 0xc))) {
            string::reserve((string *)this_05,(ulong)this_02);
            pcVar32 = local_8[-1].__names[10];
            p_Var27 = local_8;
            this_01 = extraout_x8_01;
          }
          *(__locale_data *)(pcVar32 + (long)p_Var27->__locales) = _Var10;
          p_Var34 = (__locale_struct *)(local_8[-1].__names + 10);
          if (p_Var34 != (__locale_struct *)&string::_Rep::_S_empty_rep_storage) {
            *(undefined4 *)(local_8[-1].__names + 0xc) = 0;
            local_8[-1].__names[10] = (char *)this_02;
            *(undefined1 *)((long)this_02->__locales + (long)local_8->__locales) = 0;
          }
          this_03 = (undefined **)(ulong)((int)this_03 + 1);
        }
        if (local_40 != (__locale_struct *)0x0) {
          p_Var34 = (__locale_struct *)local_40->__locales[3];
          if ((__locale_struct *)local_40->__locales[2] < p_Var34) {
            local_40->__locales[2] =
                 (__locale_data *)((long)((__locale_struct *)local_40->__locales[2])->__locales + 1)
            ;
          }
          else {
            (**(code **)(local_40->__locales[0] + 0x50))();
            this_01 = extraout_x8_12;
          }
          local_38 = 0xffffffff;
          if (local_40 != (__locale_struct *)0x0) goto LAB_01044c50;
        }
LAB_01044d40:
        if (local_50 == (__locale_data *)0x0) break;
        p_Var34 = (__locale_struct *)((ulong)local_48 & 0xffffffff);
        this_02 = (__locale_struct *)0x1;
        iVar16 = 0;
        if ((int)local_48 != -1) goto LAB_01044c78;
LAB_01044d5c:
        p_Var34 = *(__locale_struct **)(local_50 + 0x18);
        if (*(__locale_struct **)(local_50 + 0x10) < p_Var34) {
          uVar14 = (uint)*(byte *)(*(__locale_struct **)(local_50 + 0x10))->__locales;
        }
        else {
          uVar14 = (**(code **)(*(long *)local_50 + 0x48))();
          this_01 = extraout_x8_14;
          if (uVar14 == 0xffffffff) goto code_r0x01045418;
        }
        local_48 = (__locale_struct *)CONCAT44(local_48._4_4_,uVar14);
        if ((int)this_02 == 0) break;
      } while( true );
    }
    unaff_x21 = (undefined **)0x1;
LAB_01044d84:
    if (local_8[-1].__names[10] != (char *)0x0) goto LAB_01044b68;
    goto LAB_01044e98;
  case (collate<wchar_t>)0x7:
    uVar17 = (*(code *)param_4)();
    p_Var29 = this_02->__locales[0];
    *(undefined4 *)(((__locale_struct *)this_03)->__locales + 0xc) = uVar17;
    if (*(code **)(p_Var29 + 0x20) == moneypunct<wchar_t,false>::do_grouping) {
      string::string((string *)&local_70,*(char **)(this_02->__locales[2] + 0x10),
                     (allocator *)((long)register0x00000008 + -0xb0));
      lVar20 = CONCAT44(local_6c,local_70);
      p_Var29 = *(__locale_data **)(lVar20 + -0x18);
      ((__locale_struct *)this_03)->__locales[3] = p_Var29;
    }
    else {
      (**(code **)(p_Var29 + 0x20))(&local_70,this_02);
      lVar20 = CONCAT44(local_6c,local_70);
      p_Var29 = *(__locale_data **)(lVar20 + -0x18);
      ((__locale_struct *)this_03)->__locales[3] = p_Var29;
    }
    if ((undefined8 *)(lVar20 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
      FUN_0105e15c((undefined8 *)(lVar20 + -0x18),&local_38);
      p_Var29 = ((__locale_struct *)this_03)->__locales[3];
    }
    unaff_x21 = &PTR___progname_013b6000;
    this_04 = operator_new__((ulong)p_Var29);
    if (*(code **)(this_02->__locales[0] + 0x20) == moneypunct<wchar_t,false>::do_grouping)
    goto switchD_01044b18_caseD_25;
    this = (undefined **)&local_68;
    (**(code **)(this_02->__locales[0] + 0x20))(this,this_02);
    goto LAB_010618b8;
  case (collate<wchar_t>)0x8:
    goto switchD_01044b18_caseD_8;
  case (collate<wchar_t>)0x9:
  case (collate<wchar_t>)0x12:
  case (collate<wchar_t>)0x43:
  case (collate<wchar_t>)0xee:
    goto switchD_01044b18_caseD_9;
  case (collate<wchar_t>)0xa:
  case (collate<wchar_t>)0x13:
  case (collate<wchar_t>)0x1b:
  case (collate<wchar_t>)0x30:
    this_02->__locales[0] = (__locale_data *)__stream;
  case (collate<wchar_t>)0xa6:
    p_Var34 = *(__locale_struct **)(lVar20 + 0x1044b04);
    param_4 = ((__locale_struct *)this_03)->__locales[2];
switchD_01044b18_caseD_68:
    *(__locale_data **)((long)p_Var34->__locales + (long)this_02->__locales) = param_4;
    this_02->__locales[1] = (__locale_data *)0x0;
    __stream = *(undefined ***)(lVar20 + 0x1044b04);
switchD_01044b18_caseD_73:
    ios::init((ios *)((long)((__locale_struct *)__stream)->__locales + (long)this_02->__locales),
              (streambuf *)0x1044b1c);
    __stream = (undefined **)((__locale_struct *)this_03)->__locales[3];
    param_4 = (__locale_data *)(this_02->__locales + 2);
switchD_01044b18_caseD_39:
    this_02->__locales[2] = (__locale_data *)__stream;
    p_Var27 = (__locale_struct *)0x0;
switchD_01044b18_caseD_45:
    p_Var45 = (__locale_struct *)((long)__stream + -0xe8);
    __stream = (undefined **)(param_4 + (long)p_Var45->__names[10]);
    *(__locale_data **)(param_4 + (long)p_Var45->__names[10]) =
         ((__locale_struct *)this_03)->__locales[4];
switchD_01044b18_caseD_6d:
    ios::init((ios *)__stream,(streambuf *)p_Var27);
switchD_01044b18_caseD_d5:
    p_Var29 = ((__locale_struct *)this_03)->__locales[0];
    this_02->__locales[0] = p_Var29;
    auVar67._8_8_ = ((__locale_struct *)this_03)->__locales[5];
    *(__locale_data **)((long)this_02->__locales + *(long *)(p_Var29 + -0x18)) = auVar67._8_8_;
    auVar67._0_8_ = ((__locale_struct *)this_03)->__locales[6];
    this_02->__locales[2] = auVar67._0_8_;
    return auVar67;
  case (collate<wchar_t>)0xb:
  case (collate<wchar_t>)0x14:
  case (collate<wchar_t>)0x1c:
  case (collate<wchar_t>)0x31:
    goto switchD_01044b18_caseD_b;
  case (collate<wchar_t>)0xf:
  case (collate<wchar_t>)0x17:
  case (collate<wchar_t>)0xbb:
  case (collate<wchar_t>)0xc7:
                    /* WARNING (jumptable): Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
    uRam0000000001044b2c = 0;
    lVar20 = *(long *)(*unaff_d9 + -0x18);
    if ((*(uint *)((long)unaff_d9 + lVar20 + 0x18) >> 0xd & 1) != 0) {
      cVar9 = uncaught_exception();
      p_Var27 = extraout_x1;
      if ((cVar9 == '\0') &&
         (plVar22 = *(long **)((long)unaff_d9 + lVar20 + 0xe8), plVar22 != (long *)0x0)) {
        iVar16 = (**(code **)(*plVar22 + 0x30))();
        p_Var27 = extraout_x1_00;
        if (iVar16 == -1) {
          pwVar1 = (wios *)((long)unaff_d9 + *(long *)(*unaff_d9 + -0x18));
          wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 1);
          auVar50._8_8_ = extraout_x1_01;
          auVar50._0_8_ = this_02;
          return auVar50;
        }
      }
    }
    auVar49._8_8_ = p_Var27;
    auVar49._0_8_ = this_02;
    return auVar49;
  case (collate<wchar_t>)0x10:
  case (collate<wchar_t>)0x57:
  case (collate<wchar_t>)0xc0:
  case (collate<wchar_t>)0xcc:
  case (collate<wchar_t>)0xe4:
    goto switchD_01044b18_caseD_10;
  case (collate<wchar_t>)0x11:
  case (collate<wchar_t>)0xbe:
  case (collate<wchar_t>)0xca:
    goto switchD_01044b18_caseD_11;
  case (collate<wchar_t>)0x18:
  case (collate<wchar_t>)0xbc:
  case (collate<wchar_t>)0xc8:
    goto switchD_01044b18_caseD_18;
  case (collate<wchar_t>)0x19:
  case (collate<wchar_t>)0xbd:
  case (collate<wchar_t>)0xc9:
    goto switchD_01044b18_caseD_19;
  case (collate<wchar_t>)0x1a:
    goto switchD_01044b18_caseD_1a;
  case (collate<wchar_t>)0x1f:
  case (collate<wchar_t>)0xdb:
    auVar53._8_8_ = 0x1044b1c;
    auVar53._0_8_ = this_03;
    return auVar53;
  case (collate<wchar_t>)0x20:
  case (collate<wchar_t>)0x46:
  case (collate<wchar_t>)0xa2:
  case (collate<wchar_t>)0xb2:
  case (collate<wchar_t>)0xfa:
    goto switchD_01044b18_caseD_20;
  case (collate<wchar_t>)0x21:
    goto switchD_01044b18_caseD_21;
  case (collate<wchar_t>)0x22:
    goto switchD_01044b18_caseD_22;
  case (collate<wchar_t>)0x23:
  case (collate<wchar_t>)0xd4:
    goto switchD_01044b18_caseD_23;
  case (collate<wchar_t>)0x24:
  case (collate<wchar_t>)0x58:
  case (collate<wchar_t>)0xe5:
    ios_base::ios_base((ios_base *)__stream);
  case (collate<wchar_t>)0xe1:
    this_02->__names[0xb] = (char *)0x0;
    *(undefined4 *)(this_02->__names + 0xc) = 0;
    *(undefined1 *)((long)this_02->__names + 100) = 0;
    __stream = (undefined **)&DAT_013b28e8;
    this_02[1].__locales[0] = (__locale_data *)0x0;
    this_02[1].__locales[1] = (__locale_data *)0x0;
    this_02[1].__locales[2] = (__locale_data *)0x0;
    this_02[1].__locales[3] = (__locale_data *)0x0;
    ((__locale_struct *)this_03)->__locales[0] = (__locale_data *)&DAT_013b28c0;
switchD_01044b18_caseD_69:
    ((__locale_struct *)this_03)->__locales[3] = (__locale_data *)__stream;
    ((__locale_struct *)this_03)->__locales[1] = (__locale_data *)0x0;
    wios::init((wios *)this_02,(wstreambuf *)0x0);
    ((__locale_struct *)this_03)->__locales[2] = (__locale_data *)&DAT_013b2870;
    ((__locale_struct *)this_03)->__locales[3] = (__locale_data *)&DAT_013b2898;
    wios::init((wios *)this_02,(wstreambuf *)0x0);
    ((__locale_struct *)this_03)->__locales[0] = (__locale_data *)&PTR__wiostream_013b2948;
    ((__locale_struct *)this_03)->__locales[3] = (__locale_data *)&PTR__wiostream_013b2998;
    ((__locale_struct *)this_03)->__locales[2] = (__locale_data *)&PTR__wiostream_013b2970;
    auVar69._8_8_ = &PTR__wiostream_013b2998;
    auVar69._0_8_ = &PTR__wiostream_013b2970;
    return auVar69;
  case (collate<wchar_t>)0x25:
  case (collate<wchar_t>)0xe6:
switchD_01044b18_caseD_25:
    p_Var27 = (__locale_struct *)this_02->__locales[2];
  case (collate<wchar_t>)0xff:
    __stream = (undefined **)&local_68;
    p_Var34 = (__locale_struct *)(a_Stack_28 + -0x80);
    this = __stream;
switchD_01044b18_caseD_23:
    string::string((string *)__stream,(char *)p_Var27->__locales[2],(allocator *)p_Var34);
LAB_010618b8:
    p_Var34 = (__locale_struct *)((__locale_struct *)this_03)->__locales[3];
    param_4 = (__locale_data *)0x0;
switchD_01044b18_caseD_66:
    string::copy((string *)this,(char *)this_04,(ulong)p_Var34,(ulong)param_4);
    unaff_x21 = (undefined **)((__locale_struct *)((long)unaff_x21 + 0xe8))->__names[9];
    __stream = (undefined **)(CONCAT44(local_64,local_68) + -0x18);
switchD_01044b18_caseD_86:
    if (__stream != unaff_x21) {
      FUN_0105e15c(__stream,&local_38);
    }
    p_Var27 = (__locale_struct *)((__locale_struct *)this_03)->__locales[3];
    __stream = (undefined **)0x0;
switchD_01044b18_caseD_21:
    ((__locale_struct *)this_03)->__locales[2] = (__locale_data *)this_04;
switchD_01044b18_caseD_77:
    uVar12 = SUB81(__stream,0);
    if (p_Var27 != (__locale_struct *)0x0) {
      uVar12 = '\0' < (char)*(__locale_data *)this_04;
    }
    p_Var29 = this_02->__locales[0];
    this = &PTR_id_013b5000;
    *(undefined1 *)(((__locale_struct *)this_03)->__locales + 4) = uVar12;
    p_Var27 = *(__locale_struct **)(p_Var29 + 0x28);
    if (p_Var27 == (__locale_struct *)moneypunct<wchar_t,false>::do_curr_symbol) {
      wstring::wstring((wstring *)&local_60,*(wchar_t **)(this_02->__locales[2] + 0x30),
                       (allocator *)(a_Stack_28 + -0x78));
      p_Var29 = *(__locale_data **)(local_60 + -0x18);
      ((__locale_struct *)this_03)->__locales[7] = p_Var29;
    }
    else {
switchD_01044b18_caseD_82:
      (*(code *)p_Var27)(&local_60,this_02);
      p_Var29 = *(__locale_data **)(local_60 + -0x18);
      ((__locale_struct *)this_03)->__locales[7] = p_Var29;
    }
    if (local_60 + -0x18 != (__locale_data *)&wstring::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
      FUN_0105df70(local_60 + -0x18,&local_38);
      p_Var29 = ((__locale_struct *)this_03)->__locales[7];
    }
    unaff_x21 = &PTR_id_013b5000;
    uVar19 = (long)p_Var29 << 2;
    if ((__locale_data *)0x1fc0000000000000 < p_Var29) {
      uVar19 = 0xffffffffffffffff;
    }
    ppuVar42 = operator_new__(uVar19);
    p_Var27 = *(__locale_struct **)(this_02->__locales[0] + 0x28);
    if (p_Var27 == (__locale_struct *)((__locale_struct *)((long)this + 0xbc8))->__locales[4]) {
      this = &local_58;
      wstring::wstring((wstring *)this,*(wchar_t **)(this_02->__locales[2] + 0x30),
                       (allocator *)(a_Stack_28 + -0x70));
    }
    else {
      this = &local_58;
      __stream = this_02->__locales;
switchD_01044b18_caseD_e2:
      (*(code *)p_Var27)(__stream);
    }
    wstring::copy((wstring *)this,(wchar_t *)ppuVar42,
                  (ulong)((__locale_struct *)this_03)->__locales[7],0);
    if (local_58 + -0x18 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
      FUN_0105df70(local_58 + -0x18,&local_38);
    }
    p_Var29 = this_02->__locales[0];
    this = &PTR_id_013b5000;
    ((__locale_struct *)this_03)->__locales[6] = (__locale_data *)ppuVar42;
    p_Var27 = *(__locale_struct **)(p_Var29 + 0x30);
    if (p_Var27 == (__locale_struct *)moneypunct<wchar_t,false>::do_positive_sign) {
      wstring::wstring((wstring *)&local_50,*(wchar_t **)(this_02->__locales[2] + 0x40),
                       (allocator *)(a_Stack_28 + -0x68));
      p_Var29 = local_50 + -0x18;
      p_Var47 = *(__locale_data **)(local_50 + -0x18);
      ((__locale_struct *)this_03)->__locales[9] = p_Var47;
      if (p_Var29 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3])
      goto LAB_01061ccc;
    }
    else {
switchD_01044b18_caseD_10:
      (*(code *)p_Var27)(this_02);
switchD_01044b18_caseD_62:
      p_Var29 = local_50 + -0x18;
      p_Var47 = *(__locale_data **)(local_50 + -0x18);
      ((__locale_struct *)this_03)->__locales[9] = p_Var47;
      if (p_Var29 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
LAB_01061ccc:
        FUN_0105df70(p_Var29,&local_38);
        p_Var47 = ((__locale_struct *)this_03)->__locales[9];
      }
    }
    uVar19 = (long)p_Var47 << 2;
    if ((__locale_data *)0x1fc0000000000000 < p_Var47) {
      uVar19 = 0xffffffffffffffff;
    }
    p_Var18 = operator_new__(uVar19);
    if (*(__locale_data **)(this_02->__locales[0] + 0x30) ==
        ((__locale_struct *)((long)this + 0xcb0))->__locales[10]) {
      this = (undefined **)&local_48;
      wstring::wstring((wstring *)this,*(wchar_t **)(this_02->__locales[2] + 0x40),
                       (allocator *)(a_Stack_28 + -0x60));
    }
    else {
      this = (undefined **)&local_48;
      (*(code *)*(__locale_data **)(this_02->__locales[0] + 0x30))(this,this_02);
switchD_01044b18_caseD_42:
    }
    wstring::copy((wstring *)this,(wchar_t *)p_Var18,
                  (ulong)((__locale_struct *)this_03)->__locales[9],0);
    if ((__locale_data *)(local_48[-1].__names + 10) !=
        ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
      FUN_0105df70((__locale_data *)(local_48[-1].__names + 10),&local_38);
    }
    p_Var29 = this_02->__locales[0];
    this = &PTR_id_013b5000;
    ((__locale_struct *)this_03)->__locales[8] = (__locale_data *)p_Var18;
    if (*(code **)(p_Var29 + 0x38) == moneypunct<wchar_t,false>::do_negative_sign) {
      this_05 = (wstring *)&local_40;
      wstring::wstring(this_05,*(wchar_t **)(this_02->__locales[2] + 0x50),(allocator *)&uStack_80);
      p_Var29 = (__locale_data *)(local_40[-1].__names + 10);
      p_Var47 = (__locale_data *)local_40[-1].__names[10];
      ((__locale_struct *)this_03)->__locales[0xb] = p_Var47;
      if (p_Var29 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3])
      goto LAB_01061c80;
      goto LAB_01061ac0;
    }
    this_05 = (wstring *)&local_40;
    (**(code **)(p_Var29 + 0x38))(this_05,this_02);
    p_Var27 = local_40;
  case (collate<wchar_t>)0x6:
  case (collate<wchar_t>)0xe:
  case (collate<wchar_t>)0x16:
  case (collate<wchar_t>)0x1e:
  case (collate<wchar_t>)0x2a:
  case (collate<wchar_t>)0x36:
  case (collate<wchar_t>)0x3e:
  case (collate<wchar_t>)0x4a:
  case (collate<wchar_t>)0x52:
  case (collate<wchar_t>)0x5e:
  case (collate<wchar_t>)0x64:
  case (collate<wchar_t>)0x7e:
  case (collate<wchar_t>)0x84:
  case (collate<wchar_t>)0x9e:
  case (collate<wchar_t>)0xae:
  case (collate<wchar_t>)0xba:
  case (collate<wchar_t>)0xc6:
  case (collate<wchar_t>)0xd2:
  case (collate<wchar_t>)0xda:
  case (collate<wchar_t>)0xf2:
    p_Var29 = (__locale_data *)(p_Var27[-1].__names + 10);
    p_Var47 = (__locale_data *)p_Var27[-1].__names[10];
    ((__locale_struct *)this_03)->__locales[0xb] = p_Var47;
    if (p_Var29 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
LAB_01061c80:
      FUN_0105df70(p_Var29,&local_38);
      p_Var47 = ((__locale_struct *)this_03)->__locales[0xb];
    }
LAB_01061ac0:
    uVar19 = (long)p_Var47 << 2;
    if ((__locale_data *)0x1fc0000000000000 < p_Var47) {
      uVar19 = 0xffffffffffffffff;
    }
    p_Var29 = operator_new__(uVar19);
    if (*(code **)(this_02->__locales[0] + 0x38) ==
        (code *)((__locale_struct *)((long)this + 0x9f8))->__names[0xc]) {
      wstring::wstring((wstring *)&local_38,*(wchar_t **)(this_02->__locales[2] + 0x50),
                       (allocator *)&local_78);
    }
    else {
      (**(code **)(this_02->__locales[0] + 0x38))(&local_38,this_02);
    }
    wstring::copy((wstring *)&local_38,(wchar_t *)p_Var29,
                  (ulong)((__locale_struct *)this_03)->__locales[0xb],0);
    p_Var47 = (__locale_data *)(CONCAT44(uStack_34,local_38) + -0x18);
    if (p_Var47 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
      FUN_0105df70(p_Var47,this_05);
    }
    p_Var47 = this_02->__locales[0];
    ((__locale_struct *)this_03)->__locales[10] = p_Var29;
    if (*(code **)(p_Var47 + 0x48) == moneypunct<wchar_t,false>::do_pos_format) {
      uVar17 = *(undefined4 *)(this_02->__locales[2] + 100);
    }
    else {
      uVar17 = (**(code **)(p_Var47 + 0x48))(this_02);
    }
    *(undefined4 *)((long)((__locale_struct *)this_03)->__locales + 100) = uVar17;
    if (*(code **)(this_02->__locales[0] + 0x50) == moneypunct<wchar_t,false>::do_neg_format) {
      uVar17 = *(undefined4 *)(this_02->__locales[2] + 0x68);
    }
    else {
      uVar17 = (**(code **)(this_02->__locales[0] + 0x50))(this_02);
    }
    *(undefined4 *)&((__locale_struct *)this_03)->__ctype_b = uVar17;
    pcVar25 = use_facet<std::ctype<wchar_t>>((locale *)__s);
    auVar84 = (**(code **)(*(long *)pcVar25 + 0x58))
                        (pcVar25,money_base::_S_atoms,money_base::_S_atoms + 0xb,
                         (undefined1 *)((long)&((__locale_struct *)this_03)->__ctype_b + 4));
    return auVar84;
  case (collate<wchar_t>)0x26:
    goto switchD_01044b18_caseD_26;
  case (collate<wchar_t>)0x2b:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010513e0 to 010513e3 has its CatchHandler @ 010513e4 */
    __cxa_rethrow();
  case (collate<wchar_t>)0x2c:
  case (collate<wchar_t>)0x40:
  case (collate<wchar_t>)0xdd:
  case (collate<wchar_t>)0xf4:
    if ((__locale_struct *)__stream == (__locale_struct *)0x540002a03100045f) {
      string::string((string *)&local_78,
                     *(char **)(((__locale_struct *)this_03)->__locales[2] + 0x10),
                     (allocator *)(a_Stack_28 + -0x80));
    }
    else {
      (*(code *)0x540002a03100045f)(&local_78,this_03);
    }
    this_04 = (collate<wchar_t> *)&local_78;
    p_Var34 = (__locale_struct *)this_02->__locales[3];
switchD_01044b18_caseD_18:
    string::copy((string *)this_04,(char *)this,(ulong)p_Var34,0);
    unaff_x21 = (undefined **)((__locale_struct *)((long)unaff_x21 + 0xe8))->__names[9];
    __stream = local_78[-1].__names + 10;
    p_Var27 = local_78;
switchD_01044b18_caseD_6e:
    if (__stream != unaff_x21) {
      ppcVar28 = p_Var27[-1].__names + 0xc;
      do {
        iVar16 = *(int *)ppcVar28;
        cVar9 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ppcVar28,0x10);
        if (bVar7) {
          *(int *)ppcVar28 = iVar16 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
      if (iVar16 < 1) {
        string::_Rep::_M_destroy((allocator *)__stream);
      }
    }
    bVar7 = false;
    this_02->__locales[2] = (__locale_data *)this;
    if (this_02->__locales[3] != (__locale_data *)0x0) {
      bVar7 = '\0' < *(char *)((__locale_struct *)this)->__locales;
    }
    p_Var29 = ((__locale_struct *)this_03)->__locales[0];
    ppuVar42 = &PTR_id_013b5000;
    *(bool *)(this_02->__locales + 4) = bVar7;
    if (*(code **)(p_Var29 + 0x28) == numpunct<wchar_t>::do_truename) {
      wstring::wstring((wstring *)&local_70,
                       *(wchar_t **)(((__locale_struct *)this_03)->__locales[2] + 0x28),
                       (allocator *)(a_Stack_28 + -0x78));
      lVar20 = CONCAT44(local_6c,local_70);
      p_Var27 = *(__locale_struct **)(lVar20 + -0x18);
      this_02->__locales[6] = (__locale_data *)p_Var27;
    }
    else {
      (**(code **)(p_Var29 + 0x28))(&local_70,this_03);
      lVar20 = CONCAT44(local_6c,local_70);
      p_Var27 = *(__locale_struct **)(lVar20 + -0x18);
      this_02->__locales[6] = (__locale_data *)p_Var27;
    }
    unaff_x21 = &PTR_id_013b5000;
    if ((allocator *)(lVar20 + -0x18) != (allocator *)&wstring::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
      unaff_x21 = &PTR_id_013b5000;
      piVar33 = (int *)(lVar20 + -8);
      do {
        iVar16 = *piVar33;
        cVar9 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar33,0x10);
        if (bVar7) {
          *piVar33 = iVar16 + -1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
      if (iVar16 < 1) {
        wstring::_Rep::_M_destroy((allocator *)(lVar20 + -0x18));
        p_Var27 = (__locale_struct *)this_02->__locales[6];
      }
      else {
        p_Var27 = (__locale_struct *)this_02->__locales[6];
switchD_01044b18_caseD_81:
      }
    }
    uVar19 = (long)p_Var27 << 2;
    if ((__locale_struct *)0x1fc0000000000000 < p_Var27) {
      uVar19 = 0xffffffffffffffff;
    }
    this_04 = operator_new__(uVar19);
    if (*(code **)(((__locale_struct *)this_03)->__locales[0] + 0x28) == (code *)ppuVar42[0x1a5]) {
      wstring::wstring((wstring *)&local_68,
                       *(wchar_t **)(((__locale_struct *)this_03)->__locales[2] + 0x28),
                       (allocator *)(a_Stack_28 + -0x70));
    }
    else {
      (**(code **)(((__locale_struct *)this_03)->__locales[0] + 0x28))(&local_68,this_03);
    }
    wstring::copy((wstring *)&local_68,(wchar_t *)this_04,(ulong)this_02->__locales[6],0);
    __stream = (undefined **)(CONCAT44(local_64,local_68) + -0x18);
    if ((__locale_struct *)__stream !=
        (__locale_struct *)((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
      p_Var27 = (__locale_struct *)(CONCAT44(local_64,local_68) + -8);
      param_4 = (__locale_data *)0xffffffff;
      do {
        p_Var34 = (__locale_struct *)(ulong)*(uint *)p_Var27->__locales;
        bVar8 = 1;
        bVar7 = (bool)ExclusiveMonitorPass(p_Var27,0x10);
        if (bVar7) {
          *(uint *)p_Var27->__locales = *(uint *)p_Var27->__locales + (int)param_4;
          bVar8 = ExclusiveMonitorsStatus();
        }
        param_6 = (__locale_data *)(ulong)bVar8;
switchD_01044b18_caseD_55:
      } while ((int)param_6 != 0);
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
      if ((int)p_Var34 < 1) {
        wstring::_Rep::_M_destroy((allocator *)__stream);
      }
    }
    p_Var29 = ((__locale_struct *)this_03)->__locales[0];
    this_02->__locales[5] = (__locale_data *)this_04;
    if (*(code **)(p_Var29 + 0x30) == numpunct<wchar_t>::do_falsename) {
      wstring::wstring((wstring *)&local_60,
                       *(wchar_t **)(((__locale_struct *)this_03)->__locales[2] + 0x38),
                       (allocator *)(a_Stack_28 + -0x68));
      paVar24 = (allocator *)(local_60 + -0x18);
      p_Var29 = *(__locale_data **)(local_60 + -0x18);
      this_02->__locales[8] = p_Var29;
      if (paVar24 != (allocator *)((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3])
      goto LAB_01060bf4;
    }
    else {
      (**(code **)(p_Var29 + 0x30))(&local_60,this_03);
      paVar24 = (allocator *)(local_60 + -0x18);
      p_Var29 = *(__locale_data **)(local_60 + -0x18);
      this_02->__locales[8] = p_Var29;
      if (paVar24 != (allocator *)((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
LAB_01060bf4:
        p_Var29 = local_60 + -8;
        do {
          uVar15 = *(uint *)p_Var29;
          cVar9 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(p_Var29,0x10);
          if (bVar7) {
            *(uint *)p_Var29 = uVar15 - 1;
            cVar9 = ExclusiveMonitorsStatus();
          }
        } while (cVar9 != '\0');
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
        if ((int)uVar15 < 1) {
          wstring::_Rep::_M_destroy(paVar24);
          p_Var29 = this_02->__locales[8];
        }
        else {
          p_Var29 = this_02->__locales[8];
        }
      }
    }
    uVar19 = (long)p_Var29 << 2;
    if ((__locale_data *)0x1fc0000000000000 < p_Var29) {
      uVar19 = 0xffffffffffffffff;
    }
    ppuVar42 = operator_new__(uVar19);
    if (*(code **)(((__locale_struct *)this_03)->__locales[0] + 0x30) ==
        numpunct<wchar_t>::do_falsename) {
      wstring::wstring((wstring *)&local_58,
                       *(wchar_t **)(((__locale_struct *)this_03)->__locales[2] + 0x38),
                       (allocator *)(a_Stack_28 + -0x60));
    }
    else {
      (**(code **)(((__locale_struct *)this_03)->__locales[0] + 0x30))(&local_58,this_03);
    }
    wstring::copy((wstring *)&local_58,(wchar_t *)ppuVar42,(ulong)this_02->__locales[8],0);
    __stream = (undefined **)(local_58 + -0x18);
    if ((__locale_struct *)__stream !=
        (__locale_struct *)((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
      p_Var27 = (__locale_struct *)(local_58 + -8);
      param_4 = (__locale_data *)0xffffffff;
      goto LAB_01060cfc;
    }
    goto LAB_01060a88;
  case (collate<wchar_t>)0x2d:
  case (collate<wchar_t>)0xde:
  case (collate<wchar_t>)0xf5:
    goto switchD_01044b18_caseD_2d;
  case (collate<wchar_t>)0x2e:
  case (collate<wchar_t>)0xdf:
  case (collate<wchar_t>)0xf6:
    auVar86._8_8_ = 0x1044b1c;
    auVar86._0_8_ = __stream;
    return auVar86;
  case (collate<wchar_t>)0x2f:
  case (collate<wchar_t>)0xa5:
  case (collate<wchar_t>)0xe0:
  case (collate<wchar_t>)0xf7:
    goto switchD_01044b18_caseD_2f;
  case (collate<wchar_t>)0x37:
    goto switchD_01044b18_caseD_37;
  case (collate<wchar_t>)0x38:
    goto switchD_01044b18_caseD_38;
  case (collate<wchar_t>)0x39:
    goto switchD_01044b18_caseD_39;
  case (collate<wchar_t>)0x3a:
  case (collate<wchar_t>)0x6c:
  case (collate<wchar_t>)0x8c:
    goto switchD_01044b18_caseD_3a;
  case (collate<wchar_t>)0x3b:
  case (collate<wchar_t>)0x47:
  case (collate<wchar_t>)0x63:
  case (collate<wchar_t>)0x78:
  case (collate<wchar_t>)0x83:
  case (collate<wchar_t>)0x98:
  case (collate<wchar_t>)0xc1:
  case (collate<wchar_t>)0xcd:
  case (collate<wchar_t>)0xfb:
    auVar71._8_8_ = 0x1044b1c;
    auVar71._0_8_ = __stream;
    return auVar71;
  case (collate<wchar_t>)0x3c:
  case (collate<wchar_t>)0x48:
  case (collate<wchar_t>)0x7a:
  case (collate<wchar_t>)0x9a:
  case (collate<wchar_t>)0xc4:
  case (collate<wchar_t>)0xd0:
    goto switchD_01044b18_caseD_3c;
  case (collate<wchar_t>)0x3f:
  case (collate<wchar_t>)0xf3:
    wios::clear((wios *)0x1044b1c,0x3100045f);
    auVar54._8_8_ = extraout_x1_03;
    auVar54._0_8_ = this_03;
    return auVar54;
  case (collate<wchar_t>)0x41:
    unaff_x21 = __stream;
    if (this == __stream) goto LAB_0105fcf8;
switchD_01044b18_caseD_38:
    if ((__locale_struct *)this != (__locale_struct *)0x0) {
      operator_delete__(this);
    }
    iVar16 = strcmp((char *)this_02,(char *)unaff_x21);
    if (iVar16 == 0) {
      ((__locale_struct *)this_03)->__locales[3] = (__locale_data *)unaff_x21;
    }
    else {
      sVar23 = strlen((char *)this_02);
      __dest = operator_new__(sVar23 + 1);
      p_Var29 = memcpy(__dest,this_02,sVar23 + 1);
      ((__locale_struct *)this_03)->__locales[3] = p_Var29;
    }
LAB_0105fcf8:
    iVar16 = strcmp((char *)this_02,"C");
    uVar19 = extraout_x1_16;
    if (iVar16 != 0) {
      iVar16 = strcmp((char *)this_02,"POSIX");
      uVar19 = extraout_x1_17;
      if (iVar16 != 0) {
        locale::facet::_S_destroy_c_locale
                  ((__locale_struct **)(((__locale_struct *)this_03)->__locales + 2));
        auVar84 = locale::facet::_S_create_c_locale
                            ((__locale_struct **)(((__locale_struct *)this_03)->__locales + 2),
                             (char *)this_02,(__locale_struct *)0x0);
        return auVar84;
      }
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar19;
    return auVar5 << 0x40;
  case (collate<wchar_t>)0x42:
  case (collate<wchar_t>)0xed:
    goto switchD_01044b18_caseD_42;
  case (collate<wchar_t>)0x44:
  case (collate<wchar_t>)0xf8:
    uVar46 = (ulong)p_Var34 & 0xff;
    pcVar25 = use_facet<std::ctype<wchar_t>>((locale *)__stream);
    uVar19 = locale::id::_M_id((id *)&moneypunct<wchar_t,false>::id);
    lVar41 = *(long *)(((__locale_struct *)unaff_x21)->__names[10] + 0x18);
    lVar20 = *(long *)(lVar41 + uVar19 * 8);
    if (lVar20 == 0) {
      this_00 = operator_new(0xa0);
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined8 *)(this_00 + 0x10) = 0;
      *(undefined8 *)(this_00 + 0x18) = 0;
      this_00[0x20] = (__moneypunct_cache<wchar_t,false>)0x0;
      *(undefined4 *)(this_00 + 0x24) = 0;
      *(undefined ***)this_00 = &PTR____moneypunct_cache_013b3390;
      *(undefined4 *)(this_00 + 0x28) = 0;
      *(undefined8 *)(this_00 + 0x30) = 0;
      *(undefined8 *)(this_00 + 0x38) = 0;
      *(undefined8 *)(this_00 + 0x40) = 0;
      *(undefined8 *)(this_00 + 0x48) = 0;
      *(undefined8 *)(this_00 + 0x50) = 0;
      *(undefined8 *)(this_00 + 0x58) = 0;
      *(undefined4 *)(this_00 + 0x60) = 0;
      this_00[100] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x65] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x66] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x67] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x68] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x69] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x6a] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x6b] = (__moneypunct_cache<wchar_t,false>)0x0;
      this_00[0x98] = (__moneypunct_cache<wchar_t,false>)0x0;
      __moneypunct_cache<wchar_t,false>::_M_cache(this_00,(locale *)&PTR___progname_013b6000);
      locale::_Impl::_M_install_cache
                ((_Impl *)((__locale_struct *)unaff_x21)->__names[10],(facet *)this_00,uVar19);
      lVar20 = *(long *)(lVar41 + uVar19 * 8);
    }
    p_Var47 = p_Var18->__locales[0];
    if (*(int *)p_Var47 == *(int *)(lVar20 + 0x6c)) {
      lVar41 = *(long *)(p_Var47 + -0x18);
      local_68 = *(int *)(lVar20 + 0x68);
      pwVar48 = *(wchar_t **)(lVar20 + 0x50);
      uVar19 = *(ulong *)(lVar20 + 0x58);
      if (lVar41 != 0) {
        p_Var47 = p_Var47 + 4;
      }
    }
    else {
      local_68 = *(int *)(lVar20 + 100);
      pwVar48 = *(wchar_t **)(lVar20 + 0x40);
      uVar19 = *(ulong *)(lVar20 + 0x48);
      lVar41 = *(long *)(p_Var47 + -0x18);
    }
    lVar41 = (**(code **)(*(long *)pcVar25 + 0x28))(pcVar25,0x800,p_Var47,p_Var47 + lVar41 * 4);
    uVar40 = lVar41 - (long)p_Var47 >> 2;
    if (uVar40 == 0) goto LAB_01063124;
    local_60 = (__locale_data *)&DAT_0140e810;
    wstring::reserve((wstring *)&local_60,uVar40 << 1);
    iVar16 = *(int *)(lVar20 + 0x60);
    uVar43 = uVar40 - (long)iVar16;
    if (0 < (long)uVar43) {
      if (iVar16 < 0) {
        uVar43 = uVar40;
      }
      if (*(long *)(lVar20 + 0x18) == 0) {
        wstring::assign((wstring *)&local_60,(wchar_t *)p_Var47,uVar43);
        iVar16 = *(int *)(lVar20 + 0x60);
      }
      else {
        wstring::_M_replace_aux
                  ((wstring *)&local_60,0,*(ulong *)(local_60 + -0x18),uVar43 << 1,L'\0');
        if (L'\xffffffff' < *(wchar_t *)(local_60 + -8)) {
          wstring::_M_leak_hard((wstring *)&local_60);
        }
        pwVar26 = __add_grouping<wchar_t>
                            ((wchar_t *)local_60,*(wchar_t *)(lVar20 + 0x28),
                             *(char **)(lVar20 + 0x10),*(ulong *)(lVar20 + 0x18),(wchar_t *)p_Var47,
                             (wchar_t *)(p_Var47 + uVar43 * 4));
        if (L'\xffffffff' < *(wchar_t *)(local_60 + -8)) {
          wstring::_M_leak_hard((wstring *)&local_60);
        }
        uVar35 = *(ulong *)(local_60 + -0x18);
        uVar30 = (long)pwVar26 - (long)local_60 >> 2;
        if (uVar35 < uVar30) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
                     uVar30,uVar35);
        }
        wstring::_M_mutate((wstring *)&local_60,uVar30,uVar35 - uVar30,0);
        iVar16 = *(int *)(lVar20 + 0x60);
      }
    }
    if (0 < iVar16) {
      uVar17 = *(undefined4 *)(lVar20 + 0x24);
      lVar41 = *(long *)(local_60 + -0x18);
      uVar30 = lVar41 + 1;
      if ((*(ulong *)(local_60 + -0x10) < uVar30) || (L'\0' < *(wchar_t *)(local_60 + -8))) {
        wstring::reserve((wstring *)&local_60,uVar30);
        lVar41 = *(long *)(local_60 + -0x18);
      }
      *(undefined4 *)(local_60 + lVar41 * 4) = uVar17;
      if (local_60 != (__locale_data *)&DAT_0140e810) {
        *(wchar_t *)(local_60 + -8) = L'\0';
        *(ulong *)(local_60 + -0x18) = uVar30;
        *(undefined4 *)(local_60 + uVar30 * 4) = 0;
      }
      if ((long)uVar43 < 0) {
        wstring::append((ulong)&local_60,-(int)uVar43);
        wstring::append((wstring *)&local_60,(wchar_t *)p_Var47,uVar40);
      }
      else {
        wstring::append((wstring *)&local_60,(wchar_t *)(p_Var47 + uVar43 * 4),
                        (long)*(int *)(lVar20 + 0x60));
      }
    }
    uVar15 = *(uint *)(((__locale_struct *)unaff_x21)->__locales + 3) & 0xb0;
    lVar41 = 0;
    if ((*(uint *)(((__locale_struct *)unaff_x21)->__locales + 3) >> 9 & 1) != 0) {
      lVar41 = *(long *)(lVar20 + 0x38);
    }
    p_Var47 = (__locale_data *)(uVar19 + *(long *)(local_60 + -0x18) + lVar41);
    local_58 = (__locale_data *)&DAT_0140e810;
    wstring::reserve((wstring *)&local_58,(long)p_Var47 * 2);
    p_Var44 = ((__locale_struct *)unaff_x21)->__locales[2];
    lVar41 = 0;
    goto LAB_01063314;
  case (collate<wchar_t>)0x45:
  case (collate<wchar_t>)0xf9:
    goto switchD_01044b18_caseD_45;
  case (collate<wchar_t>)0x4b:
    goto switchD_01044b18_caseD_4b;
  case (collate<wchar_t>)0x4c:
  case (collate<wchar_t>)0x60:
  case (collate<wchar_t>)0x80:
    goto switchD_01044b18_caseD_4c;
  case (collate<wchar_t>)0x4d:
  case (collate<wchar_t>)0xa3:
  case (collate<wchar_t>)0xb3:
    goto switchD_01044b18_caseD_4d;
  case (collate<wchar_t>)0x4e:
  case (collate<wchar_t>)0xa4:
  case (collate<wchar_t>)0xb4:
    auVar73._8_8_ = 0x1044b1c;
    auVar73._0_8_ = __stream;
    return auVar73;
  case (collate<wchar_t>)0x4f:
  case (collate<wchar_t>)0xb5:
    goto switchD_01044b18_caseD_4f;
  case (collate<wchar_t>)0x50:
  case (collate<wchar_t>)0x5c:
  case (collate<wchar_t>)0xa9:
  case (collate<wchar_t>)0xb6:
  case (collate<wchar_t>)0xd8:
    if ((int)param_4 != 0) {
      uVar15 = 2;
      if ((int)param_4 == 1) {
        uVar15 = 1;
      }
      p_Var34 = (__locale_struct *)(ulong)uVar15;
    }
    iVar16 = fseeko64(*(FILE **)(lVar20 + 0x1044b5c),0x1044b1c,(int)p_Var34);
    uVar19 = 0xffffffffffffffff;
    if (iVar16 == 0) {
      uVar19 = ftello64(*(FILE **)(lVar20 + 0x1044b5c));
    }
    auVar61._8_8_ = 0;
    auVar61._0_8_ = uVar19;
    return auVar61;
  case (collate<wchar_t>)0x53:
    *(int *)(this_02->__names + 0xc) = (int)__stream;
    *(undefined1 *)((long)this_02->__names + 100) = 1;
    (**(code **)(((__locale_struct *)unaff_x21)->__locales[0] + 0x40))
              (this,unaff_x21,__s,(ulong)p_Var18 & 1,this_02);
    uVar19 = (ulong)(byte)extraout_w1;
    if ((extraout_w1 & 0xff) != 0) {
      pwVar1 = (wios *)((long)((__locale_struct *)this_03)->__locales +
                       *(long *)(((__locale_struct *)this_03)->__locales[0] + -0x18));
      wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 1);
      uVar19 = extraout_x1_04;
    }
    lVar20 = *(long *)(*unaff_x28 + -0x18);
    if ((*(uint *)((long)unaff_x28 + lVar20 + 0x18) >> 0xd & 1) != 0) {
      cVar9 = uncaught_exception();
      uVar19 = extraout_x1_05;
      if ((cVar9 == '\0') &&
         (plVar22 = *(long **)((long)unaff_x28 + lVar20 + 0xe8), plVar22 != (long *)0x0)) {
        iVar16 = (**(code **)(*plVar22 + 0x30))();
        uVar19 = extraout_x1_06;
        if (iVar16 == -1) {
          pwVar1 = (wios *)((long)unaff_x28 + *(long *)(*unaff_x28 + -0x18));
          wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 1);
          auVar56._8_8_ = extraout_x1_07;
          auVar56._0_8_ = this_03;
          return auVar56;
        }
      }
    }
    auVar55._8_8_ = uVar19;
    auVar55._0_8_ = this_03;
    return auVar55;
  case (collate<wchar_t>)0x54:
switchD_01044b18_caseD_4d:
    auVar85._8_8_ = 0x1c;
    auVar85._0_8_ = __stream;
    return auVar85;
  case (collate<wchar_t>)0x55:
    goto switchD_01044b18_caseD_55;
  case (collate<wchar_t>)0x56:
  case (collate<wchar_t>)0xbf:
  case (collate<wchar_t>)0xcb:
    goto switchD_01044b18_caseD_56;
  case (collate<wchar_t>)0x59:
    goto switchD_01044b18_caseD_59;
  case (collate<wchar_t>)0x5a:
    p_Var47 = (__locale_data *)((ulong)param_5 & 0xffffffff);
    p_Var21 = (__locale_struct *)(param_4 + 0xd0);
    p_Var45 = (__locale_struct *)__stream;
    p_Var29 = param_6;
switchD_01044b18_caseD_8:
    unaff_x21 = (undefined **)0x1044b1c;
    this_03 = (undefined **)use_facet<std::ctype<wchar_t>>((locale *)p_Var21);
    bVar7 = p_Var36 == param_8;
    this_04 = (collate<wchar_t> *)((ulong)p_Var34 & 0xff);
    this_02 = p_Var36;
    __s = param_8;
    ppuVar42 = p_Var34->__locales;
    this_05 = (wstring *)param_4;
switchD_01044b18_caseD_4c:
    if (bVar7) goto LAB_010601e4;
    goto LAB_0106010c;
  case (collate<wchar_t>)0x5b:
  case (collate<wchar_t>)0xa8:
  case (collate<wchar_t>)0xe7:
    lVar20 = *(long *)(this_02->__locales[0] + -0x18);
    *(uint *)((long)this_02->__locales + lVar20 + 0x20) =
         *(uint *)((long)this_02->__locales + lVar20 + 0x20) | 1;
    if ((*(uint *)((long)this_02->__locales + lVar20 + 0x1c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01057118 to 0105711b has its CatchHandler @ 01057108 */
      __cxa_rethrow();
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010570d0 to 010570d3 has its CatchHandler @ 01057108 */
    __cxa_rethrow();
  case (collate<wchar_t>)0x5f:
  case (collate<wchar_t>)0x7f:
    goto switchD_01044b18_caseD_5f;
  case (collate<wchar_t>)0x61:
    auVar84 = moneypunct<wchar_t,true>::_M_initialize_moneypunct((__locale_struct *)__stream,"5");
switchD_01044b18_caseD_22:
    return auVar84;
  case (collate<wchar_t>)0x62:
    goto switchD_01044b18_caseD_62;
  case (collate<wchar_t>)0x65:
  case (collate<wchar_t>)0x85:
    if ((this_02->__locales[8] != (__locale_data *)0x0) &&
       (this_02->__locales[7] != (__locale_data *)0x0)) {
      operator_delete__(this_02->__locales[7]);
      this_02 = (__locale_struct *)((__locale_struct *)this_03)->__locales[2];
    }
    if (this_02->__locales[10] != (__locale_data *)0x0) {
      p_Var29 = this_02->__locales[9];
      iVar16 = strcmp((char *)p_Var29,"()");
      if (iVar16 != 0) {
        operator_delete__(p_Var29);
        this_02 = (__locale_struct *)((__locale_struct *)this_03)->__locales[2];
      }
    }
    if ((this_02->__locales[6] != (__locale_data *)0x0) &&
       (this_02->__locales[5] != (__locale_data *)0x0)) {
      operator_delete__(this_02->__locales[5]);
      this_02 = (__locale_struct *)((__locale_struct *)this_03)->__locales[2];
      if (this_02 == (__locale_struct *)0x0) goto LAB_01053044;
    }
    (**(code **)(this_02->__locales[0] + 8))(this_02);
LAB_01053044:
    auVar84 = locale::facet::~facet((facet *)this_03);
    return auVar84;
  case (collate<wchar_t>)0x66:
    goto switchD_01044b18_caseD_66;
  case (collate<wchar_t>)0x67:
  case (collate<wchar_t>)0x75:
  case (collate<wchar_t>)0x87:
  case (collate<wchar_t>)0x95:
    if (!bVar7) {
      FUN_0105df70(__stream,&local_38);
      p_Var27 = (__locale_struct *)((__locale_struct *)this_03)->__locales[0xb];
    }
    uVar19 = (long)p_Var27 << 2;
    if ((__locale_struct *)0x1fc0000000000000 < p_Var27) {
      uVar19 = 0xffffffffffffffff;
    }
    p_Var29 = operator_new__(uVar19);
    if (*(__locale_data **)(this_02->__locales[0] + 0x38) ==
        ((__locale_struct *)((long)this + 0xd98))->__locales[2]) {
      wstring::wstring((wstring *)&local_38,*(wchar_t **)(this_02->__locales[2] + 0x50),
                       (allocator *)&local_78);
    }
    else {
      (*(code *)*(__locale_data **)(this_02->__locales[0] + 0x38))(&local_38,this_02);
    }
    wstring::copy((wstring *)&local_38,(wchar_t *)p_Var29,
                  (ulong)((__locale_struct *)this_03)->__locales[0xb],0);
    p_Var47 = (__locale_data *)(CONCAT44(uStack_34,local_38) + -0x18);
    if (p_Var47 != ((__locale_struct *)((long)unaff_x21 + 0x658))->__locales[3]) {
      FUN_0105df70(p_Var47,this_05);
    }
    p_Var47 = this_02->__locales[0];
    ((__locale_struct *)this_03)->__locales[10] = p_Var29;
    if (*(code **)(p_Var47 + 0x48) == moneypunct<wchar_t,true>::do_pos_format) {
      uVar17 = *(undefined4 *)(this_02->__locales[2] + 100);
    }
    else {
      uVar17 = (**(code **)(p_Var47 + 0x48))(this_02);
    }
    *(undefined4 *)((long)((__locale_struct *)this_03)->__locales + 100) = uVar17;
    if (*(code **)(this_02->__locales[0] + 0x50) == moneypunct<wchar_t,true>::do_neg_format) {
      uVar17 = *(undefined4 *)(this_02->__locales[2] + 0x68);
    }
    else {
      uVar17 = (**(code **)(this_02->__locales[0] + 0x50))(this_02);
    }
    *(undefined4 *)&((__locale_struct *)this_03)->__ctype_b = uVar17;
    pcVar25 = use_facet<std::ctype<wchar_t>>((locale *)__s);
    auVar84 = (**(code **)(*(long *)pcVar25 + 0x58))
                        (pcVar25,money_base::_S_atoms,money_base::_S_atoms + 0xb,
                         (undefined1 *)((long)&((__locale_struct *)this_03)->__ctype_b + 4));
    return auVar84;
  case (collate<wchar_t>)0x68:
  case (collate<wchar_t>)0x88:
    goto switchD_01044b18_caseD_68;
  case (collate<wchar_t>)0x69:
  case (collate<wchar_t>)0x89:
  case (collate<wchar_t>)0xeb:
    goto switchD_01044b18_caseD_69;
  case (collate<wchar_t>)0x6a:
  case (collate<wchar_t>)0x8a:
    *(uint *)(lVar20 + 0x1044b24) = (uint)!bVar7;
    lVar41 = *(long *)(param_4 + 0xdc8);
    *(undefined8 *)(lVar20 + 0x1044b2c) = 0;
    ((__locale_struct *)__stream)->__locales[0] = (__locale_data *)(lVar41 + 0x10);
    auVar84 = moneypunct<wchar_t,false>::_M_initialize_moneypunct
                        ((__locale_struct *)__stream,(char *)0x0);
    return auVar84;
  case (collate<wchar_t>)0x6b:
  case (collate<wchar_t>)0x8b:
    auVar77._8_8_ = 0x1044b1c;
    auVar77._0_8_ = __stream;
    return auVar77;
  case (collate<wchar_t>)0x6d:
  case (collate<wchar_t>)0x8d:
  case (collate<wchar_t>)0xe3:
    goto switchD_01044b18_caseD_6d;
  case (collate<wchar_t>)0x6e:
  case (collate<wchar_t>)0x8e:
    goto switchD_01044b18_caseD_6e;
  case (collate<wchar_t>)0x6f:
  case (collate<wchar_t>)0x8f:
    p_Var27 = (__locale_struct *)(ulong)*(uint *)(lVar20 + 0x1044b3c);
  case (collate<wchar_t>)0xd7:
    p_Var34 = (__locale_struct *)(ulong)*(uint *)(lVar20 + 0x1044b38);
switchD_01044b18_caseD_4f:
    *(uint *)(lVar20 + 0x1044b3c) = (uint)p_Var27 | 1;
    if (((ulong)p_Var34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0105711c to 0105711f has its CatchHandler @ 01057120 */
      __cxa_rethrow();
    }
    __cxa_end_catch();
    uVar15 = (uint)((ulong)unaff_x23 >> 0x20);
    if (uVar15 == 0) {
      auVar63._8_8_ = 0;
      auVar63._0_8_ = this_02;
      return auVar63;
    }
    piVar2 = (ios *)((long)this_02->__locales + *(long *)(this_02->__locales[0] + -0x18));
    ios::clear(piVar2,uVar15 | *(uint *)(piVar2 + 0x20));
    auVar64._8_8_ = extraout_x1_09;
    auVar64._0_8_ = this_02;
    return auVar64;
  case (collate<wchar_t>)0x70:
  case (collate<wchar_t>)0x90:
    pp_Var6 = this_02[0x11f38].__locales;
    uVar15 = *(uint *)((long)((__locale_struct *)((long)__stream + -0x1044ac0))->__locales +
                      (long)((long)pp_Var6 + 0x1c));
    *(uint *)((long)((__locale_struct *)((long)__stream + -0x1044ac0))->__locales +
             (long)(pp_Var6 + 4)) =
         *(uint *)((long)((__locale_struct *)((long)__stream + -0x1044ac0))->__locales +
                  (long)(pp_Var6 + 4)) | 1;
    if ((uVar15 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01059900 to 01059903 has its CatchHandler @ 010598f0 */
      __cxa_rethrow();
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 010598c0 to 010598c3 has its CatchHandler @ 010598f0 */
    __cxa_rethrow();
  case (collate<wchar_t>)0x71:
  case (collate<wchar_t>)0x91:
    goto switchD_01044b18_caseD_71;
  case (collate<wchar_t>)0x72:
  case (collate<wchar_t>)0x92:
    p_Var27 = *(__locale_struct **)(lVar20 + 0x1044b2c);
    p_Var34 = (__locale_struct *)((long)register0x00000008 + -0xf8);
    __stream = this_01->__locales;
    this_02 = this_01;
switchD_01044b18_caseD_37:
    wstring::wstring((wstring *)__stream,(wchar_t *)p_Var27->__locales[8],(allocator *)p_Var34);
    auVar70._8_8_ = extraout_x1_11;
    auVar70._0_8_ = this_02;
    return auVar70;
  case (collate<wchar_t>)0x73:
  case (collate<wchar_t>)0x93:
    goto switchD_01044b18_caseD_73;
  case (collate<wchar_t>)0x74:
  case (collate<wchar_t>)0x94:
    goto switchD_01044b18_caseD_74;
  case (collate<wchar_t>)0x76:
  case (collate<wchar_t>)0x96:
    if (*(code **)(((__locale_struct *)__stream)->__locales[0] + 0x18) ==
        numpunct<wchar_t>::do_thousands_sep) {
      auVar78._4_4_ = 0;
      auVar78._0_4_ = *(uint *)(*(long *)(lVar20 + 0x1044b2c) + 0x4c);
      auVar78._8_8_ = numpunct<wchar_t>::do_thousands_sep;
      return auVar78;
    }
                    /* WARNING: Could not emulate address calculation at 0x0105f0ac */
                    /* WARNING: Treating indirect jump as call */
    auVar84 = (**(code **)(((__locale_struct *)__stream)->__locales[0] + 0x18))();
    return auVar84;
  case (collate<wchar_t>)0x77:
  case (collate<wchar_t>)0x97:
    goto switchD_01044b18_caseD_77;
  case (collate<wchar_t>)0x79:
  case (collate<wchar_t>)0x99:
    auVar60._0_4_ = fflush((FILE *)__stream);
    auVar60._4_4_ = 0;
    auVar60._8_8_ = auVar60._8_8_;
    return auVar60;
  case (collate<wchar_t>)0x81:
    goto switchD_01044b18_caseD_81;
  case (collate<wchar_t>)0x82:
    goto switchD_01044b18_caseD_82;
  case (collate<wchar_t>)0x86:
    goto switchD_01044b18_caseD_86;
  case (collate<wchar_t>)0x9f:
                    /* WARNING (jumptable): Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
    uRam0000000001044b4c = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
    uRam0000000001044b5c = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
    uRam0000000001044b6c = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
    uRam0000000001044b74 = 0;
    uRam0000000001044b78 = *(undefined4 *)param_5[10].__locales[0];
                    /* WARNING (jumptable): Read-only address (ram,0x01044b78) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
    p_Ram0000000001044b44 = p_Var34;
    p_Ram0000000001044b54 = p_Var34;
    p_Ram0000000001044b64 = p_Var34;
    *(undefined4 *)(this_02->__locales[2] + 0x60) = uRam0000000001044b78;
    lVar20 = **(long **)(param_4 + 0xc70);
    do {
      pp_Var6 = ((__locale_struct *)__stream)->__locales;
      p_Var29 = this_02->__locales[2] + (long)__stream;
      __stream = (undefined **)((long)((__locale_struct *)__stream)->__locales + 1);
      p_Var29[100] = *(__locale_data *)((long)pp_Var6 + lVar20);
    } while ((__locale_struct *)__stream != (__locale_struct *)0xb);
    auVar57._8_8_ = p_Var29;
    auVar57._0_8_ = 0xb;
    return auVar57;
  case (collate<wchar_t>)0xa0:
  case (collate<wchar_t>)0xb0:
  case (collate<wchar_t>)0xdc:
  case (collate<wchar_t>)0xea:
    __stream = *(undefined ***)(param_6 + 0x100);
    if ((__locale_struct *)__stream == (__locale_struct *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    p_Var34 = (__locale_struct *)((__locale_struct *)__stream)->__locales[0];
    param_5 = (__locale_struct *)0xffffffff;
    p_Var27 = *(__locale_struct **)(param_6 + 0xe8);
switchD_01044b18_caseD_9:
    (*(code *)p_Var34->__locales[0xb])(__stream,p_Var27,param_5,0);
    uVar15 = (uint)((ulong)unaff_x24 >> 0x20);
    p_Var27 = (__locale_struct *)(ulong)uVar15;
    if (uVar15 == 0) {
      auVar65._8_8_ = 0;
      auVar65._0_8_ = this_02;
      return auVar65;
    }
    p_Var34 = *(__locale_struct **)(this_02->__locales[0] + -0x18);
switchD_01044b18_caseD_74:
    __stream = (undefined **)((long)p_Var34->__locales + (long)this_02->__locales);
    p_Var34 = (__locale_struct *)__stream;
switchD_01044b18_caseD_2f:
    wios::clear((wios *)__stream,(uint)p_Var27 | *(uint *)(p_Var34->__locales + 4));
    __stream = this_02->__locales;
    p_Var27 = extraout_x1_10;
switchD_01044b18_caseD_1a:
    auVar66._8_8_ = p_Var27;
    auVar66._0_8_ = __stream;
    return auVar66;
  case (collate<wchar_t>)0xa1:
  case (collate<wchar_t>)0xb1:
    if (!bVar7) {
      (*(code *)param_4)();
      auVar80._8_8_ = extraout_x1_15;
      auVar80._0_8_ = this_02;
      return auVar80;
    }
    string::string((string *)this_01,*(char **)(*(long *)(lVar20 + 0x1044b2c) + 0x10),
                   (allocator *)((long)register0x00000008 + -0xf8));
    auVar79._8_8_ = extraout_x1_14;
    auVar79._0_8_ = this_02;
    return auVar79;
  case (collate<wchar_t>)0xa7:
    *(undefined1 *)(lVar20 + 0x1044b83) = 0;
    *(undefined1 *)(lVar20 + 0x1044b84) = 0;
    *(undefined1 *)(lVar20 + 0x1044b85) = 0;
    *(undefined1 *)(lVar20 + 0x1044b86) = 0;
    *(undefined1 *)(lVar20 + 0x1044b87) = 0;
    *(undefined1 *)(lVar20 + 0x1044bb4) = 0;
    auVar76._8_8_ = 0x1044b1c;
    auVar76._0_8_ = __stream;
    return auVar76;
  case (collate<wchar_t>)0xaf:
  case (collate<wchar_t>)0xe9:
    auVar51._8_8_ = 0x1044b1c;
    auVar51._0_8_ = __stream;
    return auVar51;
  case (collate<wchar_t>)0xc2:
  case (collate<wchar_t>)0xce:
    auVar68._8_8_ = ((__locale_struct *)this_03)->__locales[5];
    *(__locale_data **)
     ((long)((__locale_struct *)((long)__stream + -0x1044ac0))->__locales +
     (long)this_02[0x11f38].__locales) = auVar68._8_8_;
    auVar68._0_8_ = ((__locale_struct *)this_03)->__locales[6];
    this_02->__locales[2] = auVar68._0_8_;
    return auVar68;
  case (collate<wchar_t>)0xc3:
    goto switchD_01044b18_caseD_c3;
  case (collate<wchar_t>)0xcf:
    this_02 = (__locale_struct *)__stream;
switchD_01044b18_caseD_c3:
    if (bVar7) {
      uVar15 = *(uint *)(lVar20 + 0x1044b64);
      if (uVar15 != 0xffffffff) {
        auVar59._0_4_ = ungetc(uVar15,(FILE *)this_02->__locales[8]);
        auVar59._4_4_ = 0;
        *(undefined4 *)(this_02->__locales + 9) = 0xffffffff;
        auVar59._8_8_ = 0xffffffff;
        return auVar59;
      }
    }
    else {
      uVar15 = ungetc((int)p_Var34,*(FILE **)(lVar20 + 0x1044b5c));
    }
    auVar58._4_4_ = 0;
    auVar58._0_4_ = uVar15;
    *(undefined4 *)(this_02->__locales + 9) = 0xffffffff;
    auVar58._8_8_ = 0xffffffff;
    return auVar58;
  case (collate<wchar_t>)0xd3:
    auVar81._8_8_ = 0x1044b1c;
    auVar81._0_8_ = __stream;
    return auVar81;
  case (collate<wchar_t>)0xd5:
    goto switchD_01044b18_caseD_d5;
  case (collate<wchar_t>)0xd6:
    goto switchD_01044b18_caseD_d6;
  case (collate<wchar_t>)0xe2:
  case (collate<wchar_t>)0xec:
    goto switchD_01044b18_caseD_e2;
  case (collate<wchar_t>)0xe8:
    auVar72._8_8_ = 0x1044b1c;
    auVar72._0_8_ = __stream;
    return auVar72;
  case (collate<wchar_t>)0xef:
    auVar62._0_4_ = getwc(*(__FILE **)(lVar20 + 0x1044b5c));
    auVar62._4_4_ = 0;
    *(wint_t *)(lVar20 + 0x1044b64) = auVar62._0_4_;
    auVar62._8_8_ = extraout_x1_08;
    return auVar62;
  case (collate<wchar_t>)0xfc:
    this_02 = (__locale_struct *)0x0;
    uVar12 = *(undefined1 *)((__locale_struct *)this)->__locales;
    plVar22 = *(long **)((long)((__locale_struct *)((long)this_03 + 0xe8))->__locales +
                        *(long *)(lVar20 + 0x1044b04) + 8);
    if (plVar22 != (long *)0x0) goto LAB_010510dc;
    goto LAB_01051148;
  case (collate<wchar_t>)0xfd:
    lVar20 = *(long *)(this_02->__locales[0] + -0x18);
    *(uint *)((long)this_02->__locales + lVar20 + 0x20) =
         *(uint *)((long)this_02->__locales + lVar20 + 0x20) | 1;
    if ((*(uint *)((long)this_02->__locales + lVar20 + 0x1c) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0105c840 to 0105c843 has its CatchHandler @ 0105c830 */
      __cxa_rethrow();
    }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0105c800 to 0105c803 has its CatchHandler @ 0105c830 */
    __cxa_rethrow();
  case (collate<wchar_t>)0xfe:
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  if (this_04 != (collate<wchar_t> *)0x3) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
    unaff_d14 = (undefined **)0xffffffff;
LAB_01044b34:
    p_Var21 = local_40;
    if (local_40 == (__locale_struct *)0x0) goto LAB_01044bfc;
LAB_01044b38:
    if (local_38 == 0xffffffff) {
      p_Var34 = (__locale_struct *)p_Var21->__locales[3];
      if ((__locale_struct *)p_Var21->__locales[2] < p_Var34) {
        uVar14 = (uint)*(byte *)((__locale_struct *)p_Var21->__locales[2])->__locales;
      }
      else {
        uVar14 = (**(code **)(p_Var21->__locales[0] + 0x48))();
        this_01 = extraout_x8_10;
        if (uVar14 == 0xffffffff) {
          local_40 = (__locale_struct *)0x0;
          goto LAB_01044bfc;
        }
      }
      this_02 = (__locale_struct *)0x0;
      local_38 = uVar14;
      if (local_50 == (__locale_data *)0x0) goto LAB_01044bb8;
    }
    else {
      this_02 = (__locale_struct *)0x0;
      if (local_50 == (__locale_data *)0x0) goto LAB_01044bcc;
    }
    this_02 = (__locale_struct *)0x0;
    do {
      iVar16 = 0;
      p_Var34 = (__locale_struct *)((ulong)local_48 & 0xffffffff);
      if ((int)local_48 == -1) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
        p_Var34 = *(__locale_struct **)(local_50 + 0x18);
        if (*(__locale_struct **)(local_50 + 0x10) < p_Var34) {
          uVar14 = (uint)*(byte *)(*(__locale_struct **)(local_50 + 0x10))->__locales;
        }
        else {
          p_Var34 = *(__locale_struct **)local_50;
          uVar14 = (*(code *)p_Var34->__locales[9])(local_50);
          this_01 = extraout_x8_11;
          if (uVar14 == 0xffffffff) {
            local_50 = (__locale_data *)0x0;
            iVar16 = 1;
            goto LAB_01044b60;
          }
        }
        local_48 = (__locale_struct *)CONCAT44(local_48._4_4_,uVar14);
switchD_01044b18_caseD_3c:
        iVar16 = 0;
      }
LAB_01044b60:
      if (iVar16 == (int)this_02) goto LAB_01044b68;
LAB_01044bb8:
      if (local_40 == (__locale_struct *)0x0) {
LAB_01045384:
        if ((*(ushort *)(p_Var18->__locales[6] + 0x1fe) >> 0xd & 1) != 0) goto LAB_01044b34;
        goto LAB_01044b68;
      }
      p_Var21 = local_40;
      if (local_38 == 0xffffffff) {
        p_Var34 = (__locale_struct *)local_40->__locales[3];
        if ((__locale_struct *)local_40->__locales[2] < p_Var34) {
          uVar14 = (uint)*(byte *)((__locale_struct *)local_40->__locales[2])->__locales;
        }
        else {
          uVar14 = (**(code **)(local_40->__locales[0] + 0x48))();
          this_01 = extraout_x8_09;
          if (uVar14 == 0xffffffff) {
            local_40 = (__locale_struct *)0x0;
            goto LAB_01045384;
          }
        }
        p_Var34 = (__locale_struct *)(ulong)(byte)uVar14;
        local_38 = uVar14;
        if ((*(ushort *)(p_Var18->__locales[6] + (long)p_Var34 * 2) >> 0xd & 1) == 0)
        goto LAB_01044b68;
        if (local_40 != (__locale_struct *)0x0) {
          p_Var27 = (__locale_struct *)local_40->__locales[2];
          p_Var34 = (__locale_struct *)local_40->__locales[3];
          p_Var21 = local_40;
          if (p_Var27 < p_Var34) goto LAB_01044bec;
          goto LAB_010452cc;
        }
      }
      else {
LAB_01044bcc:
        p_Var34 = (__locale_struct *)(ulong)(byte)local_38;
        if ((*(ushort *)(p_Var18->__locales[6] + (long)p_Var34 * 2) >> 0xd & 1) == 0)
        goto LAB_01044b68;
        p_Var27 = (__locale_struct *)p_Var21->__locales[2];
        p_Var34 = (__locale_struct *)p_Var21->__locales[3];
        if (p_Var27 < p_Var34) {
LAB_01044bec:
          local_38 = (uint)unaff_d14;
          p_Var21->__locales[2] = (__locale_data *)((long)p_Var27->__locales + 1);
        }
        else {
LAB_010452cc:
          (**(code **)(p_Var21->__locales[0] + 0x50))();
          local_38 = (uint)unaff_d14;
          p_Var21 = local_40;
          this_01 = extraout_x8_07;
        }
        if (p_Var21 != (__locale_struct *)0x0) goto LAB_01044b38;
      }
LAB_01044bfc:
      if (local_50 == (__locale_data *)0x0) goto LAB_01044b68;
      this_02 = (__locale_struct *)0x1;
    } while( true );
  }
LAB_01044f54:
  if (((uint)unaff_x21 & (uint)((__locale_data *)0x1 < p_Var47)) == 0) {
    if ((uint)unaff_x21 == 0) goto LAB_01044e98;
    goto LAB_01044fb0;
  }
  if (local_68 == 0) {
    p_Var44 = ((__locale_struct *)this)->__locales[7];
  }
  else {
    p_Var44 = ((__locale_struct *)this)->__locales[9];
  }
  for (p_Var37 = (__locale_data *)0x1;
      (bVar8 = istreambuf_iterator<char,std::char_traits<char>>::equal
                         ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                          (istreambuf_iterator *)&local_50), bVar8 < (p_Var37 < p_Var47) &&
      (_Var10 = (__locale_data)
                istreambuf_iterator<char,std::char_traits<char>>::_M_get
                          ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40),
      p_Var44[(long)p_Var37] == _Var10)); p_Var37 = p_Var37 + 1) {
    if (local_40 != (__locale_struct *)0x0) {
      if (local_40->__locales[2] < local_40->__locales[3]) {
        local_38 = 0xffffffff;
        local_40->__locales[2] = local_40->__locales[2] + 1;
      }
      else {
        (**(code **)(local_40->__locales[0] + 0x50))();
        local_38 = 0xffffffff;
      }
    }
  }
  if (p_Var37 == p_Var47) {
LAB_01044fb0:
    if (((char *)0x1 < local_8[-1].__names[10]) &&
       (uVar19 = string::find_first_not_of((string *)this_05,'0',0), uVar19 != 0)) {
      if (uVar19 == 0xffffffffffffffff) {
        string::erase((string *)this_05,0,(ulong)(local_8[-1].__names[10] + -1));
      }
      else {
        string::erase((string *)this_05,0,uVar19);
      }
    }
    if (local_68 == 0) {
LAB_0104504c:
      lVar20 = *(long *)(local_10 + -0x18);
    }
    else {
      if (-1 < *(int *)(local_8[-1].__names + 0xc)) {
        string::_M_leak_hard((string *)this_05);
        if (*(char *)local_8->__locales != '0') {
          if (-1 < *(int *)(local_8[-1].__names + 0xc)) {
            string::_M_leak_hard((string *)this_05);
          }
          goto LAB_01045028;
        }
        goto LAB_0104504c;
      }
      if (*(char *)local_8->__locales != '0') {
LAB_01045028:
        string::_M_replace_aux((string *)this_05,0,0,1,'-');
        *(undefined4 *)(local_8[-1].__names + 0xc) = 0xffffffff;
        goto LAB_0104504c;
      }
      lVar20 = *(long *)(local_10 + -0x18);
    }
    if (lVar20 != 0) {
      cVar9 = (char)this_03;
      if ((int)p_Var29 != 0) {
        cVar9 = (char)local_64;
      }
      string::push_back((string *)&local_10,cVar9);
      cVar9 = __verify_grouping((char *)((__locale_struct *)this)->__locales[2],
                                (ulong)((__locale_struct *)this)->__locales[3],(string *)&local_10);
      if (cVar9 == '\0') {
        *(uint *)param_7->__locales = *(uint *)param_7->__locales | 4;
      }
    }
    if (((int)p_Var29 == 0) ||
       (*(int *)(((__locale_struct *)this)->__locales + 0xb) == (int)this_03)) {
      string::swap((string *)local_78,(string *)this_05);
      goto LAB_01044eac;
    }
  }
LAB_01044e98:
  *(uint *)param_7->__locales = *(uint *)param_7->__locales | 4;
LAB_01044eac:
  cVar9 = istreambuf_iterator<char,std::char_traits<char>>::equal
                    ((istreambuf_iterator<char,std::char_traits<char>> *)&local_40,
                     (istreambuf_iterator *)&local_50);
  if (cVar9 != '\0') {
    *(uint *)param_7->__locales = *(uint *)param_7->__locales | 2;
  }
  auVar4._8_4_ = local_38;
  auVar4._0_8_ = local_40;
  auVar4._12_4_ = uStack_34;
  if (local_8[-1].__names + 10 != (char **)&string::_Rep::_S_empty_rep_storage) {
    FUN_0103a45c(local_8[-1].__names + 10,auStack_20);
  }
  if (local_10 + -0x18 != (__locale_data *)&string::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
    FUN_0103a45c(local_10 + -0x18,this_05);
  }
  return auVar4;
LAB_01063314:
  switch(a_Stack_28[lVar41 + -0x40]) {
  case (__use_cache<std::__moneypunct_cache<char,false>>)0x0:
    if (p_Var47 < p_Var44 && uVar15 == 0x10) {
LAB_010634a4:
      wstring::append((ulong)&local_58,(int)p_Var44 - (int)p_Var47);
    }
    break;
  case (__use_cache<std::__moneypunct_cache<char,false>>)0x1:
    if (p_Var47 < p_Var44 && uVar15 == 0x10) goto LAB_010634a4;
    lVar31 = *(long *)(local_58 + -0x18);
    local_78 = (__locale_struct *)(lVar31 + 1);
    if ((*(__locale_struct **)(local_58 + -0x10) < local_78) || (0 < *(int *)(local_58 + -8))) {
      wstring::reserve((wstring *)&local_58,(ulong)local_78);
      lVar31 = *(long *)(local_58 + -0x18);
    }
    *(wchar_t *)(local_58 + lVar31 * 4) = (wchar_t)unaff_d14;
    if (local_58 + -0x18 != (__locale_data *)&wstring::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(local_58 + -8) = 0;
      *(__locale_struct **)(local_58 + -0x18) = local_78;
      *(undefined4 *)(local_58 + (long)local_78 * 4) = 0;
    }
    break;
  case (__use_cache<std::__moneypunct_cache<char,false>>)0x2:
    if ((*(uint *)(((__locale_struct *)unaff_x21)->__locales + 3) >> 9 & 1) != 0) {
      wstring::append((wstring *)&local_58,*(wchar_t **)(lVar20 + 0x30),*(ulong *)(lVar20 + 0x38));
    }
    break;
  case (__use_cache<std::__moneypunct_cache<char,false>>)0x3:
    if (uVar19 != 0) {
      wstring::push_back((wstring *)&local_58,*pwVar48);
    }
    break;
  case (__use_cache<std::__moneypunct_cache<char,false>>)0x4:
    wstring::append((wstring *)&local_58,(wstring *)&local_60);
  }
  lVar41 = lVar41 + 1;
  if (lVar41 == 4) {
    if (1 < uVar19) {
      wstring::append((wstring *)&local_58,pwVar48 + 1,uVar19 - 1);
    }
    p_Var47 = *(__locale_data **)(local_58 + -0x18);
    if (p_Var47 < p_Var44) {
      if (uVar15 == 0x20) {
        wstring::append((ulong)&local_58,(int)p_Var44 - (int)p_Var47);
      }
      else {
        wstring::_M_replace_aux
                  ((wstring *)&local_58,0,0,(long)p_Var44 - (long)p_Var47,(wchar_t)unaff_d14);
      }
      p_Var47 = p_Var44;
    }
    if (((char)p_Var34 == '\0') &&
       (lVar20 = (**(code **)(*(long *)p_Var29 + 0x60))(p_Var29,local_58,(long)(int)p_Var47),
       (int)p_Var47 != lVar20)) {
      uVar46 = 1;
    }
    if (local_58 + -0x18 != (__locale_data *)&wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(local_58 + -0x18,&local_70);
    }
    if (local_60 + -0x18 != (__locale_data *)&wstring::_Rep::_S_empty_rep_storage) {
      FUN_0105df70(local_60 + -0x18,(wstring *)&local_58);
    }
LAB_01063124:
    ((__locale_struct *)unaff_x21)->__locales[2] = (__locale_data *)0x0;
    auVar87._8_8_ = (ulong)this & 0xffffffffffffff00 | uVar46;
    auVar87._0_8_ = p_Var29;
    return auVar87;
  }
  goto LAB_01063314;
switchD_01044b18_caseD_20:
  if ((int)__stream != 0) goto switchD_01044b18_caseD_19;
  sVar23 = wcslen((wchar_t *)this_02);
  this_02 = (__locale_struct *)((long)this_02->__locales + sVar23 * 4);
  sVar23 = wcslen((wchar_t *)this_03);
  this_03 = (undefined **)((long)((__locale_struct *)this_03)->__locales + sVar23 * 4);
  if (this_03 == unaff_x21) {
    this_02 = (__locale_struct *)(ulong)(this_02 != (__locale_struct *)this);
LAB_0105e074:
    this_03 = &PTR_id_013b5000;
    __stream = &PTR_DAT_013b5fe8;
    goto switchD_01044b18_caseD_3a;
  }
  if (this_02 == (__locale_struct *)this) {
    this_02 = (__locale_struct *)0xffffffff;
    goto LAB_0105e074;
  }
switchD_01044b18_caseD_d6:
  this_02 = (__locale_struct *)((long)this_02->__locales + 4);
  this_03 = (undefined **)((long)((__locale_struct *)this_03)->__locales + 4);
  __stream = (undefined **)
             collate<wchar_t>::_M_compare(this_04,(wchar_t *)this_02,(wchar_t *)this_03);
  goto switchD_01044b18_caseD_20;
code_r0x01045418:
  local_50 = (__locale_data *)0x0;
  iVar16 = 1;
  goto LAB_01044c78;
code_r0x010454cc:
  local_50 = (__locale_data *)0x0;
  iVar38 = 1;
  goto LAB_01044e48;
switchD_01044b18_caseD_11:
  while( true ) {
    cVar9 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(p_Var27,0x10);
    if (bVar7) {
      *(int *)p_Var27->__locales = (int)p_Var34 + (int)param_4;
      cVar9 = ExclusiveMonitorsStatus();
    }
    if (cVar9 == '\0') break;
LAB_01060cfc:
    p_Var34 = (__locale_struct *)(ulong)*(uint *)p_Var27->__locales;
  }
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
  if ((int)p_Var34 < 1) {
    wstring::_Rep::_M_destroy((allocator *)__stream);
  }
LAB_01060a88:
  p_Var29 = ((__locale_struct *)this_03)->__locales[0];
  this_02->__locales[7] = (__locale_data *)ppuVar42;
  if (*(code **)(p_Var29 + 0x10) == numpunct<wchar_t>::do_decimal_point) {
    uVar17 = *(undefined4 *)(((__locale_struct *)this_03)->__locales[2] + 0x48);
  }
  else {
    uVar17 = (**(code **)(p_Var29 + 0x10))(this_03);
    p_Var29 = ((__locale_struct *)this_03)->__locales[0];
  }
  *(undefined4 *)(this_02->__locales + 9) = uVar17;
  if (*(code **)(p_Var29 + 0x18) == numpunct<wchar_t>::do_thousands_sep) {
    uVar17 = *(undefined4 *)(((__locale_struct *)this_03)->__locales[2] + 0x4c);
  }
  else {
    uVar17 = (**(code **)(p_Var29 + 0x18))(this_03);
  }
  *(undefined4 *)((long)this_02->__locales + 0x4c) = uVar17;
  pcVar25 = use_facet<std::ctype<wchar_t>>((locale *)__s);
  (**(code **)(*(long *)pcVar25 + 0x58))
            (pcVar25,__num_base::_S_atoms_out,__num_base::_S_atoms_out + 0x24,
             this_02->__locales + 10);
  auVar84 = (**(code **)(*(long *)pcVar25 + 0x58))
                      (pcVar25,__num_base::_S_atoms_in,__num_base::_S_atoms_in + 0x1a,
                       this_02->__names + 0xc);
  return auVar84;
switchD_01044b18_caseD_71:
  while( true ) {
    this_02 = (__locale_struct *)((long)this_02->__locales + 1);
    if (this_02 == (__locale_struct *)unaff_x21) {
      __ostream_insert<wchar_t,std::char_traits<wchar_t>>
                ((wostream *)this_03,(wchar_t *)this_04,(long)unaff_x21);
      operator_delete__(this_04);
      auVar52._8_8_ = extraout_x1_02;
      auVar52._0_8_ = this_03;
      return auVar52;
    }
    uVar12 = *(undefined1 *)((long)this_02->__locales + (long)((__locale_struct *)this)->__locales);
    plVar22 = *(long **)((long)((__locale_struct *)((long)this_03 + 0xe8))->__locales +
                        *(long *)(((__locale_struct *)this_03)->__locales[0] + -0x18) + 8);
    if (plVar22 == (long *)0x0) break;
LAB_010510dc:
    uVar17 = (**(code **)(*plVar22 + 0x50))(plVar22,uVar12);
    *(undefined4 *)(this_04 + (long)this_02 * 4) = uVar17;
  }
LAB_01051148:
                    /* WARNING: Subroutine does not return */
  __throw_bad_cast();
LAB_0106010c:
  do {
    cVar9 = (**(code **)(((__locale_struct *)this_03)->__locales[0] + 0x60))
                      (this_03,*(undefined4 *)this_02->__locales,0);
    if (cVar9 == '%') {
      p_Var18 = (__locale_struct *)((long)this_02->__locales + 4);
      if (__s == p_Var18) break;
      cVar9 = (**(code **)(((__locale_struct *)this_03)->__locales[0] + 0x60))
                        (this_03,*(undefined4 *)((long)this_02->__locales + 4),0);
      if ((cVar9 == 'O') || (cVar9 == 'E')) {
        p_Var18 = (__locale_struct *)(this_02->__locales + 1);
        if (__s == p_Var18) break;
        cVar11 = (**(code **)(((__locale_struct *)this_03)->__locales[0] + 0x60))
                           (this_03,*(undefined4 *)(this_02->__locales + 1),0);
        cVar39 = cVar9;
        cVar9 = cVar11;
      }
      else {
        cVar39 = '\0';
      }
      ppuVar42 = (undefined **)((ulong)ppuVar42 & 0xffffffffffffff00);
      auVar84 = (**(code **)(p_Var45->__locales[0] + 0x10))
                          (p_Var45,unaff_x21,(ulong)ppuVar42 | (ulong)this_04 & 0xff,this_05,
                           (ulong)p_Var47 & 0xffffffff,p_Var29,cVar9,cVar39);
      unaff_x21 = auVar84._0_8_;
      this_04 = (collate<wchar_t> *)(auVar84._8_8_ & 0xff);
      this_02 = p_Var18;
    }
    else {
      iVar16 = *(int *)this_02->__locales;
      if ((int)this_04 == 0) {
        p_Var44 = ((__locale_struct *)unaff_x21)->__locales[5];
        if (p_Var44 < ((__locale_struct *)unaff_x21)->__locales[6]) {
          *(int *)p_Var44 = iVar16;
          ((__locale_struct *)unaff_x21)->__locales[5] = p_Var44 + 4;
        }
        else {
          iVar16 = (**(code **)(((__locale_struct *)unaff_x21)->__locales[0] + 0x68))
                             (unaff_x21,iVar16);
        }
        this_04 = (collate<wchar_t> *)(ulong)(iVar16 == -1);
      }
    }
    this_02 = (__locale_struct *)((long)this_02->__locales + 4);
  } while (__s != this_02);
LAB_010601e4:
  auVar82._8_8_ = (ulong)ppuVar42 & 0xffffffffffffff00 | (ulong)this_04 & 0xff;
  auVar82._0_8_ = unaff_x21;
  return auVar82;
switchD_01044b18_caseD_19:
  this_03 = &PTR_id_013b5000;
  this_02 = (__locale_struct *)((ulong)__stream & 0xffffffff);
  __stream = &PTR_DAT_013b5fe8;
  p_Var27 = (__locale_struct *)&wstring::_Rep::_S_empty_rep_storage;
  bVar7 = false;
switchD_01044b18_caseD_b:
  if (bVar7) {
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
    if ((__locale_data *)((long)((__locale_struct *)this)->__locales + 0x4d) ==
        ((__locale_struct *)((long)this_03 + 0x658))->__locales[3]) goto LAB_0105e098;
  }
  else {
switchD_01044b18_caseD_3a:
    FUN_0105df70(__stream,p_Var18);
    p_Var27 = extraout_x1_12;
    if ((__locale_data *)((long)((__locale_struct *)this)->__locales + 0x4d) ==
        ((__locale_struct *)((long)this_03 + 0x658))->__locales[3]) {
LAB_0105e098:
      __stream = (undefined **)((ulong)this_02 & 0xffffffff);
switchD_01044b18_caseD_2d:
      auVar74._8_8_ = p_Var27;
      auVar74._0_8_ = __stream;
      return auVar74;
    }
  }
  FUN_0105df70((undefined1 *)((long)((__locale_struct *)this)->__locales + 0x4d),p_Var18);
  auVar75._0_8_ = (ulong)this_02 & 0xffffffff;
  auVar75._8_8_ = extraout_x1_13;
  return auVar75;
switchD_01044b18_caseD_4b:
  uVar14 = (uint)unaff_x21;
  uVar15 = (*_cosh)(&PTR___progname_013b6000,p_Var27,0x2a);
  uVar15 = (uVar15 & 0xff) - 0x30;
  if ((uVar15 & 0xff) < 10) {
    uVar14 = uVar14 * 10 + uVar15;
    unaff_x21 = (undefined **)(ulong)uVar14;
    iVar38 = (int)this_03;
    if ((iVar16 < (int)(uVar14 * iVar38)) || ((int)(uVar14 * iVar38 + iVar38) <= (int)p_Var47))
    goto LAB_01060314;
    this_03 = (undefined **)
              (ulong)(uint)((int)((long)iVar38 * (long)(int)this_05 >> 0x22) - (iVar38 >> 0x1f));
    if (this_02 != (__locale_struct *)0x0) {
      if (this_02->__locales[2] < this_02->__locales[3]) {
        p_Var18 = (__locale_struct *)0xffffffff;
        this_02->__locales[2] = this_02->__locales[2] + 4;
      }
      else {
        p_Var18 = (__locale_struct *)0xffffffff;
        (**(code **)(this_02->__locales[0] + 0x50))(this_02);
      }
    }
    p_Var45 = (__locale_struct *)((long)p_Var45->__locales + 1);
    if (this_02 == (__locale_struct *)0x0) {
LAB_01060378:
      this_02 = (__locale_struct *)0x0;
      if (__s == (__locale_struct *)0x0) goto LAB_01060314;
      p_Var27 = (__locale_struct *)0x1;
      uVar15 = 1;
joined_r0x01060388:
      if ((int)this == -1) {
        uVar15 = (uint)p_Var27;
                    /* WARNING: Read-only address (ram,0x01044b2c) is written */
                    /* WARNING: Read-only address (ram,0x01044b44) is written */
                    /* WARNING: Read-only address (ram,0x01044b4c) is written */
                    /* WARNING: Read-only address (ram,0x01044b54) is written */
                    /* WARNING: Read-only address (ram,0x01044b5c) is written */
                    /* WARNING: Read-only address (ram,0x01044b64) is written */
                    /* WARNING: Read-only address (ram,0x01044b6c) is written */
                    /* WARNING: Read-only address (ram,0x01044b74) is written */
                    /* WARNING: Read-only address (ram,0x01044b78) is written */
        if (__s->__locales[2] < __s->__locales[3]) {
          uVar14 = *(uint *)__s->__locales[2];
        }
        else {
          p_Var34 = (__locale_struct *)__s->__locales[0];
switchD_01044b18_caseD_56:
          uVar15 = (uint)p_Var27;
          __stream = (undefined **)(*(code *)p_Var34->__locales[9])(__s);
switchD_01044b18_caseD_59:
          uVar14 = (uint)__stream;
        }
        this = (undefined **)(ulong)uVar14;
        if (uVar14 == 0xffffffff) {
          __s = (__locale_struct *)0x0;
        }
      }
      uVar14 = (uint)unaff_x21;
      if ((((int)this == -1) == uVar15) || (param_7 <= p_Var45)) goto LAB_01060314;
      p_Var27 = (__locale_struct *)0xffffffff;
      if (this_02 != (__locale_struct *)0x0) {
        bVar7 = (int)p_Var18 == -1;
        p_Var27 = (__locale_struct *)((ulong)p_Var18 & 0xffffffff);
switchD_01044b18_caseD_5f:
        if (bVar7) {
          if (this_02->__locales[2] < this_02->__locales[3]) {
            uVar15 = *(uint *)this_02->__locales[2];
          }
          else {
            uVar15 = (**(code **)(this_02->__locales[0] + 0x48))(this_02);
          }
          p_Var27 = (__locale_struct *)(ulong)uVar15;
          if (uVar15 == 0xffffffff) {
            this_02 = (__locale_struct *)0x0;
          }
          p_Var18 = p_Var27;
        }
      }
    }
    else {
      if ((int)p_Var18 == -1) {
        if (this_02->__locales[2] < this_02->__locales[3]) {
          uVar15 = *(uint *)this_02->__locales[2];
        }
        else {
          uVar15 = (**(code **)(this_02->__locales[0] + 0x48))(this_02);
        }
        if (uVar15 == 0xffffffff) goto LAB_01060378;
        p_Var18 = (__locale_struct *)(ulong)uVar15;
      }
      if (__s != (__locale_struct *)0x0) {
        p_Var27 = (__locale_struct *)0x0;
        uVar15 = 0;
        goto joined_r0x01060388;
      }
      if (param_7 <= p_Var45) goto LAB_01060314;
      p_Var27 = (__locale_struct *)((ulong)p_Var18 & 0xffffffff);
    }
    goto switchD_01044b18_caseD_4b;
  }
LAB_01060314:
  if (param_7 != p_Var45) {
    if ((p_Var45 != (__locale_struct *)0x2) || (param_7 != (__locale_struct *)0x4)) {
      *uStack_80 = *uStack_80 | 4;
      goto LAB_01060340;
    }
    uVar14 = uVar14 - 100;
  }
  *(uint *)p_Var29 = uVar14;
LAB_01060340:
  auVar83._8_8_ = (ulong)&local_18 & 0xffffffff00000000 | (ulong)p_Var18 & 0xffffffff;
  auVar83._0_8_ = this_02;
  return auVar83;
}

