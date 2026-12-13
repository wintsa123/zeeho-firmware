// 功能：功能未能确认；可见对 string::reserve、SBORROW4 的调用。
// rea decompile_all
// name: std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract<false>
// address: 0x10673bc
// body: available
// range: 0x10673bc-0x1068043 inclusive
// range: 0x1078a1c-0x1078a3f inclusive
// range: 0x10802c0-0x10802cf inclusive
// range: 0x10802e4-0x10802e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1078a3c to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10802cc to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10802e4 to 0x209cb0 <EXTERNAL>::_Unwind_Resume (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x01085bd8) */
/* WARNING: Removing unreachable block (ram,0x01085894) */
/* WARNING: Removing unreachable block (ram,0x010858b4) */
/* WARNING: Removing unreachable block (ram,0x010858bc) */
/* WARNING: Removing unreachable block (ram,0x010858c0) */
/* WARNING: Removing unreachable block (ram,0x010858c8) */
/* WARNING: Removing unreachable block (ram,0x0108589c) */
/* WARNING: Removing unreachable block (ram,0x010858a8) */
/* WARNING: Removing unreachable block (ram,0x010833e0) */
/* WARNING: Removing unreachable block (ram,0x01073a34) */
/* WARNING: Removing unreachable block (ram,0x0107373c) */
/* std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> > std::money_get<wchar_t,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract<false>(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, std::string&) const */

undefined1  [16]
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract<false>(undefined8 param_1,wstreambuf *param_2,undefined8 param_3,_Rep *param_4,
                 _Rep *param_5,_Rep *param_6,uint *param_7,string *param_8)

{
  wios *pwVar1;
  string sVar2;
  filebuf fVar3;
  ctype cVar4;
  ushort uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  char cVar25;
  _Rep _Var27;
  uint uVar28;
  wchar_t wVar33;
  byte bVar26;
  wchar_t wVar29;
  int iVar30;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  uint uVar31;
  uint uVar32;
  undefined **ppuVar34;
  void *pvVar35;
  void *pvVar36;
  wchar_t *pwVar37;
  size_t sVar38;
  wchar_t *pwVar39;
  _Rep *p_Var40;
  _Rep *p_Var41;
  int *piVar42;
  _Rep *p_Var43;
  _Rep *p_Var44;
  undefined **ppuVar45;
  undefined1 *puVar46;
  _Rep *extraout_x1;
  _Rep *extraout_x1_00;
  ulong extraout_x1_01;
  char *pcVar47;
  char *extraout_x1_02;
  char *extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  _Rep *extraout_x1_06;
  _Rep *extraout_x1_07;
  ulong extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  ulong extraout_x1_11;
  ulong extraout_x1_12;
  ulong extraout_x1_13;
  ulong extraout_x1_14;
  _Rep *extraout_x1_15;
  undefined8 extraout_x1_16;
  _Rep *extraout_x1_17;
  ulong extraout_x1_18;
  _Rep *p_Var48;
  long lVar49;
  code *pcVar50;
  undefined8 uVar51;
  byte *pbVar52;
  byte *pbVar53;
  uint uVar54;
  undefined8 uVar55;
  uint *puVar56;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  long extraout_x8_10;
  long extraout_x8_11;
  long extraout_x8_12;
  long extraout_x8_13;
  long extraout_x8_14;
  long extraout_x8_15;
  long extraout_x8_16;
  long extraout_x8_17;
  long extraout_x8_18;
  long extraout_x8_19;
  long extraout_x8_20;
  long extraout_x8_21;
  long extraout_x8_22;
  long lVar57;
  undefined4 uVar58;
  undefined8 extraout_x10;
  undefined8 extraout_x10_00;
  undefined8 extraout_x10_01;
  undefined8 extraout_x10_02;
  undefined8 extraout_x10_03;
  undefined8 extraout_x10_04;
  undefined8 extraout_x10_05;
  undefined8 extraout_x10_06;
  undefined8 extraout_x10_07;
  undefined8 extraout_x10_08;
  undefined8 extraout_x10_09;
  undefined8 extraout_x10_10;
  undefined8 extraout_x10_11;
  undefined8 extraout_x10_12;
  undefined8 extraout_x10_13;
  undefined8 extraout_x10_14;
  undefined8 extraout_x10_15;
  undefined8 extraout_x10_16;
  undefined8 extraout_x10_17;
  undefined8 extraout_x10_18;
  undefined8 extraout_x10_19;
  undefined8 extraout_x10_20;
  undefined8 extraout_x10_21;
  undefined8 extraout_x10_22;
  _Rep *p_Var59;
  ulong uVar60;
  size_t sVar61;
  _Rep *p_Var62;
  int *unaff_x20;
  _Rep *p_Var63;
  undefined8 *puVar64;
  filebuf *unaff_x21;
  filebuf *__s;
  string *psVar65;
  undefined **unaff_x22;
  wchar_t __c;
  int iVar66;
  wchar_t *pwVar67;
  long lVar68;
  _Rep *__s_00;
  filebuf *pfVar69;
  wchar_t *pwVar70;
  _Rep *p_Var71;
  ulong uVar72;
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
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  __locale_struct *ap_Stack_520 [128];
  undefined1 auStack_7e [6];
  uint local_78;
  int local_6c;
  _Rep *local_50;
  _Rep *local_48;
  wstreambuf *local_40;
  wchar_t local_38;
  undefined4 uStack_34;
  __use_cache<std::__moneypunct_cache<wchar_t,false>> a_Stack_28 [8];
  undefined1 auStack_20 [8];
  undefined4 local_18;
  undefined1 *local_10;
  char *local_8;
  
  p_Var59 = param_6 + 0xd0;
  local_38 = (wchar_t)param_3;
  uStack_34 = (undefined4)((ulong)param_3 >> 0x20);
  local_78 = 0;
  p_Var44 = param_6;
  puVar56 = param_7;
  local_50 = param_4;
  local_48 = param_5;
  local_40 = param_2;
  auVar82._0_8_ = use_facet<std::ctype<wchar_t>>((locale *)p_Var59);
  auVar87._0_8_ =
       (_Rep *)__use_cache<std::__moneypunct_cache<wchar_t,false>>::operator()
                         (a_Stack_28,(locale *)p_Var59);
  p_Var62 = auVar87._0_8_ + 0x6c;
  if (*(long *)(auVar87._0_8_ + 0x48) != 0) {
    local_78 = (uint)(*(long *)(auVar87._0_8_ + 0x58) != 0);
  }
  local_10 = &DAT_0140e830;
  if (auVar87._0_8_[0x20] != (_Rep)0x0) {
                    /* try { // try from 0106745c to 0106745f has its CatchHandler @ 01068088 */
    string::reserve((string *)&local_10,0x20);
  }
  local_8 = &DAT_0140e830;
                    /* try { // try from 01067484 to 01068007 has its CatchHandler @ 01068044 */
  string::reserve((string *)&local_8,0x20);
  local_18 = *(uint *)(auVar87._0_8_ + 0x68);
  pwVar67 = (wchar_t *)0x0;
  local_6c = 0;
  bVar6 = false;
  __s_00 = auVar87._0_8_ + 0x70;
  p_Var63 = (_Rep *)0x0;
  uVar32 = local_18;
  p_Var71 = (_Rep *)0x0;
  uVar72 = 0;
  uVar28 = local_18 & 0xff;
  p_Var48 = (_Rep *)&local_18;
  lVar68 = extraout_x8;
  uVar51 = extraout_x10;
  _Var27 = local_18._0_1_;
  local_18 = uVar32;
  if (4 < uVar28) goto LAB_01067574;
LAB_010674f4:
  bVar24 = SBORROW4(uVar28,4);
  bVar23 = 3 < uVar28;
  bVar22 = (byte)_Var27 == 4;
  bVar21 = (int)((byte)_Var27 - 4) < 0;
  uVar58 = (undefined4)uVar51;
  ppuVar45 = (undefined **)0x1067508;
  lVar49 = (long)(short)(&switchD_01067504::switchdataD_01316d94)[(byte)_Var27] * 4;
  p_Var43 = (_Rep *)(lVar49 + 0x1067508);
  uVar28 = (uint)pwVar67;
  uVar32 = (uint)p_Var48;
  iVar30 = (int)param_4;
  __c = (wchar_t)auVar87._0_8_;
  wVar33 = (wchar_t)auVar82._0_8_;
  wVar29 = (wchar_t)unaff_x22;
  iVar66 = (int)param_5;
  p_Var41 = p_Var43;
  ppuVar34 = (undefined **)p_Var43;
  auVar97._8_8_ = (_Rep *)ppuVar45;
  p_Var40 = (_Rep *)unaff_x22;
  switch(_Var27) {
  default:
code_r0x01067508:
LAB_0106750c:
    unaff_x21 = (filebuf *)0x1;
    break;
  case (_Rep)0x1:
  case (_Rep)0x7:
    cVar25 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                       ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                        (istreambuf_iterator *)&local_50);
    lVar68 = extraout_x8_03;
    uVar51 = extraout_x10_03;
    if (cVar25 == '\0') {
      uVar60 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
      p_Var48 = (_Rep *)(uVar60 & 0xffffffff);
      param_4 = *(_Rep **)(*(long *)auVar82._0_8_ + 0x10);
      cVar25 = (*(code *)param_4)(auVar82._0_8_,0x2000);
      lVar68 = extraout_x8_04;
      uVar51 = extraout_x10_04;
      if (cVar25 != '\0') {
        if (local_40 == (wstreambuf *)0x0) goto code_r0x01067508;
        wstreambuf::sbumpc(local_40);
        local_38 = L'\xffffffff';
        lVar68 = extraout_x8_05;
        uVar51 = extraout_x10_05;
        goto LAB_0106750c;
      }
    }
    unaff_x21 = (filebuf *)0x0;
    break;
  case (_Rep)0x2:
  case (_Rep)0x8:
    if ((((*(uint *)(param_6 + 0x18) >> 9 & 1) != 0) || (1 < uVar72)) || (uVar28 == 0)) {
LAB_010677fc:
      p_Var43 = *(_Rep **)(auVar87._0_8_ + 0x38);
      lVar49 = 0;
      p_Var59 = (_Rep *)0x0;
      if (local_40 == (wstreambuf *)0x0) goto LAB_01067ac4;
LAB_01067818:
      if (local_38 == L'\xffffffff') {
        p_Var48 = *(_Rep **)(local_40 + 0x18);
        if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
          wVar29 = *(wchar_t *)*(_Rep **)(local_40 + 0x10);
        }
        else {
          wVar29 = (**(code **)(*(long *)local_40 + 0x48))();
          lVar68 = extraout_x8_14;
          uVar51 = extraout_x10_14;
        }
        if (wVar29 == L'\xffffffff') {
          local_40 = (wstreambuf *)0x0;
          goto LAB_01067ac4;
        }
        local_38 = wVar29;
      }
      unaff_x22 = (undefined **)0x0;
      if (local_50 == (_Rep *)0x0) goto LAB_01067848;
      do {
        iVar30 = 0;
        p_Var48 = (_Rep *)((ulong)local_48 & 0xffffffff);
        if ((int)local_48 == -1) {
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
          p_Var48 = *(_Rep **)(local_50 + 0x18);
          if (*(_Rep **)(local_50 + 0x10) < p_Var48) {
            iVar30 = *(int *)*(_Rep **)(local_50 + 0x10);
          }
          else {
            iVar30 = (**(code **)(*(long *)local_50 + 0x48))();
            lVar68 = extraout_x8_15;
            uVar51 = extraout_x10_15;
          }
          if (iVar30 == -1) {
            local_50 = (_Rep *)0x0;
            iVar30 = 1;
          }
          else {
            local_48 = (_Rep *)CONCAT44(local_48._4_4_,iVar30);
            iVar30 = 0;
          }
        }
        if ((int)unaff_x22 == iVar30) {
LAB_01067c5c:
          if (p_Var59 == p_Var43) {
            unaff_x21 = (filebuf *)0x1;
            goto LAB_01067554;
          }
LAB_01067878:
          if ((p_Var59 == (_Rep *)0x0) &&
             (p_Var59 = (_Rep *)0x0, (*(uint *)(param_6 + 0x18) >> 9 & 1) == 0)) goto LAB_01067574;
          goto LAB_01067890;
        }
LAB_01067848:
        if (p_Var59 == p_Var43) goto LAB_01067574;
        if (local_40 != (wstreambuf *)0x0) {
          if (local_38 == L'\xffffffff') {
            p_Var48 = *(_Rep **)(local_40 + 0x18);
            if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
              wVar29 = *(wchar_t *)*(_Rep **)(local_40 + 0x10);
            }
            else {
              wVar29 = (**(code **)(*(long *)local_40 + 0x48))();
              lVar68 = extraout_x8_17;
              uVar51 = extraout_x10_17;
            }
            if (wVar29 == L'\xffffffff') {
              local_40 = (wstreambuf *)0x0;
              goto LAB_01067cd0;
            }
            local_38 = wVar29;
            if (*(wchar_t *)(*(long *)(auVar87._0_8_ + 0x30) + lVar49) == wVar29) {
              if (local_40 != (wstreambuf *)0x0) goto LAB_01067a9c;
              goto LAB_01067ab8;
            }
          }
          else {
            p_Var48 = (_Rep *)(ulong)(uint)*(wchar_t *)(*(long *)(auVar87._0_8_ + 0x30) + lVar49);
            if (*(wchar_t *)(*(long *)(auVar87._0_8_ + 0x30) + lVar49) == local_38) {
LAB_01067a9c:
              p_Var48 = *(_Rep **)(local_40 + 0x18);
              if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
                *(_Rep **)(local_40 + 0x10) = *(_Rep **)(local_40 + 0x10) + 4;
              }
              else {
                (**(code **)(*(long *)local_40 + 0x50))();
                lVar68 = extraout_x8_11;
                uVar51 = extraout_x10_11;
              }
              local_38 = L'\xffffffff';
              goto LAB_01067ab8;
            }
          }
          goto LAB_01067878;
        }
LAB_01067cd0:
        if (*(int *)(*(long *)(auVar87._0_8_ + 0x30) + lVar49) != -1) goto LAB_01067878;
LAB_01067ab8:
        p_Var59 = p_Var59 + 1;
        lVar49 = lVar49 + 4;
        if (local_40 != (wstreambuf *)0x0) goto LAB_01067818;
LAB_01067ac4:
        if (local_50 == (_Rep *)0x0) goto LAB_01067c5c;
        unaff_x22 = (undefined **)0x1;
      } while( true );
    }
    if (uVar28 == 1) {
      if (((local_78 == 0) && (local_18._0_1_ != (_Rep)0x3)) && (local_18._2_1_ != '\x01'))
      goto LAB_01067564;
      goto LAB_010677fc;
    }
    unaff_x21 = (filebuf *)0x1;
    if (uVar28 == 2) {
      if (local_18._3_1_ != '\x04') {
        if (local_78 == 0) goto LAB_01067564;
        if (local_18._3_1_ != '\x03') goto LAB_01067564;
      }
      goto LAB_010677fc;
    }
    goto LAB_01067554;
  case (_Rep)0x3:
  case (_Rep)0x9:
    if (*(long *)(auVar87._0_8_ + 0x48) != 0) {
      cVar25 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                         ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                          (istreambuf_iterator *)&local_50);
      lVar68 = extraout_x8_16;
      uVar51 = extraout_x10_16;
      if (cVar25 == '\0') {
        iVar30 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
        lVar68 = extraout_x8_19;
        uVar51 = extraout_x10_19;
        if (iVar30 == **(int **)(auVar87._0_8_ + 0x40)) {
          uVar72 = *(ulong *)(auVar87._0_8_ + 0x48);
          if (local_40 == (wstreambuf *)0x0) goto LAB_01067574;
          wstreambuf::sbumpc(local_40);
          unaff_x21 = (filebuf *)0x1;
          local_38 = L'\xffffffff';
          lVar68 = extraout_x8_20;
          uVar51 = extraout_x10_20;
          goto LAB_01067554;
        }
      }
      if (*(long *)(auVar87._0_8_ + 0x58) == 0) {
        if (*(long *)(auVar87._0_8_ + 0x48) == 0) {
          unaff_x21 = (filebuf *)(ulong)(local_78 ^ 1);
          goto LAB_01067550;
        }
      }
      else {
LAB_01067a30:
        cVar25 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                            (istreambuf_iterator *)&local_50);
        lVar68 = extraout_x8_06;
        uVar51 = extraout_x10_06;
        if (cVar25 == '\0') {
          iVar30 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40);
          lVar68 = extraout_x8_21;
          uVar51 = extraout_x10_21;
          if (iVar30 == **(int **)(auVar87._0_8_ + 0x50)) {
            uVar72 = *(ulong *)(auVar87._0_8_ + 0x58);
            if (local_40 != (wstreambuf *)0x0) {
              wstreambuf::sbumpc(local_40);
              unaff_x21 = (filebuf *)0x1;
              bVar6 = true;
              local_38 = L'\xffffffff';
              lVar68 = extraout_x8_22;
              uVar51 = extraout_x10_22;
              goto LAB_01067554;
            }
            goto LAB_01067a54;
          }
        }
        if ((*(long *)(auVar87._0_8_ + 0x48) == 0) || (*(long *)(auVar87._0_8_ + 0x58) != 0))
        goto LAB_010677a8;
      }
LAB_01067a54:
      bVar6 = true;
      unaff_x21 = (filebuf *)0x1;
LAB_01067554:
      do {
        if (3 < (int)pwVar67 + 1) goto LAB_0106794c;
LAB_01067564:
        pwVar67 = (wchar_t *)((long)pwVar67 + 1);
        _Var27 = ((_Rep *)&local_18)[(long)pwVar67];
        uVar28 = (uint)(byte)_Var27;
        if (uVar28 < 5) goto LAB_010674f4;
LAB_01067574:
        unaff_x21 = (filebuf *)0x1;
      } while( true );
    }
    if (*(long *)(auVar87._0_8_ + 0x58) != 0) goto LAB_01067a30;
LAB_010677a8:
    unaff_x21 = (filebuf *)(ulong)(local_78 ^ 1);
LAB_01067550:
    if ((int)unaff_x21 != 0) goto LAB_01067554;
    goto LAB_0106794c;
  case (_Rep)0x4:
  case (_Rep)0xa:
    unaff_x22 = &PTR_id_013b5000;
    if (local_40 == (wstreambuf *)0x0) goto LAB_0106772c;
LAB_01067644:
    if (local_38 == L'\xffffffff') {
      p_Var48 = *(_Rep **)(local_40 + 0x18);
      if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
        wVar29 = *(wchar_t *)*(_Rep **)(local_40 + 0x10);
      }
      else {
        wVar29 = (**(code **)(*(long *)local_40 + 0x48))();
        lVar68 = extraout_x8_13;
        uVar51 = extraout_x10_13;
      }
      if (wVar29 == L'\xffffffff') {
        local_40 = (wstreambuf *)0x0;
        goto LAB_0106772c;
      }
      p_Var59 = (_Rep *)0x0;
      local_38 = wVar29;
      if (local_50 == (_Rep *)0x0) {
        if (local_40 != (wstreambuf *)0x0) goto LAB_0106767c;
        goto LAB_01067b84;
      }
    }
    else {
      p_Var59 = (_Rep *)0x0;
      wVar29 = local_38;
      if (local_50 == (_Rep *)0x0) goto LAB_01067688;
    }
    p_Var59 = (_Rep *)0x0;
    p_Var48 = (_Rep *)((ulong)local_48 & 0xffffffff);
    iVar30 = 0;
    if ((int)local_48 == -1) goto LAB_01067748;
LAB_0106766c:
    do {
      if ((int)p_Var59 == iVar30) {
LAB_01067774:
        unaff_x21 = (filebuf *)0x1;
LAB_01067778:
        if (*(long *)(local_8 + -0x18) == 0) goto LAB_01067890;
        goto LAB_01067550;
      }
      while( true ) {
        if (local_40 == (wstreambuf *)0x0) {
LAB_01067b84:
          wVar29 = L'\xffffffff';
        }
        else {
LAB_0106767c:
          wVar29 = local_38;
          if (local_38 == L'\xffffffff') {
            if (*(wchar_t **)(local_40 + 0x10) < *(wchar_t **)(local_40 + 0x18)) {
              wVar29 = **(wchar_t **)(local_40 + 0x10);
            }
            else {
              wVar29 = (**(code **)(*(long *)local_40 + 0x48))();
            }
            if (wVar29 == L'\xffffffff') {
              local_40 = (wstreambuf *)0x0;
            }
            else {
              local_38 = wVar29;
            }
          }
        }
LAB_01067688:
        p_Var48 = (_Rep *)0xa;
        pwVar37 = wmemchr((wchar_t *)__s_00,wVar29,10);
        iVar30 = (int)p_Var63;
        lVar68 = extraout_x8_01;
        uVar51 = extraout_x10_01;
        if (pwVar37 == (wchar_t *)0x0) {
          if ((*(wchar_t *)(auVar87._0_8_ + 0x24) == wVar29) && ((int)p_Var71 == 0)) {
            if (*(int *)(auVar87._0_8_ + 0x60) < 1) goto LAB_01067774;
            p_Var63 = (_Rep *)0x0;
            p_Var71 = (_Rep *)0x1;
            local_6c = iVar30;
          }
          else {
            if (((auVar87._0_8_[0x20] == (_Rep)0x0) ||
                (*(wchar_t *)(auVar87._0_8_ + 0x28) != wVar29)) || ((int)p_Var71 != 0))
            goto LAB_01067774;
            if (iVar30 == 0) {
              unaff_x21 = (filebuf *)0x0;
              goto LAB_01067778;
            }
            lVar49 = *(long *)(local_10 + -0x18);
            p_Var59 = (_Rep *)(lVar49 + 1);
            if ((*(_Rep **)(local_10 + -0x10) < p_Var59) || (0 < *(int *)(local_10 + -8))) {
              string::reserve((string *)&local_10,(ulong)p_Var59);
              lVar49 = *(long *)(local_10 + -0x18);
              lVar68 = extraout_x8_07;
              uVar51 = extraout_x10_07;
            }
            local_10[lVar49] = (char)p_Var63;
            p_Var63 = (_Rep *)0x0;
            p_Var48 = (_Rep *)(local_10 + -0x18);
            if (p_Var48 != (_Rep *)&string::_Rep::_S_empty_rep_storage) {
              *(undefined4 *)(local_10 + -8) = 0;
              *(_Rep **)(local_10 + -0x18) = p_Var59;
              p_Var59[(long)local_10] = (_Rep)0x0;
            }
          }
        }
        else {
          lVar49 = *(long *)(local_8 + -0x18);
          param_5 = *(_Rep **)(local_8 + -0x10);
          p_Var59 = (_Rep *)(lVar49 + 1);
          cVar25 = money_base::_S_atoms[(long)pwVar37 - (long)p_Var62 >> 2];
          param_4 = (_Rep *)money_base::_S_atoms;
          if ((param_5 < p_Var59) || (0 < *(int *)(local_8 + -8))) {
            string::reserve((string *)&local_8,(ulong)p_Var59);
            lVar49 = *(long *)(local_8 + -0x18);
            lVar68 = extraout_x8_02;
            uVar51 = extraout_x10_02;
          }
          local_8[lVar49] = cVar25;
          p_Var48 = (_Rep *)(local_8 + -0x18);
          if (p_Var48 != (_Rep *)&string::_Rep::_S_empty_rep_storage) {
            local_8[-8] = '\0';
            local_8[-7] = '\0';
            local_8[-6] = '\0';
            local_8[-5] = '\0';
            *(_Rep **)(local_8 + -0x18) = p_Var59;
            local_8[(long)p_Var59] = '\0';
          }
          p_Var63 = (_Rep *)(ulong)(iVar30 + 1);
        }
        if (local_40 != (wstreambuf *)0x0) {
          p_Var48 = *(_Rep **)(local_40 + 0x18);
          if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
            *(_Rep **)(local_40 + 0x10) = *(_Rep **)(local_40 + 0x10) + 4;
          }
          else {
            (**(code **)(*(long *)local_40 + 0x50))();
            lVar68 = extraout_x8_10;
            uVar51 = extraout_x10_10;
          }
          local_38 = L'\xffffffff';
          if (local_40 != (wstreambuf *)0x0) goto LAB_01067644;
        }
LAB_0106772c:
        if (local_50 == (_Rep *)0x0) goto LAB_01067774;
        p_Var48 = (_Rep *)((ulong)local_48 & 0xffffffff);
        p_Var59 = (_Rep *)0x1;
        iVar30 = 0;
        if ((int)local_48 != -1) goto LAB_0106766c;
LAB_01067748:
        p_Var48 = *(_Rep **)(local_50 + 0x18);
        if (*(_Rep **)(local_50 + 0x10) < p_Var48) {
          iVar30 = *(int *)*(_Rep **)(local_50 + 0x10);
        }
        else {
          iVar30 = (**(code **)(*(long *)local_50 + 0x48))();
          lVar68 = extraout_x8_12;
          uVar51 = extraout_x10_12;
        }
        if (iVar30 == -1) break;
        local_48 = (_Rep *)CONCAT44(local_48._4_4_,iVar30);
        if ((int)p_Var59 == 0) goto LAB_01067774;
      }
      local_50 = (_Rep *)0x0;
      iVar30 = 1;
    } while( true );
  case (_Rep)0xe:
  case (_Rep)0x16:
  case (_Rep)0x22:
  case (_Rep)0x32:
  case (_Rep)0x3a:
  case (_Rep)0x46:
  case (_Rep)0x4c:
  case (_Rep)0x66:
  case (_Rep)0x6c:
  case (_Rep)0x86:
  case (_Rep)0x96:
  case (_Rep)0xa2:
  case (_Rep)0xae:
  case (_Rep)0xba:
  case (_Rep)0xc2:
  case (_Rep)0xda:
  case (_Rep)0xee:
  case (_Rep)0xfe:
    sprintf((char *)unaff_x21,"%ld");
    auVar82._0_8_ = (ctype *)strlen((char *)unaff_x21);
    auVar20._8_8_ = 0;
    auVar20._0_8_ = extraout_x1_18;
    auVar11 = auVar20 << 0x40;
    if (auVar82._0_8_ != (ctype *)0x0) {
      p_Var63 = (_Rep *)0x0;
      p_Var43 = *(_Rep **)(p_Var59 + 0x100);
      do {
        unaff_x22 = (undefined **)(ulong)(byte)unaff_x21[(long)p_Var63];
        if (p_Var43 == (_Rep *)0xff) {
          *(string *)(p_Var59 + 0xff) = (string)0x0;
          (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
          ppuVar45 = (undefined **)0x1;
          p_Var43 = (_Rep *)0x0;
          *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
switchD_01067504_caseD_29:
        }
        else {
          ppuVar45 = (undefined **)p_Var43;
switchD_01067504_caseD_ea:
          ppuVar45 = (undefined **)((long)ppuVar45 + 1);
        }
        *(undefined ***)(p_Var59 + 0x100) = ppuVar45;
switchD_01067504_caseD_1a:
        p_Var63 = p_Var63 + 1;
        *(string *)(p_Var59 + (long)p_Var43) = SUB81(unaff_x22,0);
switchD_01067504_caseD_25:
        bVar22 = p_Var63 == (_Rep *)auVar82._0_8_;
        *(string *)(p_Var59 + 0x108) = SUB81(unaff_x22,0);
switchD_01067504_caseD_4a:
        auVar11._8_8_ = ppuVar45;
        auVar11._0_8_ = p_Var43;
        p_Var43 = (_Rep *)ppuVar45;
      } while (!bVar22);
    }
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
    return auVar11;
  case (_Rep)0xf:
    goto switchD_01067504_caseD_f;
  case (_Rep)0x10:
    goto switchD_01067504_caseD_10;
  case (_Rep)0x11:
    goto switchD_01067504_caseD_11;
  case (_Rep)0x12:
  case (_Rep)0x54:
  case (_Rep)0x74:
  case (_Rep)0xe9:
    goto switchD_01067504_caseD_12;
  case (_Rep)0x13:
  case (_Rep)0x1f:
  case (_Rep)0x4b:
  case (_Rep)0x60:
  case (_Rep)0x6b:
  case (_Rep)0x80:
  case (_Rep)0xa9:
  case (_Rep)0xb5:
  case (_Rep)0xe3:
    goto switchD_01067504_caseD_13;
  case (_Rep)0x14:
  case (_Rep)0x20:
  case (_Rep)0x62:
  case (_Rep)0x82:
  case (_Rep)0xac:
  case (_Rep)0xb8:
  case (_Rep)0xeb:
    goto switchD_01067504_caseD_14;
  case (_Rep)0x17:
  case (_Rep)0xdb:
    goto switchD_01067504_caseD_17;
  case (_Rep)0x18:
  case (_Rep)0xc5:
  case (_Rep)0xdc:
    free(p_Var43);
    *(undefined8 *)p_Var63 = 0;
    *(undefined8 *)(p_Var63 + 8) = 0;
    *(undefined8 *)(p_Var63 + 0x10) = 0;
    *(undefined4 *)(p_Var63 + 0x18) = 1;
    auVar100._8_8_ = extraout_x1_16;
    auVar100._0_8_ = 1;
    return auVar100;
  case (_Rep)0x19:
    p_Var44 = param_5 + (long)p_Var43;
    puVar56 = (uint *)(ulong)(p_Var44 == (_Rep *)0x0);
    bVar22 = false;
switchD_01067504_caseD_10:
    if (((int)puVar56 == 0 && !bVar22) && (uVar32 != 0)) {
      *(undefined4 *)(param_5 + (long)p_Var43) = 0;
      *(undefined8 *)(p_Var44 + 8) = 0x1067508;
      *(uint *)(p_Var44 + 0x10) = uVar32;
      auVar95._8_8_ = 0x1067508;
      auVar95._0_8_ = p_Var44;
      return auVar95;
    }
    return ZEXT816(0x1067508) << 0x40;
  case (_Rep)0x1a:
  case (_Rep)0xd5:
    goto switchD_01067504_caseD_1a;
  case (_Rep)0x1b:
  case (_Rep)0x27:
  case (_Rep)0xd6:
    goto switchD_01067504_caseD_1b;
  case (_Rep)0x1c:
  case (_Rep)0xe0:
    FUN_010832b0(p_Var59,0x1067ea8);
    auVar82 = FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(auVar87._0_8_ + 8))
    ;
    return auVar82;
  case (_Rep)0x1d:
  case (_Rep)0xe1:
    goto switchD_01067504_caseD_1d;
  case (_Rep)0x1e:
  case (_Rep)0x8a:
  case (_Rep)0x9a:
  case (_Rep)0xe2:
    goto switchD_01067504_caseD_1e;
  case (_Rep)0x23:
    goto switchD_01067504_caseD_23;
  case (_Rep)0x24:
  case (_Rep)0x88:
  case (_Rep)0x98:
  case (_Rep)0xc4:
  case (_Rep)0xd2:
    ppuVar34 = &PTR____class_type_info_013b4000;
    param_4 = (_Rep *)(ulong)!bVar22;
    p_Var59 = p_Var43;
switchD_01067504_caseD_1b:
    *(int *)(p_Var59 + 8) = (int)param_4;
    *(long *)p_Var59 = *(long *)((long)ppuVar34 + 0xf48) + 0x10;
    p_Var43 = (_Rep *)locale::facet::_S_get_c_locale();
    param_5 = *(_Rep **)(p_Var43 + 0x78);
    ppuVar45 = *(undefined ***)(p_Var43 + 0x70);
    p_Var48 = (_Rep *)(ulong)((byte)p_Var48 & 1);
    *(_Rep **)(p_Var59 + 0x10) = p_Var43;
    p_Var63 = (_Rep *)0x1067508;
switchD_01067504_caseD_5c:
    param_4 = p_Var63;
    *(_Rep **)(p_Var59 + 0x20) = param_5;
    p_Var63 = param_4;
switchD_01067504_caseD_8d:
    p_Var59[0x18] = SUB81(p_Var48,0);
    *(undefined ***)(p_Var59 + 0x28) = ppuVar45;
    if (p_Var63 == (_Rep *)0x0) {
      param_4 = *(_Rep **)(p_Var43 + 0x68);
    }
    *(_Rep **)(p_Var59 + 0x30) = param_4;
    p_Var59[0x38] = (_Rep)0x0;
    p_Var59[0x239] = (_Rep)0x0;
    memset(p_Var59 + 0x39,0,0x100);
    auVar85._0_8_ = memset(p_Var59 + 0x139,0,0x100);
    auVar85._8_8_ = auVar85._8_8_;
    return auVar85;
  case (_Rep)0x25:
  case (_Rep)0x2b:
  case (_Rep)0x3f:
  case (_Rep)0xa8:
  case (_Rep)0xb4:
  case (_Rep)0xcc:
  case (_Rep)0xf4:
    goto switchD_01067504_caseD_25;
  case (_Rep)0x26:
  case (_Rep)0xa6:
  case (_Rep)0xb2:
  case (_Rep)0xf2:
    *(undefined8 *)(p_Var59 + 0x100) = 0x1067509;
    *(string *)(p_Var59 + 0x1067508) = (string)0x7e;
    *(string *)(p_Var59 + 0x108) = (string)0x7e;
    auVar82 = FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(p_Var63 + 0x10));
    return auVar82;
  case (_Rep)0x28:
  case (_Rep)0xc9:
    goto switchD_01067504_caseD_28;
  case (_Rep)0x29:
  case (_Rep)0xca:
  case (_Rep)0xd4:
    goto switchD_01067504_caseD_29;
  case (_Rep)0x2a:
  case (_Rep)0x55:
  case (_Rep)0x75:
  case (_Rep)0xcb:
    goto switchD_01067504_caseD_2a;
  case (_Rep)0x2c:
  case (_Rep)0x40:
  case (_Rep)0xcd:
  case (_Rep)0xf5:
    goto switchD_01067504_caseD_2c;
  case (_Rep)0x2d:
  case (_Rep)0xce:
    p_Var43 = p_Var59;
  case (_Rep)0xe7:
    FUN_01087710(p_Var43);
    p_Var43 = *(_Rep **)(*(long *)(p_Var63 + 8) + 8);
switchD_01067504_caseD_bc:
    p_Var43 = *(_Rep **)p_Var43;
    ppuVar45 = (undefined **)(ulong)(byte)*p_Var43;
    if (*p_Var43 == (_Rep)0x69) {
      if ((p_Var43[1] == (_Rep)0x78) && (p_Var43[2] == (_Rep)0x0)) {
        FUN_01082c24(p_Var59,0x5b);
        FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,
                     *(undefined8 *)(*(long *)(p_Var63 + 0x10) + 0x10));
        FUN_01082c24(p_Var59,0x5d);
        goto LAB_010842dc;
      }
LAB_01085dec:
      FUN_0108763c(p_Var59,(ulong)unaff_x22 & 0xffffffff);
    }
    else {
switchD_01067504_caseD_4e:
      if (((int)ppuVar45 != 99) || (p_Var43[1] != (_Rep)0x6c)) goto LAB_01085dec;
      p_Var43 = (_Rep *)(ulong)(byte)p_Var43[2];
switchD_01067504_caseD_6e:
      if ((int)p_Var43 != 0) goto LAB_01085dec;
    }
    ppuVar45 = (undefined **)((ulong)unaff_x22 & 0xffffffff);
    p_Var43 = p_Var59;
switchD_01067504_caseD_5f:
    FUN_01087710(p_Var43,ppuVar45);
LAB_010842dc:
    piVar42 = *(int **)(p_Var63 + 8);
    auVar12._8_4_ = *piVar42;
    auVar12._0_8_ = piVar42;
    auVar12._12_4_ = 0;
    if (*piVar42 != 0x31) {
      return auVar12;
    }
    lVar68 = *(long *)(piVar42 + 2);
    auVar13._8_4_ = *(int *)(lVar68 + 0x10);
    auVar13._0_8_ = lVar68;
    auVar13._12_4_ = 0;
    if (*(int *)(lVar68 + 0x10) != 1) {
      return auVar13;
    }
    auVar14._1_7_ = 0;
    auVar14[0] = **(byte **)(lVar68 + 8);
    auVar14._8_4_ = 1;
    auVar14._12_4_ = 0;
    if (**(byte **)(lVar68 + 8) == 0x3e) {
      auVar82 = FUN_01082c24(p_Var59,0x29);
      return auVar82;
    }
    return auVar14;
  case (_Rep)0x2e:
  case (_Rep)0x43:
  case (_Rep)0x90:
  case (_Rep)0xcf:
  case (_Rep)0xf8:
    *(undefined8 *)(p_Var59 + 0x100) = 0x1067508;
    *(long *)(p_Var59 + 8) = *(long *)(p_Var48 + 0xc90) + 0x10;
    filebuf::close((filebuf *)p_Var43);
    __basic_file<char>::~__basic_file((__basic_file<char> *)(p_Var59 + 0x78));
    *(undefined ***)(p_Var59 + 8) = &PTR__streambuf_013b0960;
    locale::~locale((locale *)(p_Var59 + 0x40));
  case (_Rep)0x57:
  case (_Rep)0x77:
    ppuVar45 = &PTR_id_013b5000;
switchD_01067504_caseD_bf:
    p_Var43 = p_Var63;
switchD_01067504_caseD_37:
    *(long *)(p_Var59 + 0x100) = *(long *)((long)ppuVar45 + 0x990) + 0x10;
    auVar82 = ios_base::~ios_base((ios_base *)p_Var43);
    return auVar82;
  case (_Rep)0x2f:
  case (_Rep)0x38:
  case (_Rep)0x44:
  case (_Rep)0x91:
  case (_Rep)0x9e:
  case (_Rep)0xc0:
    goto switchD_01067504_caseD_2f;
  case (_Rep)0x33:
    goto switchD_01067504_caseD_33;
  case (_Rep)0x34:
  case (_Rep)0x48:
  case (_Rep)0x68:
    goto switchD_01067504_caseD_34;
  case (_Rep)0x35:
  case (_Rep)0x8b:
  case (_Rep)0x9b:
    goto switchD_01067504_caseD_35;
  case (_Rep)0x36:
  case (_Rep)0x8c:
  case (_Rep)0x9c:
                    /* catch(type#2 @ 00000000) { ... } // from try @ 01080298 with catch @ 010802c0
                       catch(type#2 @ 00000000) { ... } // from try @ 010802d0 with catch @ 010802c0
                        */
    __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(p_Var43);
  case (_Rep)0x37:
  case (_Rep)0x9d:
    goto switchD_01067504_caseD_37;
  case (_Rep)0x3b:
    pcVar50 = *(code **)((long)*unaff_x22 + 0x18);
    if (pcVar50 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
      (**(code **)((long)*unaff_x22 + 8))(unaff_x22);
      *(_Rep **)(p_Var59 + 0x10) = p_Var63;
    }
    else {
      (*pcVar50)(unaff_x22);
      *(_Rep **)(p_Var59 + 0x10) = p_Var63;
    }
    iVar30 = pthread_create((pthread_t *)auVar82._0_8_,(pthread_attr_t *)0x0,
                            execute_native_thread_routine,*(void **)unaff_x21);
    if (iVar30 == 0) {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = extraout_x1_01;
      return auVar10 << 0x40;
    }
    lVar68 = *(long *)unaff_x21;
    this = *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar68 + 0x10);
    *(undefined8 *)(lVar68 + 8) = 0;
    *(undefined8 *)(lVar68 + 0x10) = 0;
    if (this != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
      _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
    }
                    /* WARNING: Subroutine does not return */
    __throw_system_error(iVar30);
  case (_Rep)0x3c:
    goto switchD_01067504_caseD_3c;
  case (_Rep)0x3d:
    puVar64 = *(undefined8 **)(p_Var59 + 0x120);
    *(undefined8 *)(p_Var59 + 0x120) = *puVar64;
    auVar82 = FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,p_Var43);
    *(undefined8 **)(p_Var59 + 0x120) = puVar64;
    return auVar82;
  case (_Rep)0x3e:
  case (_Rep)0xa7:
  case (_Rep)0xb3:
  case (_Rep)0xf3:
    uVar72 = FUN_01082c9c();
    p_Var43 = (_Rep *)(~uVar72 >> 0x3f);
    ppuVar45 = (undefined **)p_Var43;
  case (_Rep)0x41:
  case (_Rep)0xf6:
    auVar99._8_8_ = ppuVar45;
    auVar99._0_8_ = p_Var43;
    return auVar99;
  case (_Rep)0x42:
  case (_Rep)0xf7:
    goto switchD_01067504_caseD_42;
  case (_Rep)0x47:
  case (_Rep)0x67:
switchD_01067504_caseD_33:
    auVar98._8_8_ = 0x1067508;
    auVar98._0_8_ = p_Var43;
    return auVar98;
  case (_Rep)0x49:
    if (wVar29 == L'\xffffffff') {
      uVar32 = 2;
    }
    else if (__c == wVar29) {
      uVar72 = *(ulong *)(p_Var63 + 0x18);
      if (*(ulong *)(p_Var63 + 0x10) < uVar72) {
        *(ulong *)(p_Var63 + 0x10) = *(ulong *)(p_Var63 + 0x10) + 4;
      }
      else {
        (**(code **)(*(long *)p_Var63 + 0x50))(p_Var63);
        uVar72 = extraout_x1_14;
      }
      if (auVar82._0_8_ != (ctype *)0xffffffffffffffff) goto LAB_010810b4;
      uVar32 = 4;
    }
    else {
      uVar32 = 4;
    }
    wios::clear((wios *)(p_Var62 + *(long *)(*(long *)p_Var62 + -0x18)),
                uVar32 | *(uint *)((wios *)(p_Var62 + *(long *)(*(long *)p_Var62 + -0x18)) + 0x20));
    uVar72 = extraout_x1_13;
LAB_010810b4:
    auVar93._8_8_ = uVar72;
    auVar93._0_8_ = p_Var62;
    return auVar93;
  case (_Rep)0x4a:
    goto switchD_01067504_caseD_4a;
  case (_Rep)0x4d:
  case (_Rep)0x6d:
    if (*(long **)(p_Var59 + 0xd0) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    cVar25 = (**(code **)(**(long **)(p_Var59 + 0xd0) + 0x30))();
    if (cVar25 != '\0') {
      auVar82 = __basic_file<char>::xsgetn
                          ((__basic_file<char> *)(p_Var59 + 0x70),*(char **)(p_Var59 + 8),1);
      pcVar47 = auVar82._8_8_;
      uVar72 = auVar82._0_8_;
      if (uVar72 != 0) {
        if (0 < (long)uVar72) goto LAB_01075940;
        goto LAB_01075bc4;
      }
      iVar30 = 0;
      if ((*(uint *)(p_Var59 + 0x80) >> 4 & 1) == 0) goto LAB_010758c0;
      uVar51 = *(undefined8 *)(p_Var59 + 0xa0);
      *(undefined8 *)(p_Var59 + 0x28) = 0;
      *(undefined8 *)(p_Var59 + 8) = uVar51;
      *(undefined8 *)(p_Var59 + 0x10) = uVar51;
      *(undefined8 *)(p_Var59 + 0x18) = uVar51;
      *(undefined8 *)(p_Var59 + 0x20) = 0;
      *(undefined8 *)(p_Var59 + 0x30) = 0;
      *(string *)(p_Var59 + 0xb1) = (string)0x0;
      goto LAB_0107591c;
    }
    iVar30 = (**(code **)(**(long **)(p_Var59 + 0xd0) + 0x28))(*(long **)(p_Var59 + 0xd0));
    if (iVar30 < 1) {
      iVar30 = (**(code **)(**(long **)(p_Var59 + 0xd0) + 0x40))(*(long **)(p_Var59 + 0xd0));
      uVar72 = (ulong)iVar30;
      uVar60 = 1;
    }
    else {
      uVar60 = (ulong)iVar30;
      uVar72 = uVar60;
    }
    sVar61 = *(long *)(p_Var59 + 0xf0) - (long)*(void **)(p_Var59 + 0xe8);
    lVar68 = uVar60 - sVar61;
    if ((long)uVar60 <= (long)sVar61) {
      lVar68 = 0;
    }
    if (((*(string *)(p_Var59 + 0xb1) != (string)0x0) &&
        (*(long *)(p_Var59 + 0x18) == *(long *)(p_Var59 + 8))) && (sVar61 != 0)) {
      lVar68 = 0;
    }
    if (*(long *)(p_Var59 + 0xe0) < (long)uVar72) {
      pvVar36 = operator_new__(uVar72);
      sVar38 = 0;
      if (sVar61 != 0) {
        memcpy(pvVar36,*(void **)(p_Var59 + 0xe8),sVar61);
        sVar38 = sVar61;
      }
      if (*(void **)(p_Var59 + 0xd8) != (void *)0x0) {
        operator_delete__(*(void **)(p_Var59 + 0xd8));
      }
      *(void **)(p_Var59 + 0xd8) = pvVar36;
      *(ulong *)(p_Var59 + 0xe0) = uVar72;
    }
    else if (sVar61 == 0) {
      pvVar36 = *(void **)(p_Var59 + 0xd8);
      sVar38 = 0;
    }
    else {
      memmove(*(void **)(p_Var59 + 0xd8),*(void **)(p_Var59 + 0xe8),sVar61);
      pvVar36 = *(void **)(p_Var59 + 0xd8);
      sVar38 = sVar61;
    }
    pcVar47 = (char *)((long)pvVar36 + sVar38);
    *(void **)(p_Var59 + 0xe8) = pvVar36;
    *(char **)(p_Var59 + 0xf0) = pcVar47;
    *(undefined8 *)(p_Var59 + 0x94) = *(undefined8 *)(p_Var59 + 0x8c);
    iVar30 = 0;
    uVar72 = 0;
    if (0 < lVar68) goto LAB_01075b1c;
    bVar6 = false;
    goto LAB_01075ad4;
  case (_Rep)0x4e:
    goto switchD_01067504_caseD_4e;
  case (_Rep)0x4f:
  case (_Rep)0x5d:
  case (_Rep)0x6f:
  case (_Rep)0x7d:
    p_Var62 = (_Rep *)0x0;
    do {
      cVar4 = auVar82._0_8_[(long)p_Var62];
      if ((_Rep *)ppuVar45 == (_Rep *)0xff) {
        *(string *)(p_Var59 + 0xff) = (string)0x0;
        (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
        p_Var44 = (_Rep *)0x1;
        ppuVar45 = (undefined **)0x0;
        *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
      }
      else {
        p_Var44 = (_Rep *)((long)ppuVar45 + 1);
      }
      auVar17._8_8_ = p_Var44;
      auVar17._0_8_ = ppuVar45;
      *(_Rep **)(p_Var59 + 0x100) = p_Var44;
      p_Var62 = p_Var62 + 1;
      *(ctype *)(p_Var59 + (long)ppuVar45) = cVar4;
      *(ctype *)(p_Var59 + 0x108) = cVar4;
      ppuVar45 = (undefined **)p_Var44;
    } while ((_Rep *)unaff_x22 != p_Var62);
    return auVar17;
  case (_Rep)0x50:
  case (_Rep)0x70:
    goto switchD_01067504_caseD_50;
  case (_Rep)0x51:
  case (_Rep)0x71:
  case (_Rep)0xd3:
    goto switchD_01067504_caseD_51;
  case (_Rep)0x52:
  case (_Rep)0x72:
    goto switchD_01067504_caseD_52;
  case (_Rep)0x53:
  case (_Rep)0x73:
    goto switchD_01067504_caseD_53;
  case (_Rep)0x56:
  case (_Rep)0x76:
    goto switchD_01067504_caseD_56;
  case (_Rep)0x58:
  case (_Rep)0x78:
    if (*(long *)(unaff_x20 + 2) == 0x1067508) {
      auVar83._1_7_ = 0;
      auVar83[0] = *unaff_x20 == (int)p_Var43;
      auVar83._8_8_ = 0x1067508;
      return auVar83;
    }
    return ZEXT816(0x1067508) << 0x40;
  case (_Rep)0x59:
  case (_Rep)0x79:
    goto switchD_01067504_caseD_59;
  case (_Rep)0x5a:
  case (_Rep)0x7a:
    goto switchD_01067504_caseD_5a;
  case (_Rep)0x5b:
  case (_Rep)0x7b:
    goto switchD_01067504_caseD_5b;
  case (_Rep)0x5c:
  case (_Rep)0x7c:
    goto switchD_01067504_caseD_5c;
  case (_Rep)0x5e:
  case (_Rep)0x7e:
    goto switchD_01067504_caseD_5e;
  case (_Rep)0x5f:
  case (_Rep)0x7f:
    goto switchD_01067504_caseD_5f;
  case (_Rep)0x61:
  case (_Rep)0x81:
  case (_Rep)0xfb:
                    /* catch() { ... } // from try @ 01078994 with catch @ 01078a1c */
    filebuf::~filebuf(unaff_x21);
    iostream::~iostream((iostream *)p_Var59);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(p_Var43);
  case (_Rep)0x69:
    goto switchD_01067504_caseD_69;
  case (_Rep)0x6a:
    psVar65 = (string *)(unaff_x21 + 0xba0);
    lVar68 = *(long *)(p_Var59 + 0x100);
    do {
      sVar2 = *psVar65;
      if (lVar68 == 0xff) {
        *(string *)(p_Var59 + 0xff) = (string)0x0;
        (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
        lVar49 = 1;
        lVar68 = 0;
        *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
      }
      else {
        lVar49 = lVar68 + 1;
      }
      *(long *)(p_Var59 + 0x100) = lVar49;
      psVar65 = psVar65 + 1;
      *(string *)(p_Var59 + lVar68) = sVar2;
      *(string *)(p_Var59 + 0x108) = sVar2;
      lVar68 = lVar49;
    } while (psVar65 != (string *)0x1318baa);
    FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(p_Var63 + 8));
    lVar68 = *(long *)(p_Var59 + 0x100);
    if (lVar68 == 0xff) {
      *(string *)(p_Var59 + 0xff) = (string)0x0;
      (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
      lVar49 = 1;
      lVar68 = 0;
      *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
    }
    else {
      lVar49 = lVar68 + 1;
    }
    *(long *)(p_Var59 + 0x100) = lVar49;
    auVar18._8_8_ = lVar68;
    auVar18._0_8_ = 0x29;
    *(string *)(p_Var59 + lVar68) = (string)0x29;
    *(string *)(p_Var59 + 0x108) = (string)0x29;
    return auVar18;
  case (_Rep)0x6e:
    goto switchD_01067504_caseD_6e;
  case (_Rep)0x87:
  case (_Rep)0xef:
  case (_Rep)0xff:
    auVar78._8_8_ = 0x1067508;
    auVar78._0_8_ = p_Var43;
    return auVar78;
  case (_Rep)0x89:
  case (_Rep)0x99:
    goto switchD_01067504_caseD_89;
  case (_Rep)0x8d:
  case (_Rep)0xc8:
  case (_Rep)0xdf:
    goto switchD_01067504_caseD_8d;
  case (_Rep)0x8e:
    goto switchD_01067504_caseD_8e;
  case (_Rep)0x8f:
    *(undefined8 *)p_Var43 = 0x1067508;
    auVar82 = runtime_error::~runtime_error((runtime_error *)p_Var43);
    return auVar82;
  case (_Rep)0x97:
  case (_Rep)0xd1:
    if (iVar30 < 0) {
      auVar75._0_8_ = string::_Rep::_M_clone(p_Var43,(allocator *)(ap_Stack_520 + 0x85),0);
      *(undefined8 *)p_Var59 = auVar75._0_8_;
      auVar75._8_8_ = auVar75._0_8_;
      return auVar75;
    }
switchD_01067504_caseD_23:
    if (p_Var43 != (_Rep *)&string::_Rep::_S_empty_rep_storage) {
      p_Var43 = (_Rep *)0x1067500;
      do {
                    /* WARNING: Read-only address (ram,0x01067500) is written */
        cVar25 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x1067500,0x10);
        if (bVar6) {
          uRam0000000001067500 = 0x8b20a821;
          cVar25 = ExclusiveMonitorsStatus();
        }
      } while (cVar25 != '\0');
    }
    *(undefined8 *)p_Var59 = 0x1067508;
    auVar74._8_8_ = 0x1067508;
    auVar74._0_8_ = p_Var43;
    return auVar74;
  case (_Rep)0xa3:
  case (_Rep)0xaf:
    auVar73._8_8_ = 0x1067508;
    auVar73._0_8_ = p_Var43;
    return auVar73;
  case (_Rep)0xa4:
  case (_Rep)0xb0:
  case (_Rep)0xf0:
    p_Var59 = (_Rep *)0x1067508;
    p_Var41 = (_Rep *)strlen("5");
    ppuVar45 = (undefined **)extraout_x1_17;
    if (p_Var41 != (_Rep *)0x0) {
      ppuVar45 = *(undefined ***)(lVar49 + 0x1067608);
      p_Var63 = p_Var43;
switchD_01067504_caseD_56:
      p_Var62 = p_Var59 + (long)p_Var41;
      do {
        _Var27 = *p_Var59;
        if ((_Rep *)ppuVar45 == (_Rep *)0xff) {
          p_Var63[0xff] = (_Rep)0x0;
          (**(code **)(p_Var63 + 0x110))(p_Var63,0xff,*(undefined8 *)(p_Var63 + 0x118));
          ppuVar45 = (undefined **)0x1;
          *(undefined8 *)(p_Var63 + 0x100) = 1;
          p_Var41 = (_Rep *)(*(long *)(p_Var63 + 0x138) + 1);
          *(_Rep **)(p_Var63 + 0x138) = p_Var41;
          *p_Var63 = _Var27;
          p_Var63[0x108] = _Var27;
        }
        else {
          *(_Rep **)(p_Var63 + 0x100) = (_Rep *)((long)ppuVar45 + 1);
          p_Var63[(long)ppuVar45] = _Var27;
          p_Var63[0x108] = _Var27;
          ppuVar45 = (undefined **)((long)ppuVar45 + 1);
        }
        p_Var59 = p_Var59 + 1;
      } while (p_Var59 != p_Var62);
    }
    auVar101._8_8_ = ppuVar45;
    auVar101._0_8_ = p_Var41;
    return auVar101;
  case (_Rep)0xa5:
  case (_Rep)0xb1:
  case (_Rep)0xf1:
    goto switchD_01067504_caseD_a5;
  case (_Rep)0xaa:
  case (_Rep)0xb6:
    goto switchD_01067504_caseD_aa;
  case (_Rep)0xab:
    goto switchD_01067504_caseD_ab;
  case (_Rep)0xb7:
switchD_01067504_caseD_ab:
    auVar81._8_8_ = 0x1067508;
    auVar81._0_8_ = p_Var43;
    return auVar81;
  case (_Rep)0xbb:
    goto switchD_01067504_caseD_bb;
  case (_Rep)0xbc:
    goto switchD_01067504_caseD_bc;
  case (_Rep)0xbd:
    goto switchD_01067504_caseD_bd;
  case (_Rep)0xbe:
    goto switchD_01067504_caseD_be;
  case (_Rep)0xbf:
    goto switchD_01067504_caseD_bf;
  case (_Rep)0xc3:
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt((char *)(lVar49 + 0x1067f08));
  case (_Rep)0xc6:
  case (_Rep)0xdd:
    goto switchD_01067504_caseD_c6;
  case (_Rep)0xc7:
  case (_Rep)0xde:
    goto switchD_01067504_caseD_c7;
  case (_Rep)0xd0:
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume();
  case (_Rep)0xd7:
    *(undefined8 *)(p_Var59 + 0x10) = 0x1067508;
    ppuVar45 = *(undefined ***)p_Var63;
    *(undefined ***)p_Var59 = ppuVar45;
switchD_01067504_caseD_2f:
    *(undefined8 *)(p_Var59 + *(long *)((long)ppuVar45 + -0x18)) = *(undefined8 *)(p_Var63 + 0x40);
    *(undefined8 *)(p_Var59 + 0x10) = *(undefined8 *)(p_Var63 + 0x48);
    filebuf::filebuf((filebuf *)p_Var43);
    ios::init((ios *)(p_Var59 + *(long *)(*(long *)p_Var59 + -0x18)),(streambuf *)unaff_x21);
    lVar68 = filebuf::open(unaff_x21,*unaff_x22,(ulong)auVar82._0_8_ & 0xffffffff);
    if (lVar68 == 0) {
      auVar82 = ios::clear((ios *)(p_Var59 + *(long *)(*(long *)p_Var59 + -0x18)),
                           *(uint *)((ios *)(p_Var59 + *(long *)(*(long *)p_Var59 + -0x18)) + 0x20)
                           | 4);
      return auVar82;
    }
    auVar82 = ios::clear((ios *)(p_Var59 + *(long *)(*(long *)p_Var59 + -0x18)),0);
    return auVar82;
  case (_Rep)0xe4:
    goto switchD_01067504_caseD_e4;
  case (_Rep)0xe5:
    *(uint *)(lVar49 + 0x1067510) = (uint)(param_5 != (_Rep *)0x0);
    *(undefined ***)p_Var43 = &PTR__ctype_013b1fd0;
    lVar68 = locale::facet::_S_clone_c_locale(ap_Stack_520 + 0x87);
    uVar55 = *(undefined8 *)(lVar68 + 0x78);
    uVar51 = *(undefined8 *)(lVar68 + 0x70);
    *(long *)(lVar49 + 0x1067518) = lVar68;
    *(undefined8 *)(lVar49 + 0x1067528) = uVar55;
    *(byte *)(lVar49 + 0x1067520) = (byte)param_4 & p_Var48 != (_Rep *)0x0;
    *(undefined8 *)(lVar49 + 0x1067530) = uVar51;
    if (p_Var48 == (_Rep *)0x0) {
      p_Var48 = *(_Rep **)(lVar68 + 0x68);
    }
    *(_Rep **)(lVar49 + 0x1067538) = p_Var48;
    *(undefined1 *)(lVar49 + 0x1067540) = 0;
    *(undefined1 *)(lVar49 + 0x1067741) = 0;
    memset((void *)(lVar49 + 0x1067541),0,0x100);
    auVar84._0_8_ = memset((void *)(lVar49 + 0x1067641),0,0x100);
    auVar84._8_8_ = extraout_x1_04;
    return auVar84;
  case (_Rep)0xe6:
    uVar58 = *(undefined4 *)(p_Var44 + 0x30);
    bVar24 = SBORROW4(0x1067508,iVar66);
    bVar21 = 0x1067508 - iVar66 < 0;
switchD_01067504_caseD_42:
    if (bVar21 != bVar24) {
      lVar57 = *(long *)(lVar49 + 0x1067528);
      ppuVar45 = (undefined **)0x1067509;
      *(undefined4 *)(lVar49 + 0x1067530) = 0x1067509;
      if (lVar57 + 0x189af8c0 != 0) {
        *(undefined4 *)(lVar57 + 0x189af8c0) = 0x18;
        *(_Rep **)(lVar57 + 0x189af8c8) = param_4;
        *(undefined4 *)(lVar57 + 0x189af8d0) = uVar58;
        lVar68 = lVar57 + 0x189af8c0;
      }
    }
    *(long *)(lVar49 + 0x1067550) = lVar68;
    if ((int)puVar56 == 0) {
      puVar56 = *(uint **)(p_Var44 + 8);
      uVar32 = *(uint *)(p_Var44 + 0x10);
    }
    else {
      puVar56 = *(uint **)(p_Var44 + 0x18);
      uVar32 = *(uint *)(p_Var44 + 0x20);
    }
    param_4 = (_Rep *)(ulong)uVar32;
    p_Var48 = (_Rep *)(ulong)*(uint *)(lVar49 + 0x1067558);
    auVar97._8_8_ = (_Rep *)ppuVar45;
switchD_01067504_caseD_34:
    iVar30 = (int)auVar97._8_8_;
    *(int *)(lVar49 + 0x1067558) = (int)p_Var48 + (int)param_4;
    if (iVar30 < iVar66) {
      *(int *)(lVar49 + 0x1067530) = iVar30 + 1;
      auVar97._8_8_ = (_Rep *)((long)iVar30 * 0x18);
      p_Var59 = auVar97._8_8_ + *(long *)(lVar49 + 0x1067528);
      if (p_Var59 != (_Rep *)0x0) {
        *(undefined4 *)(auVar97._8_8_ + *(long *)(lVar49 + 0x1067528)) = 0x18;
        *(uint **)(p_Var59 + 8) = puVar56;
        *(int *)(p_Var59 + 0x10) = (int)param_4;
        auVar97._0_8_ = p_Var59;
        return auVar97;
      }
    }
    goto LAB_01082920;
  case (_Rep)0xe8:
    goto switchD_01067504_caseD_e8;
  case (_Rep)0xea:
    goto switchD_01067504_caseD_ea;
  case (_Rep)0xf9:
    lVar68 = wfilebuf::open((wfilebuf *)(lVar49 + 0x1067518),0xf1000f3f52800035);
    if (lVar68 == 0) {
      auVar82 = wios::clear((wios *)(p_Var43 + *(long *)(*(long *)p_Var43 + -0x18)),
                            *(uint *)((wios *)(p_Var43 + *(long *)(*(long *)p_Var43 + -0x18)) + 0x20
                                     ) | 4);
      return auVar82;
    }
    auVar82 = wios::clear((wios *)(p_Var43 + *(long *)(*(long *)p_Var43 + -0x18)),0);
    return auVar82;
  case (_Rep)0xfa:
    lVar68 = *(long *)p_Var59;
    lVar49 = *(long *)(lVar68 + -0x18);
    if (0x3ffffffffffffff9U - lVar49 < 0x1067508) {
                    /* WARNING: Subroutine does not return */
      __throw_length_error("basic_string::append");
    }
    uVar72 = lVar49 + 0x1067508;
    if ((*(ulong *)(lVar68 + -0x10) < uVar72) || (0 < *(int *)(lVar68 + -8))) {
      string::reserve((string *)p_Var59,uVar72);
      pvVar36 = (void *)(*(long *)p_Var59 + *(long *)(*(long *)p_Var59 + -0x18));
    }
    else {
      pvVar36 = (void *)(lVar68 + lVar49);
    }
    memset(pvVar36,uVar32 & 0xff,0x1067508);
    puVar46 = *(undefined1 **)p_Var59;
    if (puVar46 == &DAT_0140e830) {
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
      return ZEXT816(0x140e830) << 0x40;
    }
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
    *(ulong *)(puVar46 + -0x18) = uVar72;
    *(undefined4 *)(puVar46 + -8) = 0;
    puVar46[uVar72] = 0;
    auVar7._8_8_ = 0;
    auVar7._0_8_ = puVar46;
    return auVar7 << 0x40;
  }
  if (pwVar67 != (wchar_t *)0x3) {
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
    unaff_x22 = (undefined **)0xffffffff;
    do {
      if (local_40 == (wstreambuf *)0x0) goto LAB_010675e4;
      p_Var48 = (_Rep *)(ulong)(uint)local_38;
      if (local_38 == L'\xffffffff') {
        p_Var48 = *(_Rep **)(local_40 + 0x18);
        if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
          wVar29 = *(wchar_t *)*(_Rep **)(local_40 + 0x10);
        }
        else {
          wVar29 = (**(code **)(*(long *)local_40 + 0x48))();
          lVar68 = extraout_x8_08;
          uVar51 = extraout_x10_08;
        }
        if (wVar29 == L'\xffffffff') {
          local_40 = (wstreambuf *)0x0;
          goto LAB_010675e4;
        }
        p_Var59 = (_Rep *)0x0;
        local_38 = wVar29;
        if (local_50 == (_Rep *)0x0) goto LAB_010675a8;
      }
      else {
        p_Var59 = (_Rep *)0x0;
        if (local_50 == (_Rep *)0x0) goto LAB_010675c0;
      }
      p_Var59 = (_Rep *)0x0;
      while( true ) {
        iVar30 = 0;
        p_Var48 = (_Rep *)((ulong)local_48 & 0xffffffff);
        if ((int)local_48 == -1) {
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
          p_Var48 = *(_Rep **)(local_50 + 0x18);
          if (*(_Rep **)(local_50 + 0x10) < p_Var48) {
            p_Var43 = (_Rep *)(ulong)*(uint *)*(_Rep **)(local_50 + 0x10);
          }
          else {
            p_Var48 = *(_Rep **)local_50;
            p_Var43 = (_Rep *)(**(code **)(p_Var48 + 0x48))(local_50);
            lVar68 = extraout_x8_09;
            uVar51 = extraout_x10_09;
          }
          if ((int)p_Var43 == -1) {
            local_50 = (_Rep *)0x0;
            iVar30 = 1;
          }
          else {
switchD_01067504_caseD_14:
            local_48 = (_Rep *)CONCAT44(local_48._4_4_,(int)p_Var43);
            iVar30 = 0;
          }
        }
        if ((int)p_Var59 == iVar30) goto LAB_01067550;
LAB_010675a8:
        p_Var48 = (_Rep *)0xffffffff;
        if (local_40 != (wstreambuf *)0x0) {
          p_Var48 = (_Rep *)(ulong)(uint)local_38;
          if (local_38 == L'\xffffffff') {
            if (*(wchar_t **)(local_40 + 0x10) < *(wchar_t **)(local_40 + 0x18)) {
              wVar29 = **(wchar_t **)(local_40 + 0x10);
            }
            else {
              wVar29 = (**(code **)(*(long *)local_40 + 0x48))();
            }
            p_Var48 = (_Rep *)(ulong)(uint)wVar29;
            if (wVar29 == L'\xffffffff') {
              local_40 = (wstreambuf *)0x0;
            }
            else {
              local_38 = wVar29;
            }
          }
        }
LAB_010675c0:
        param_4 = *(_Rep **)(*(long *)auVar82._0_8_ + 0x10);
        cVar25 = (*(code *)param_4)(auVar82._0_8_,0x2000);
        lVar68 = extraout_x8_00;
        uVar51 = extraout_x10_00;
        if (cVar25 == '\0') goto LAB_01067550;
        if (local_40 != (wstreambuf *)0x0) break;
LAB_010675e4:
        if (local_50 == (_Rep *)0x0) goto LAB_01067550;
        p_Var59 = (_Rep *)0x1;
      }
      p_Var48 = *(_Rep **)(local_40 + 0x18);
      if (*(_Rep **)(local_40 + 0x10) < p_Var48) {
        *(_Rep **)(local_40 + 0x10) = *(_Rep **)(local_40 + 0x10) + 4;
        local_38 = (wchar_t)unaff_x22;
      }
      else {
        (**(code **)(*(long *)local_40 + 0x50))();
        lVar68 = extraout_x8_18;
        uVar51 = extraout_x10_18;
        local_38 = (wchar_t)unaff_x22;
      }
    } while( true );
  }
LAB_0106794c:
  if (((uint)unaff_x21 & (uint)(1 < uVar72)) == 0) {
    if ((uint)unaff_x21 != 0) goto LAB_01067964;
  }
  else {
    if (bVar6) {
      lVar68 = *(long *)(auVar87._0_8_ + 0x50);
    }
    else {
      lVar68 = *(long *)(auVar87._0_8_ + 0x40);
    }
    for (uVar60 = 1;
        (bVar26 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                             (istreambuf_iterator *)&local_50), bVar26 < (uVar60 < uVar72) &&
        (iVar30 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40),
        iVar30 == *(int *)(lVar68 + uVar60 * 4))); uVar60 = uVar60 + 1) {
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
    if (uVar60 == uVar72) {
LAB_01067964:
      if ((1 < *(ulong *)(local_8 + -0x18)) &&
         (uVar72 = string::find_first_not_of((string *)&local_8,'0',0), uVar72 != 0)) {
        if (uVar72 == 0xffffffffffffffff) {
          uVar72 = *(long *)(local_8 + -0x18) - 1;
        }
        string::erase((string *)&local_8,0,uVar72);
      }
      if (bVar6) {
        if (*(int *)(local_8 + -8) < 0) {
          if (*local_8 != '0') goto LAB_01067dd0;
        }
        else {
          string::_M_leak_hard((string *)&local_8);
          if (*local_8 != '0') {
            if (-1 < *(int *)(local_8 + -8)) {
              string::_M_leak_hard((string *)&local_8);
            }
LAB_01067dd0:
            string::_M_replace_aux((string *)&local_8,0,0,1,'-');
            local_8[-8] = -1;
            local_8[-7] = -1;
            local_8[-6] = -1;
            local_8[-5] = -1;
          }
        }
      }
      if (*(long *)(local_10 + -0x18) != 0) {
        cVar25 = (char)p_Var63;
        if ((int)p_Var71 != 0) {
          cVar25 = (char)local_6c;
        }
        string::push_back((string *)&local_10,cVar25);
        cVar25 = __verify_grouping(*(char **)(auVar87._0_8_ + 0x10),*(ulong *)(auVar87._0_8_ + 0x18)
                                   ,(string *)&local_10);
        if (cVar25 == '\0') {
          *param_7 = *param_7 | 4;
        }
      }
      if (((int)p_Var71 == 0) || (*(int *)(auVar87._0_8_ + 0x60) == (int)p_Var63)) {
        string::swap(param_8,(string *)&local_8);
        goto LAB_010678a4;
      }
    }
  }
LAB_01067890:
  *param_7 = *param_7 | 4;
LAB_010678a4:
  cVar25 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                     ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_40,
                      (istreambuf_iterator *)&local_50);
  if (cVar25 != '\0') {
    *param_7 = *param_7 | 2;
  }
  auVar9._8_4_ = local_38;
  auVar9._0_8_ = local_40;
  auVar9._12_4_ = uStack_34;
  if (local_8 + -0x18 != (char *)&string::_Rep::_S_empty_rep_storage) {
    FUN_0105e15c(local_8 + -0x18,auStack_20);
  }
  if ((undefined8 *)(local_10 + -0x18) != &string::_Rep::_S_empty_rep_storage) {
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
    FUN_0105e15c(local_10 + -0x18,(string *)&local_8);
  }
  return auVar9;
switchD_01067504_caseD_c7:
  do {
    p_Var62 = (_Rep *)((long)ppuVar45 + 1);
    while( true ) {
      *(_Rep **)(p_Var59 + 0x100) = p_Var62;
      p_Var63 = p_Var63 + 1;
      *(string *)(p_Var59 + (long)ppuVar45) = SUB81(unaff_x22,0);
      *(string *)(p_Var59 + 0x108) = SUB81(unaff_x22,0);
      if (p_Var63 == (_Rep *)auVar82._0_8_) {
        if (p_Var62 == (_Rep *)0xff) {
          *(string *)(p_Var59 + 0xff) = (string)0x0;
          (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
          p_Var44 = (_Rep *)0x1;
          p_Var62 = (_Rep *)0x0;
          *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
        }
        else {
          p_Var44 = p_Var62 + 1;
        }
        *(_Rep **)(p_Var59 + 0x100) = p_Var44;
        auVar15._8_8_ = p_Var62;
        auVar15._0_8_ = 0x7d;
        *(string *)(p_Var59 + (long)p_Var62) = (string)0x7d;
        *(string *)(p_Var59 + 0x108) = (string)0x7d;
        return auVar15;
      }
      unaff_x22 = (undefined **)(ulong)(byte)unaff_x21[(long)p_Var63];
      ppuVar45 = (undefined **)p_Var62;
      if (p_Var62 != (_Rep *)0xff) break;
      *(string *)(p_Var59 + 0xff) = (string)0x0;
      (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
      p_Var62 = (_Rep *)0x1;
      ppuVar45 = (undefined **)0x0;
      *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
    }
  } while( true );
switchD_01067504_caseD_bb:
  auVar97._8_8_ = (_Rep *)(ulong)((int)ppuVar45 - 0x37);
  if (bVar23 && !bVar22) {
    if (0x19 < (byte)puVar56) goto LAB_01082920;
  }
  else {
    auVar97._8_8_ = (_Rep *)(ulong)((int)p_Var48 - 0x30);
  }
  uVar32 = (uint)auVar97._8_8_;
  uVar28 = 0;
  if (uVar32 < (uint)param_4) goto LAB_01082920;
  pbVar53 = *(byte **)(lVar49 + 0x1067520);
  if (*pbVar53 != 0) {
    *(byte **)(lVar49 + 0x1067520) = pbVar53 + 1;
    uVar28 = (uint)*pbVar53;
    if (*pbVar53 == 0x5f) {
      uVar32 = uVar32 + 1;
      auVar97._8_8_ = (_Rep *)(ulong)uVar32;
      if (uVar32 < *(uint *)(lVar49 + 0x1067540)) {
        *(int *)(lVar49 + 0x1067548) = *(int *)(lVar49 + 0x1067548) + 1;
        auVar96._0_8_ = *(undefined8 *)(*(long *)(lVar49 + 0x1067538) + (ulong)uVar32 * 8);
        auVar96._8_4_ = uVar32;
        auVar96._12_4_ = 0;
        return auVar96;
      }
LAB_01082920:
      auVar8._8_8_ = 0;
      auVar8._0_8_ = auVar97._8_8_;
      return auVar8 << 0x40;
    }
  }
  puVar56 = (uint *)(ulong)(uVar28 - 0x41);
  uVar54 = uVar28 - 0x30 & 0xff;
  bVar23 = 8 < uVar54;
  bVar22 = uVar54 == 9;
  ppuVar45 = (undefined **)(ulong)(uVar32 * 0x24 + uVar28);
  p_Var48 = (_Rep *)ppuVar45;
  param_4 = auVar97._8_8_;
  goto switchD_01067504_caseD_bb;
switchD_01067504_caseD_69:
  do {
    *(_Rep **)(p_Var59 + 0x138) = p_Var48 + (long)ppuVar45;
    p_Var62 = (_Rep *)0x0;
    while( true ) {
      auVar19._8_8_ = ppuVar45;
      auVar19._0_8_ = p_Var62;
      *(undefined ***)(p_Var59 + 0x100) = ppuVar45;
      p_Var63 = p_Var63 + 1;
      *(string *)(p_Var59 + (long)p_Var62) = SUB81(unaff_x21,0);
      *(string *)(p_Var59 + 0x108) = SUB81(unaff_x21,0);
      if (p_Var63 == (_Rep *)unaff_x22) {
        return auVar19;
      }
      unaff_x21 = (filebuf *)(ulong)(byte)*p_Var63;
      if ((_Rep *)ppuVar45 == (_Rep *)0xff) break;
      p_Var62 = (_Rep *)ppuVar45;
      ppuVar45 = (undefined **)((long)ppuVar45 + 1);
    }
    *(string *)(p_Var59 + 0xff) = (string)0x0;
    (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
    p_Var48 = *(_Rep **)(p_Var59 + 0x138);
    ppuVar45 = (undefined **)0x1;
  } while( true );
switchD_01067504_caseD_53:
  if ((int)p_Var48 != 0x75) goto LAB_010819cc;
switchD_01067504_caseD_5e:
  iVar30 = (int)auVar87._0_8_;
  p_Var62 = (_Rep *)unaff_x22;
  if (iVar30 < 0) {
    uVar32 = iVar30 + 8;
    if ((int)uVar32 < 1) {
      p_Var62 = (_Rep *)((long)pwVar67 + (long)iVar30);
      auVar87._0_8_ = (_Rep *)(ulong)uVar32;
    }
    else {
      auVar87._0_8_ = (_Rep *)(ulong)uVar32;
      unaff_x22 = (undefined **)((ulong)((long)unaff_x22 + 0xf) & 0xfffffffffffffff8);
    }
  }
  else {
    unaff_x22 = (undefined **)((ulong)((long)unaff_x22 + 0xf) & 0xfffffffffffffff8);
  }
  iVar66 = (int)auVar87._0_8_;
  iVar30 = __gnu_cxx::__concat_size_t
                     ((char *)p_Var59,(long)unaff_x21 - (long)p_Var59,*(ulong *)p_Var62);
  if (iVar30 < 1) goto LAB_01081ac0;
  p_Var59 = p_Var59 + iVar30;
  p_Var63 = p_Var63 + 3;
  ppuVar45 = (undefined **)extraout_x1_15;
  do {
    uVar32 = (uint)(byte)*p_Var63;
    p_Var40 = (_Rep *)unaff_x22;
    if (*p_Var63 == (_Rep)0x0) {
LAB_01081a5c:
      *p_Var59 = (_Rep)0x0;
      auVar94._0_8_ = (long)p_Var59 - (long)auVar82._0_8_;
      auVar94._8_8_ = ppuVar45;
      return auVar94;
    }
    while( true ) {
      iVar66 = (int)auVar87._0_8_;
      unaff_x22 = (undefined **)p_Var40;
      if (unaff_x21 <= p_Var59) goto LAB_01081ac0;
      ppuVar45 = (undefined **)(ulong)uVar32;
      if (uVar32 != 0x25) goto LAB_010819cc;
      _Var27 = p_Var63[1];
      if (_Var27 != (_Rep)0x73) break;
      p_Var62 = p_Var40;
      if (iVar66 < 0) goto LAB_01081acc;
      p_Var62 = (_Rep *)((ulong)(p_Var40 + 0xf) & 0xfffffffffffffff8);
      while( true ) {
        iVar66 = (int)auVar87._0_8_;
        ppuVar45 = *(undefined ***)p_Var40;
        _Var27 = *(_Rep *)ppuVar45;
        p_Var44 = p_Var59;
        if (_Var27 == (_Rep)0x0) break;
        do {
          p_Var59 = p_Var44 + 1;
          *p_Var44 = _Var27;
          ppuVar45 = (undefined **)((long)ppuVar45 + 1);
          _Var27 = *(_Rep *)ppuVar45;
          if (_Var27 == (_Rep)0x0) goto LAB_01081a4c;
          p_Var44 = p_Var59;
        } while (p_Var59 != (_Rep *)unaff_x21);
LAB_01081ac0:
        __gnu_cxx::__throw_insufficient_space((char *)auVar82._0_8_,(char *)p_Var59);
        p_Var62 = (_Rep *)unaff_x22;
LAB_01081acc:
        uVar32 = iVar66 + 8;
        ppuVar45 = (undefined **)(ulong)uVar32;
        p_Var40 = p_Var62;
        if ((int)uVar32 < 1) {
          p_Var40 = (_Rep *)((long)pwVar67 + (long)iVar66);
          auVar87._0_8_ = (_Rep *)(ulong)uVar32;
          unaff_x22 = (undefined **)p_Var62;
        }
        else {
switchD_01067504_caseD_89:
          p_Var62 = (_Rep *)((ulong)(p_Var40 + 0xf) & 0xfffffffffffffff8);
          unaff_x22 = (undefined **)p_Var40;
          auVar87._0_8_ = (_Rep *)ppuVar45;
        }
      }
LAB_01081a4c:
      p_Var63 = p_Var63 + 2;
      uVar32 = (uint)(byte)*p_Var63;
      p_Var40 = p_Var62;
      if (uVar32 == 0) goto LAB_01081a5c;
    }
    if (_Var27 == (_Rep)0x7a) break;
    p_Var63 = p_Var63 + (_Var27 == (_Rep)0x25);
LAB_010819cc:
    *p_Var59 = SUB81(ppuVar45,0);
    p_Var63 = p_Var63 + 1;
    p_Var59 = p_Var59 + 1;
  } while( true );
  p_Var48 = (_Rep *)(ulong)(byte)p_Var63[2];
  ppuVar45 = (undefined **)0x25;
  goto switchD_01067504_caseD_53;
LAB_01080f00:
  p_Var43 = (_Rep *)(**(code **)(*(long *)auVar87._0_8_ + 0x48))(auVar87._0_8_);
LAB_01080f10:
  lVar68 = *(long *)(pwVar67 + 2);
  goto LAB_01080dd8;
switchD_01067504_caseD_51:
  uVar32 = (**(code **)((long)ppuVar45 + 0x50))(auVar82._0_8_);
  if (uVar32 == 0xffffffff) goto LAB_0107fe58;
  unaff_x21 = *(filebuf **)(auVar82._0_8_ + 0x10);
  pfVar69 = *(filebuf **)(auVar82._0_8_ + 0x18);
LAB_0107fe34:
  bVar23 = unaff_x21 <= pfVar69;
  bVar22 = pfVar69 == unaff_x21;
switchD_01067504_caseD_aa:
  if (!bVar23 || bVar22) goto LAB_0107fe48;
  uVar32 = (uint)(byte)*unaff_x21;
  lVar68 = *(long *)(auVar87._0_8_ + 8);
LAB_0107fd30:
  p_Var59 = (_Rep *)(ulong)(uVar32 != 0xffffffff);
  uVar54 = uVar32;
  if (uVar28 != uVar32 && uVar32 != 0xffffffff) {
    while (uVar32 = uVar54, lVar68 < (long)unaff_x22) {
      pfVar69 = *(filebuf **)(auVar82._0_8_ + 0x18);
      __s = *(filebuf **)(auVar82._0_8_ + 0x10);
      sVar61 = (long)unaff_x22 - lVar68;
      if ((long)pfVar69 - (long)__s < (long)unaff_x22 - lVar68) {
        sVar61 = (long)pfVar69 - (long)__s;
      }
      if ((long)sVar61 < 2) {
        *(long *)(auVar87._0_8_ + 8) = lVar68 + 1;
        if (__s < pfVar69) {
          unaff_x21 = __s + 1;
          *(filebuf **)(auVar82._0_8_ + 0x10) = unaff_x21;
          goto LAB_0107fe34;
        }
        ppuVar45 = *(undefined ***)auVar82._0_8_;
        goto switchD_01067504_caseD_51;
      }
      pvVar36 = memchr(__s,0x13b6000,sVar61);
      sVar38 = (long)pvVar36 - (long)__s;
      if (pvVar36 == (void *)0x0) {
        sVar38 = sVar61;
      }
      *(filebuf **)(auVar82._0_8_ + 0x10) = __s + sVar38;
      lVar68 = lVar68 + sVar38;
      *(long *)(auVar87._0_8_ + 8) = lVar68;
      if (pfVar69 <= __s + sVar38) goto LAB_0107fe48;
      fVar3 = __s[sVar38];
      uVar32 = (uint)(byte)fVar3;
      uVar31 = (uint)(byte)fVar3;
      p_Var59 = (_Rep *)(ulong)(uVar31 != 0xffffffff);
      uVar54 = (uint)(byte)fVar3;
      if (uVar28 == uVar31 || uVar31 == 0xffffffff) goto LAB_0107fdc0;
    }
    p_Var59 = p_Var71;
    if ((_Rep *)unaff_x22 == p_Var71) {
      *(string **)(auVar87._0_8_ + 8) = (string *)&local_8;
      lVar68 = -0x8000000000000000;
      __s_00 = (_Rep *)0x1;
      goto LAB_0107fd30;
    }
  }
LAB_0107fdc0:
  if ((int)__s_00 != 0) {
    p_Var59 = (_Rep *)0x7fffffffffffffff;
    *(undefined8 *)(auVar87._0_8_ + 8) = 0x7fffffffffffffff;
  }
  if (uVar32 != 0xffffffff) {
    if (uVar28 != uVar32) goto LAB_0107fddc;
    goto switchD_01067504_caseD_2c;
  }
  ios::clear((ios *)(auVar87._0_8_ + *(long *)(*(long *)auVar87._0_8_ + -0x18)),
             *(uint *)((ios *)(auVar87._0_8_ + *(long *)(*(long *)auVar87._0_8_ + -0x18)) + 0x20) |
             2);
  p_Var59 = extraout_x1_06;
  goto LAB_0107fddc;
LAB_0107fe48:
  uVar32 = (**(code **)(*(long *)auVar82._0_8_ + 0x48))(auVar82._0_8_);
LAB_0107fe58:
  lVar68 = *(long *)(auVar87._0_8_ + 8);
  goto LAB_0107fd30;
switchD_01067504_caseD_50:
  p_Var59 = (_Rep *)unaff_x22;
  if (((uint)param_4 & (uint)ppuVar45) != 0) {
    do {
      unaff_x22 = (undefined **)p_Var59;
      if ((long)pwVar67 <= (long)param_5) break;
      pvVar36 = *(void **)(p_Var63 + 0x10);
      sVar61 = (long)pwVar67 + (-1 - (long)p_Var48);
      if (*(long *)(p_Var63 + 0x18) - (long)pvVar36 < (long)sVar61) {
        sVar61 = *(long *)(p_Var63 + 0x18) - (long)pvVar36;
      }
      if ((long)sVar61 < 2) {
        *p_Var59 = SUB81(p_Var43,0);
        unaff_x22 = (undefined **)(p_Var59 + 1);
        pbVar53 = *(byte **)(p_Var63 + 0x10);
        pbVar52 = *(byte **)(p_Var63 + 0x18);
        *(long *)(auVar82._0_8_ + 8) = *(long *)(auVar82._0_8_ + 8) + 1;
        if (pbVar53 < pbVar52) {
          pbVar53 = pbVar53 + 1;
          *(byte **)(p_Var63 + 0x10) = pbVar53;
        }
        else {
          p_Var43 = (_Rep *)(**(code **)(*(long *)p_Var63 + 0x50))(p_Var63);
          if ((int)p_Var43 == -1) goto LAB_0107f9e4;
          pbVar53 = *(byte **)(p_Var63 + 0x10);
          pbVar52 = *(byte **)(p_Var63 + 0x18);
        }
        if (pbVar52 <= pbVar53) {
          p_Var43 = (_Rep *)(**(code **)(*(long *)p_Var63 + 0x48))(p_Var63);
          goto LAB_0107f9e4;
        }
        p_Var43 = (_Rep *)(ulong)*pbVar53;
        p_Var48 = *(_Rep **)(auVar82._0_8_ + 8);
      }
      else {
        pvVar35 = memchr(pvVar36,__c,sVar61);
        sVar38 = (long)pvVar35 - (long)pvVar36;
        if (pvVar35 == (void *)0x0) {
          sVar38 = sVar61;
        }
        unaff_x22 = (undefined **)(p_Var59 + sVar38);
        memcpy(p_Var59,pvVar36,sVar38);
        lVar68 = *(long *)(p_Var63 + 0x10);
        lVar49 = *(long *)(auVar82._0_8_ + 8);
        uVar60 = *(ulong *)(p_Var63 + 0x18);
        uVar72 = lVar68 + sVar38;
        *(ulong *)(p_Var63 + 0x10) = uVar72;
        p_Var48 = (_Rep *)(sVar38 + lVar49);
        *(_Rep **)(auVar82._0_8_ + 8) = p_Var48;
        if (uVar72 < uVar60) goto code_r0x0107fa84;
        p_Var43 = (_Rep *)(**(code **)(*(long *)p_Var63 + 0x48))(p_Var63);
LAB_0107f9e4:
        p_Var48 = *(_Rep **)(auVar82._0_8_ + 8);
      }
      param_5 = p_Var48 + 1;
      p_Var59 = (_Rep *)unaff_x22;
      if ((wchar_t)p_Var43 == __c || (wchar_t)p_Var43 == L'\xffffffff') break;
    } while( true );
  }
  bVar22 = (int)p_Var43 == -1;
switchD_01067504_caseD_5b:
  if (bVar22) {
    ppuVar45 = (undefined **)0x2;
  }
  else {
    ppuVar45 = (undefined **)0x4;
    if (__c == (wchar_t)p_Var43) {
switchD_01067504_caseD_11:
      p_Var43 = *(_Rep **)(p_Var63 + 0x10);
      ppuVar45 = *(undefined ***)(p_Var63 + 0x18);
switchD_01067504_caseD_1d:
      *(_Rep **)(auVar82._0_8_ + 8) = param_5;
      if (p_Var43 < ppuVar45) {
        p_Var43 = p_Var43 + 1;
switchD_01067504_caseD_2a:
        ppuVar45 = (undefined **)0x0;
switchD_01067504_caseD_bd:
        *(_Rep **)(p_Var63 + 0x10) = p_Var43;
        goto switchD_01067504_caseD_e8;
      }
      (**(code **)(*(long *)p_Var63 + 0x50))(p_Var63);
      ppuVar45 = (undefined **)0x0;
    }
  }
  goto LAB_0107fb08;
code_r0x0107fa84:
  bVar26 = *(byte *)(lVar68 + sVar38);
  p_Var43 = (_Rep *)(ulong)bVar26;
  param_5 = p_Var48 + 1;
  param_4 = (_Rep *)(ulong)((uint)bVar26 != __c);
switchD_01067504_caseD_8e:
  ppuVar45 = (undefined **)(ulong)((int)p_Var43 != -1);
  goto switchD_01067504_caseD_50;
LAB_01075ad4:
  pwVar67 = *(wchar_t **)(p_Var59 + 8);
  if (*(char **)(p_Var59 + 0xe8) < pcVar47) {
    iVar30 = (**(code **)(**(long **)(p_Var59 + 0xd0) + 0x20))
                       (*(long **)(p_Var59 + 0xd0),(string *)(p_Var59 + 0x8c),
                        *(char **)(p_Var59 + 0xe8),pcVar47,(string *)(p_Var59 + 0xe8),pwVar67,
                        pwVar67 + 1,auStack_7e + -0x3a);
    pwVar37 = *(wchar_t **)(p_Var59 + 8);
    pcVar47 = extraout_x1_02;
    if (iVar30 == 3) goto LAB_01075b80;
LAB_01075af0:
    uVar72 = (long)pwVar67 - (long)pwVar37 >> 2;
    if (iVar30 == 2) {
LAB_01075938:
      if (0 < (long)uVar72) {
LAB_01075940:
        if ((*(uint *)(p_Var59 + 0x80) >> 3 & 1) == 0) {
          puVar56 = *(uint **)(p_Var59 + 0xa0);
          *(uint **)(p_Var59 + 8) = puVar56;
          *(uint **)(p_Var59 + 0x10) = puVar56;
          *(uint **)(p_Var59 + 0x18) = puVar56;
        }
        else {
          puVar56 = *(uint **)(p_Var59 + 0xa0);
          *(uint **)(p_Var59 + 8) = puVar56;
          *(uint **)(p_Var59 + 0x10) = puVar56;
          *(uint **)(p_Var59 + 0x18) = puVar56 + uVar72;
        }
        *(undefined8 *)(p_Var59 + 0x28) = 0;
        *(undefined8 *)(p_Var59 + 0x20) = 0;
        *(undefined8 *)(p_Var59 + 0x30) = 0;
        *(string *)(p_Var59 + 0xb1) = (string)0x1;
        auVar80._4_4_ = 0;
        auVar80._0_4_ = *puVar56;
        auVar80._8_8_ = 1;
        return auVar80;
      }
      if (!bVar6) {
        if (iVar30 == 2) {
                    /* WARNING: Subroutine does not return */
          __throw_ios_failure("basic_filebuf::underflow invalid byte sequence in file");
        }
LAB_01075bc4:
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow error reading the file");
      }
LAB_010758c0:
      uVar51 = *(undefined8 *)(p_Var59 + 0xa0);
      *(undefined8 *)(p_Var59 + 8) = uVar51;
      *(undefined8 *)(p_Var59 + 0x10) = uVar51;
      *(undefined8 *)(p_Var59 + 0x18) = uVar51;
      *(undefined8 *)(p_Var59 + 0x28) = 0;
      *(undefined8 *)(p_Var59 + 0x20) = 0;
      *(undefined8 *)(p_Var59 + 0x30) = 0;
      *(string *)(p_Var59 + 0xb1) = (string)0x0;
      if (iVar30 == 1) {
                    /* WARNING: Subroutine does not return */
        __throw_ios_failure("basic_filebuf::underflow incomplete character in file");
      }
LAB_0107591c:
      auVar79._8_8_ = pcVar47;
      auVar79._0_8_ = 0xffffffff;
      return auVar79;
    }
  }
  else {
    pwVar37 = pwVar67;
    if (iVar30 != 3) goto LAB_01075af0;
LAB_01075b80:
    uVar72 = (ulong)(*(wchar_t **)(p_Var59 + 0xf0) != *(wchar_t **)(p_Var59 + 0xd8));
    wmemcpy(pwVar37,*(wchar_t **)(p_Var59 + 0xd8),uVar72);
    *(ulong *)(p_Var59 + 0xe8) = *(long *)(p_Var59 + 0xd8) + uVar72;
    pcVar47 = extraout_x1_03;
  }
  if ((uVar72 == 0) <= bVar6) goto LAB_01075938;
  pcVar47 = *(char **)(p_Var59 + 0xf0);
  lVar68 = 1;
LAB_01075b1c:
  if (*(long *)(p_Var59 + 0xe0) < (long)(pcVar47 + (lVar68 - *(long *)(p_Var59 + 0xd8)))) {
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_filebuf::underflow codecvt::max_length() is not valid");
  }
  auVar82 = __basic_file<char>::xsgetn((__basic_file<char> *)(p_Var59 + 0x70),pcVar47,lVar68);
  pcVar47 = auVar82._8_8_;
  lVar68 = auVar82._0_8_;
  if (lVar68 == 0) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
    if (lVar68 == -1) goto LAB_01075938;
  }
  pcVar47 = (char *)(*(long *)(p_Var59 + 0xf0) + lVar68);
  *(char **)(p_Var59 + 0xf0) = pcVar47;
  goto LAB_01075ad4;
switchD_01067504_caseD_35:
  do {
    while( true ) {
      *(undefined ***)(p_Var59 + 0x100) = ppuVar45;
      unaff_x21 = unaff_x21 + 1;
      *(string *)(p_Var59 + (long)p_Var43) = SUB81(auVar82._0_8_,0);
      *(string *)(p_Var59 + 0x108) = SUB81(auVar82._0_8_,0);
      if (unaff_x21 == (filebuf *)auVar87._0_8_) {
        FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(p_Var63 + 0x10));
        lVar68 = *(long *)(p_Var59 + 0x100);
        if (lVar68 == 0xff) {
          *(string *)(p_Var59 + 0xff) = (string)0x0;
          (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
          lVar49 = 1;
          lVar68 = 0;
          *(long *)(p_Var59 + 0x138) = *(long *)(p_Var59 + 0x138) + 1;
        }
        else {
          lVar49 = lVar68 + 1;
        }
        *(long *)(p_Var59 + 0x100) = lVar49;
        auVar16._8_8_ = lVar68;
        auVar16._0_8_ = 0x5d;
        *(string *)(p_Var59 + lVar68) = (string)0x5d;
        *(string *)(p_Var59 + 0x108) = (string)0x5d;
        return auVar16;
      }
      auVar82._0_8_ = (ctype *)(ulong)(byte)*(_Rep *)unaff_x21;
      if ((_Rep *)ppuVar45 == (_Rep *)0xff) break;
      p_Var43 = (_Rep *)ppuVar45;
      ppuVar45 = (undefined **)((long)ppuVar45 + 1);
    }
    *(string *)(p_Var59 + 0xff) = (string)0x0;
    (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
    p_Var48 = *(_Rep **)(p_Var59 + 0x138);
    ppuVar45 = (undefined **)0x1;
    p_Var43 = (_Rep *)0x0;
switchD_01067504_caseD_3c:
    *(_Rep **)(p_Var59 + 0x138) = p_Var48 + (long)ppuVar45;
  } while( true );
switchD_01067504_caseD_13:
  do {
    *(_Rep **)(p_Var59 + 0x138) = p_Var48 + (long)ppuVar45;
    p_Var62 = (_Rep *)0x0;
    while( true ) {
      *(undefined ***)(p_Var59 + 0x100) = ppuVar45;
      unaff_x21 = unaff_x21 + 1;
      *(string *)(p_Var59 + (long)p_Var62) = SUB81(auVar82._0_8_,0);
      *(string *)(p_Var59 + 0x108) = SUB81(auVar82._0_8_,0);
      if (unaff_x21 == (filebuf *)auVar87._0_8_) {
        auVar82 = FUN_0108335c(p_Var59,(ulong)unaff_x22 & 0xffffffff,*(undefined8 *)(p_Var63 + 8));
        return auVar82;
      }
      auVar82._0_8_ = (ctype *)(ulong)(byte)*(_Rep *)unaff_x21;
      if ((_Rep *)ppuVar45 == (_Rep *)0xff) break;
      p_Var62 = (_Rep *)ppuVar45;
      ppuVar45 = (undefined **)((long)ppuVar45 + 1);
    }
    *(string *)(p_Var59 + 0xff) = (string)0x0;
    (**(code **)(p_Var59 + 0x110))(p_Var59,0xff,*(undefined8 *)(p_Var59 + 0x118));
    p_Var48 = *(_Rep **)(p_Var59 + 0x138);
    ppuVar45 = (undefined **)0x1;
  } while( true );
switchD_01067504_caseD_12:
  p_Var62 = p_Var48;
  if ((long)p_Var59 < (long)p_Var48) {
    p_Var62 = p_Var59;
  }
  if ((long)p_Var62 < 2) {
    *pwVar67 = (wchar_t)p_Var43;
    *(_Rep **)((long)unaff_x22 + 8) = param_5;
    pwVar67 = pwVar67 + 1;
    if (unaff_x21 < ppuVar45) {
      p_Var43 = (_Rep *)(ulong)*(uint *)unaff_x21;
      *(_Rep **)(p_Var63 + 0x10) = (_Rep *)(unaff_x21 + 4);
    }
    else {
      p_Var43 = (_Rep *)(**(code **)(*(long *)p_Var63 + 0x50))(p_Var63);
    }
    if ((int)p_Var43 == -1) {
switchD_01067504_caseD_c6:
      p_Var48 = *(_Rep **)((long)unaff_x22 + 8);
    }
    else {
      if (*(uint **)(p_Var63 + 0x18) <= *(uint **)(p_Var63 + 0x10)) {
        p_Var43 = (_Rep *)(**(code **)(*(long *)p_Var63 + 0x48))(p_Var63);
        goto switchD_01067504_caseD_c6;
      }
      p_Var43 = (_Rep *)(ulong)**(uint **)(p_Var63 + 0x10);
      p_Var48 = *(_Rep **)((long)unaff_x22 + 8);
    }
    bVar22 = wVar33 == (wchar_t)p_Var43;
    param_5 = p_Var48 + 1;
switchD_01067504_caseD_be:
    wVar29 = (wchar_t)p_Var43;
    if (bVar22 || wVar29 == L'\xffffffff') {
switchD_010681d8_caseD_22:
      if (wVar29 == L'\xffffffff') {
        uVar72 = 2;
      }
      else {
        uVar72 = 4;
        if (wVar33 == wVar29) {
          uVar72 = *(ulong *)(p_Var63 + 0x10);
          uVar60 = *(ulong *)(p_Var63 + 0x18);
          *(_Rep **)((long)unaff_x22 + 8) = param_5;
          if (uVar72 < uVar60) {
            *(ulong *)(p_Var63 + 0x10) = uVar72 + 4;
            uVar72 = 0;
            p_Var48 = param_5;
          }
          else {
            (**(code **)(*(long *)p_Var63 + 0x50))(p_Var63);
            p_Var48 = *(_Rep **)((long)unaff_x22 + 8);
            uVar72 = 0;
          }
        }
      }
      if (0 < (long)auVar87._0_8_) {
        *pwVar67 = L'\0';
      }
      if (p_Var48 == (_Rep *)0x0) {
        uVar72 = (ulong)((uint)uVar72 | 4);
      }
      else if ((uint)uVar72 == 0) {
        auVar91._8_8_ = uVar72;
        auVar91._0_8_ = unaff_x22;
        return auVar91;
      }
      wios::clear((wios *)((long)unaff_x22 + *(long *)((long)*unaff_x22 + -0x18)),
                  (uint)uVar72 |
                  *(uint *)((wios *)((long)unaff_x22 + *(long *)((long)*unaff_x22 + -0x18)) + 0x20))
      ;
      auVar90._8_8_ = extraout_x1_10;
      auVar90._0_8_ = unaff_x22;
      return auVar90;
    }
  }
  else {
    pwVar37 = wmemchr((wchar_t *)unaff_x21,wVar33,(size_t)p_Var62);
    if (pwVar37 != (wchar_t *)0x0) {
      p_Var62 = (_Rep *)((long)pwVar37 - (long)unaff_x21 >> 2);
    }
    wmemcpy(pwVar67,(wchar_t *)unaff_x21,(size_t)p_Var62);
    lVar49 = *(long *)(p_Var63 + 0x10);
    lVar68 = *(long *)((long)unaff_x22 + 8);
    pwVar67 = pwVar67 + (long)p_Var62;
    uVar60 = *(ulong *)(p_Var63 + 0x18);
    uVar72 = lVar49 + (long)p_Var62 * 4;
    *(ulong *)(p_Var63 + 0x10) = uVar72;
    p_Var48 = p_Var62 + lVar68;
    *(_Rep **)((long)unaff_x22 + 8) = p_Var48;
    if (uVar60 <= uVar72) {
      p_Var43 = (_Rep *)(**(code **)(*(long *)p_Var63 + 0x48))(p_Var63);
      goto switchD_01067504_caseD_c6;
    }
    wVar29 = *(wchar_t *)(lVar49 + (long)p_Var62 * 4);
    p_Var43 = (_Rep *)(ulong)(uint)wVar29;
    param_5 = p_Var48 + 1;
    if (wVar33 == wVar29 || wVar29 == L'\xffffffff') goto switchD_010681d8_caseD_22;
  }
  bVar24 = SBORROW8((long)param_5,(long)auVar87._0_8_);
  bVar21 = (long)param_5 - (long)auVar87._0_8_ < 0;
switchD_01067504_caseD_1e:
  wVar29 = (wchar_t)p_Var43;
  if (bVar21 == bVar24) goto switchD_010681d8_caseD_22;
switchD_01067504_caseD_a5:
  ppuVar45 = *(undefined ***)(p_Var63 + 0x18);
  unaff_x21 = *(filebuf **)(p_Var63 + 0x10);
  p_Var48 = auVar87._0_8_ + (-1 - (long)p_Var48);
  p_Var59 = (_Rep *)((long)ppuVar45 - (long)unaff_x21 >> 2);
  goto switchD_01067504_caseD_12;
switchD_01067504_caseD_f:
  *(_Rep **)(p_Var63 + 0x10) = p_Var43;
  do {
    if (p_Var43 < ppuVar45) {
      auVar89._1_7_ = 0;
      auVar89[0] = *p_Var43;
      auVar89._8_8_ = ppuVar45;
    }
    else {
      auVar89 = (**(code **)(*(long *)p_Var63 + 0x48))(p_Var63);
    }
LAB_0108004c:
    do {
      uVar32 = auVar89._0_4_;
      psVar65 = (string *)p_Var59;
joined_r0x01080050:
      uVar72 = auVar89._8_8_;
                    /* WARNING: Read-only address (ram,0x01067500) is written */
                    /* WARNING: Read-only address (ram,0x01067508) is written */
      if (((long)auVar87._0_8_ <= (long)unaff_x21) || (uVar32 = auVar89._0_4_, uVar32 == 0xffffffff)
         ) {
        if (uVar32 != 0xffffffff) goto LAB_0108019c;
        *psVar65 = (string)0x0;
        lVar68 = *(long *)auVar82._0_8_;
        uVar32 = 6;
        if (unaff_x21 != (filebuf *)0x0) {
          uVar32 = 2;
        }
        *(undefined8 *)(auVar82._0_8_ + *(long *)(lVar68 + -0x18) + 0x10) = 0;
LAB_01080168:
        ios::clear((ios *)(auVar82._0_8_ + *(long *)(lVar68 + -0x18)),
                   uVar32 | *(uint *)((ios *)(auVar82._0_8_ + *(long *)(lVar68 + -0x18)) + 0x20));
        uVar72 = extraout_x1_08;
LAB_01080180:
        auVar88._8_8_ = uVar72;
        auVar88._0_8_ = auVar82._0_8_;
        return auVar88;
      }
      lVar68 = *(long *)(pwVar67 + 0xc);
      uVar5 = *(ushort *)(lVar68 + (auVar89._0_8_ & 0xff) * 2);
      uVar72 = (ulong)uVar5;
      if ((uVar5 >> 0xd & 1) != 0) {
LAB_0108019c:
        *psVar65 = (string)0x0;
        lVar68 = *(long *)auVar82._0_8_;
        *(undefined8 *)(auVar82._0_8_ + *(long *)(lVar68 + -0x18) + 0x10) = 0;
        if (unaff_x21 != (filebuf *)0x0) goto LAB_01080180;
        uVar32 = 4;
        goto LAB_01080168;
      }
      pvVar36 = *(void **)(p_Var63 + 0x10);
      p_Var59 = __s_00 + (-1 - (long)unaff_x21);
      if (*(long *)(p_Var63 + 0x18) - (long)pvVar36 < (long)(__s_00 + (-1 - (long)unaff_x21))) {
        p_Var59 = (_Rep *)(*(long *)(p_Var63 + 0x18) - (long)pvVar36);
      }
      if (1 < (long)p_Var59) {
        p_Var62 = (_Rep *)((long)pvVar36 + 1);
        p_Var59 = (_Rep *)((long)pvVar36 + (long)p_Var59);
        if (p_Var62 < p_Var59) {
          uVar5 = *(ushort *)(lVar68 + (ulong)*(byte *)((long)pvVar36 + 1) * 2);
          while ((uVar5 >> 0xd & 1) == 0) {
            p_Var62 = p_Var62 + 1;
            if (p_Var62 == p_Var59) goto LAB_010800c8;
            uVar5 = *(ushort *)(lVar68 + (ulong)(byte)*p_Var62 * 2);
          }
        }
        p_Var59 = p_Var62;
LAB_010800c8:
        sVar61 = (long)p_Var59 - (long)pvVar36;
        p_Var59 = (_Rep *)(psVar65 + sVar61);
        unaff_x21 = unaff_x21 + sVar61;
        memcpy(psVar65,pvVar36,sVar61);
        lVar68 = *(long *)(p_Var63 + 0x10);
        *(size_t *)(p_Var63 + 0x10) = lVar68 + sVar61;
        if (*(ulong *)(p_Var63 + 0x18) <= lVar68 + sVar61) goto LAB_010801fc;
        auVar89._1_7_ = 0;
        auVar89[0] = *(byte *)(lVar68 + sVar61);
        auVar89._8_8_ = lVar68;
        uVar32 = (uint)*(byte *)(lVar68 + sVar61);
        psVar65 = (string *)p_Var59;
        goto joined_r0x01080050;
      }
      *psVar65 = auVar89[0];
      p_Var59 = (_Rep *)(psVar65 + 1);
switchD_01067504_caseD_5a:
      unaff_x21 = unaff_x21 + 1;
      ppuVar45 = *(undefined ***)(p_Var63 + 0x18);
      if (*(_Rep **)(p_Var63 + 0x10) < ppuVar45) {
        p_Var43 = *(_Rep **)(p_Var63 + 0x10) + 1;
        goto switchD_01067504_caseD_f;
      }
      iVar30 = (**(code **)(*(long *)p_Var63 + 0x50))(p_Var63);
      auVar89._8_8_ = extraout_x1_09;
      auVar89._0_8_ = 0xffffffff;
    } while (iVar30 == -1);
    p_Var43 = *(_Rep **)(p_Var63 + 0x10);
    ppuVar45 = *(undefined ***)(p_Var63 + 0x18);
  } while( true );
LAB_010801fc:
  auVar89 = (**(code **)(*(long *)p_Var63 + 0x48))(p_Var63);
  goto LAB_0108004c;
switchD_01067504_caseD_59:
  while( true ) {
    cVar25 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(p_Var48,0x10);
    if (bVar6) {
      *(int *)p_Var48 = (int)param_5;
      cVar25 = ExclusiveMonitorsStatus();
    }
    if (cVar25 == '\0') break;
    ppuVar45 = (undefined **)(ulong)*(uint *)p_Var48;
    param_5 = (_Rep *)(ulong)(*(uint *)p_Var48 + iVar30);
  }
  if ((int)ppuVar45 < 1) {
    operator_delete(p_Var43);
    *(_Rep **)p_Var63 = p_Var59;
    ppuVar45 = (undefined **)extraout_x1;
  }
  else {
    *(_Rep **)p_Var63 = p_Var59;
  }
  p_Var43 = p_Var63;
switchD_01067504_caseD_e4:
  auVar76._8_8_ = ppuVar45;
  auVar76._0_8_ = p_Var43;
  return auVar76;
switchD_01067504_caseD_2c:
  p_Var43 = *(_Rep **)(auVar87._0_8_ + 8);
  ppuVar45 = (undefined **)0x7fffffffffffffff;
switchD_01067504_caseD_28:
  if (p_Var43 != (_Rep *)ppuVar45) {
    *(_Rep **)(auVar87._0_8_ + 8) = p_Var43 + 1;
  }
  p_Var59 = *(_Rep **)(auVar82._0_8_ + 0x18);
  if (*(_Rep **)(auVar82._0_8_ + 0x10) < p_Var59) {
    *(_Rep **)(auVar82._0_8_ + 0x10) = *(_Rep **)(auVar82._0_8_ + 0x10) + 1;
  }
  else {
    (**(code **)(*(long *)auVar82._0_8_ + 0x50))(auVar82._0_8_);
    p_Var59 = extraout_x1_07;
  }
LAB_0107fddc:
  auVar87._8_8_ = p_Var59;
  return auVar87;
switchD_01067504_caseD_e8:
LAB_0107fb08:
  if (0 < (long)pwVar67) {
    *(_Rep *)unaff_x22 = (_Rep)0x0;
  }
  if (*(long *)(auVar82._0_8_ + 8) == 0) {
    ppuVar45 = (undefined **)(ulong)((uint)ppuVar45 | 4);
  }
  else if ((uint)ppuVar45 == 0) {
    auVar86._8_8_ = ppuVar45;
    auVar86._0_8_ = auVar82._0_8_;
    return auVar86;
  }
  ios::clear((ios *)(auVar82._0_8_ + *(long *)(*(long *)auVar82._0_8_ + -0x18)),
             (uint)ppuVar45 |
             *(uint *)((ios *)(auVar82._0_8_ + *(long *)(*(long *)auVar82._0_8_ + -0x18)) + 0x20));
  auVar82._8_8_ = extraout_x1_05;
  return auVar82;
switchD_01067504_caseD_52:
  if ((int)p_Var43 == -1) goto LAB_01080f10;
  if (*(uint **)(auVar87._0_8_ + 0x18) <= *(uint **)(auVar87._0_8_ + 0x10)) goto LAB_01080f00;
  p_Var43 = (_Rep *)(ulong)**(uint **)(auVar87._0_8_ + 0x10);
  lVar68 = *(long *)(pwVar67 + 2);
LAB_01080dd8:
  wVar33 = (wchar_t)p_Var43;
  uVar72 = (ulong)(wVar33 != L'\xffffffff');
  if (wVar29 != wVar33 && wVar33 != L'\xffffffff') {
    while (wVar33 = (wchar_t)p_Var43, lVar68 < (long)auVar82._0_8_) {
      pwVar70 = *(wchar_t **)(auVar87._0_8_ + 0x18);
      pwVar37 = *(wchar_t **)(auVar87._0_8_ + 0x10);
      sVar38 = (long)pwVar70 - (long)pwVar37 >> 2;
      sVar61 = (long)auVar82._0_8_ - lVar68;
      if ((long)sVar38 < (long)auVar82._0_8_ - lVar68) {
        sVar61 = sVar38;
      }
      if ((long)sVar61 < 2) {
        *(long *)(pwVar67 + 2) = lVar68 + 1;
        if (pwVar37 < pwVar70) {
          p_Var43 = (_Rep *)(ulong)(uint)*pwVar37;
          *(wchar_t **)(auVar87._0_8_ + 0x10) = pwVar37 + 1;
        }
        else {
          p_Var43 = (_Rep *)(**(code **)(*(long *)auVar87._0_8_ + 0x50))(auVar87._0_8_);
        }
        goto switchD_01067504_caseD_52;
      }
      pwVar39 = wmemchr(pwVar37,wVar29,sVar61);
      if (pwVar39 != (wchar_t *)0x0) {
        sVar61 = (long)pwVar39 - (long)pwVar37 >> 2;
      }
      *(wchar_t **)(auVar87._0_8_ + 0x10) = pwVar37 + sVar61;
      lVar68 = lVar68 + sVar61;
      *(long *)(pwVar67 + 2) = lVar68;
      if (pwVar70 <= pwVar37 + sVar61) goto LAB_01080f00;
      wVar33 = pwVar37[sVar61];
      p_Var43 = (_Rep *)(ulong)(uint)wVar33;
      uVar72 = (ulong)(wVar33 != L'\xffffffff');
      if (wVar29 == wVar33 || wVar33 == L'\xffffffff') goto LAB_01080e6c;
    }
    if (auVar82._0_8_ == (ctype *)&PTR___progname_013b6000) {
      *(string **)(pwVar67 + 2) = (string *)&local_8;
      lVar68 = -0x8000000000000000;
      __s_00 = (_Rep *)0x1;
      goto LAB_01080dd8;
    }
  }
LAB_01080e6c:
  if ((int)__s_00 != 0) {
    uVar72 = 0x7fffffffffffffff;
    pwVar67[2] = L'\xffffffff';
    pwVar67[3] = L'\x7fffffff';
  }
  if (wVar33 == L'\xffffffff') {
    pwVar1 = (wios *)((long)pwVar67 + *(long *)(*(long *)pwVar67 + -0x18));
    wios::clear(pwVar1,*(uint *)(pwVar1 + 0x20) | 2);
    uVar72 = extraout_x1_11;
  }
  else if (wVar29 == wVar33) {
    if (*(long *)(pwVar67 + 2) != 0x7fffffffffffffff) {
      *(long *)(pwVar67 + 2) = *(long *)(pwVar67 + 2) + 1;
    }
    uVar72 = *(ulong *)(auVar87._0_8_ + 0x18);
    if (*(ulong *)(auVar87._0_8_ + 0x10) < uVar72) {
      *(ulong *)(auVar87._0_8_ + 0x10) = *(ulong *)(auVar87._0_8_ + 0x10) + 4;
    }
    else {
      (**(code **)(*(long *)auVar87._0_8_ + 0x50))(auVar87._0_8_);
      uVar72 = extraout_x1_12;
    }
  }
  auVar92._8_8_ = uVar72;
  auVar92._0_8_ = pwVar67;
  return auVar92;
switchD_01067504_caseD_17:
  while( true ) {
                    /* WARNING: Read-only address (ram,0x01067508) is written */
    cVar25 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x1067508,0x10);
    if (bVar6) {
      cVar25 = ExclusiveMonitorsStatus();
      iRam0000000001067508 = (int)p_Var48 + iVar30;
    }
    if (cVar25 == '\0') break;
    p_Var48 = (_Rep *)0x52800035;
  }
  if ((int)p_Var48 < 1) {
    string::_Rep::_M_destroy((allocator *)p_Var43);
    ppuVar45 = (undefined **)extraout_x1_00;
  }
  *(_Rep **)(p_Var63 + 0x10) = auVar87._0_8_;
  *(undefined ***)(p_Var63 + 0x18) = unaff_x22;
  *(undefined ***)p_Var63 = &PTR__system_error_013b3ce0;
  auVar77._8_8_ = ppuVar45;
  auVar77._0_8_ = &PTR__system_error_013b3ce0;
  return auVar77;
}

