// 功能：功能未能确认；可见对 SUB84、wcslen 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_via_format
// address: 0x10661ec
// body: available
// range: 0x10661ec-0x10670d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_via_format
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 param_5,
          long param_6,uint *param_7,long param_8,wchar_t *param_9)

{
  wchar_t wVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  char cVar5;
  int iVar6;
  undefined4 uVar9;
  int iVar7;
  wchar_t wVar8;
  __timepunct *p_Var10;
  ctype *pcVar11;
  size_t sVar12;
  long lVar13;
  long lVar14;
  size_t sVar15;
  undefined1 auVar16 [12];
  long *local_90;
  undefined8 local_88;
  undefined1 local_80 [12];
  undefined4 uStack_74;
  uint local_68;
  int local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_80._8_4_ = SUB84(param_3,0);
  uStack_74 = (undefined4)((ulong)param_3 >> 0x20);
  local_90 = param_4;
  local_88 = param_5;
  local_80._0_8_ = param_2;
  p_Var10 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_6 + 0xd0));
  sVar15 = 0;
  pcVar11 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  sVar12 = wcslen(param_9);
  auVar16._8_4_ = local_80._8_4_;
  auVar16._0_8_ = local_80._0_8_;
  local_68 = 0;
  if ((long *)local_80._0_8_ == (long *)0x0) goto LAB_0106633c;
LAB_0106629c:
  local_80._8_4_ = auVar16._8_4_;
  if (local_80._8_4_ == -1) {
    local_80 = auVar16;
    if (*(int **)(local_80._0_8_ + 0x10) < *(int **)(local_80._0_8_ + 0x18)) {
      iVar6 = **(int **)(local_80._0_8_ + 0x10);
    }
    else {
      lVar13 = *(long *)local_80._0_8_;
      iVar6 = (**(code **)(lVar13 + 0x48))();
    }
    auVar16._8_4_ = iVar6;
    auVar16._0_8_ = local_80._0_8_;
    if (iVar6 == -1) {
      auVar3._4_8_ = 0;
      auVar3._0_4_ = local_80._8_4_;
      auVar16 = auVar3 << 0x40;
      goto LAB_0106633c;
    }
  }
  iVar6 = 0;
  if (local_90 == (long *)0x0) goto LAB_010662cc;
  iVar7 = 0;
  if ((int)local_88 == -1) goto LAB_01066358;
LAB_010662c4:
  if (iVar6 == iVar7) {
LAB_01066388:
    if ((local_68 != 0) || (sVar15 != sVar12)) {
      *param_7 = *param_7 | 4;
    }
    auVar2._12_4_ = uStack_74;
    auVar2._0_12_ = auVar16;
    return auVar2;
  }
LAB_010662cc:
  do {
    if ((sVar12 <= sVar15) || (local_68 != 0)) goto LAB_01066388;
    local_80 = auVar16;
    cVar5 = (**(code **)(*(long *)pcVar11 + 0x60))(pcVar11,param_9[sVar15],0);
    if (cVar5 == '%') {
      lVar13 = sVar15 + 1;
      cVar5 = (**(code **)(*(long *)pcVar11 + 0x60))(pcVar11,param_9[sVar15 + 1],0);
      local_64 = 0;
      if ((cVar5 == 'O') || (cVar5 == 'E')) {
        lVar13 = sVar15 + 2;
        cVar5 = (**(code **)(*(long *)pcVar11 + 0x60))(pcVar11,param_9[sVar15 + 2],0);
      }
      switch(cVar5) {
      case 'A':
        lVar14 = *(long *)(p_Var10 + 0x10);
        local_60 = *(undefined8 *)(lVar14 + 0x58);
        local_58 = *(undefined8 *)(lVar14 + 0x60);
        local_50 = *(undefined8 *)(lVar14 + 0x68);
        local_48 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x70);
        local_40 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x78);
        local_38 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x80);
        local_30 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x88);
        auVar16 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x18,&local_60,7,param_6,&local_68);
        break;
      case 'B':
        lVar14 = *(long *)(p_Var10 + 0x10);
        local_60 = *(undefined8 *)(lVar14 + 200);
        local_58 = *(undefined8 *)(lVar14 + 0xd0);
        local_50 = *(undefined8 *)(lVar14 + 0xd8);
        local_48 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xe0);
        local_40 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xe8);
        local_38 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xf0);
        local_30 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xf8);
        local_28 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x100);
        local_20 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x108);
        local_18 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x110);
        local_10 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x118);
        local_8 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x120);
        auVar16 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x10,&local_60,0xc,param_6,&local_68);
        break;
      case 'C':
      case 'Y':
      case 'y':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,0,9999,4,param_6,&local_68);
        if (local_68 == 0) {
          if (local_64 < 0) {
            iVar6 = local_64 + 100;
          }
          else {
            iVar6 = local_64 + -0x76c;
          }
          *(int *)(param_8 + 0x14) = iVar6;
        }
        break;
      case 'D':
        (**(code **)(*(long *)pcVar11 + 0x58))(pcVar11,"%m/%d/%y",&DAT_01315dd9,&local_60);
        auVar16 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        break;
      case 'H':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 8,0,0x17,2,param_6,&local_68);
        break;
      case 'I':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 8,1,0xc,2,param_6,&local_68);
        break;
      case 'M':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 4,0,0x3b,2,param_6,&local_68);
        break;
      case 'R':
        (**(code **)(*(long *)pcVar11 + 0x58))(pcVar11,"%H:%M",&DAT_01315de6,&local_60);
        auVar16 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        break;
      case 'S':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8,0,0x3c,2,param_6,&local_68);
        break;
      case 'T':
        (**(code **)(*(long *)pcVar11 + 0x58))(pcVar11,"%H:%M:%S",&DAT_01315df1,&local_60);
        auVar16 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,&local_60);
        break;
      case 'X':
        auVar16 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x20));
        break;
      case 'Z':
        uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        cVar5 = (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11,0x100,uVar9);
        if (cVar5 == '\0') goto switchD_010664f0_caseD_45;
        auVar16 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,&local_60,&__timepunct_cache<wchar_t>::_S_timezones,0xe,
                                  param_6,&local_68);
        local_80 = auVar16;
        cVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80,
                           (istreambuf_iterator *)&local_90);
        auVar16 = local_80;
        if (((cVar5 == '\0') && (local_68 == 0)) && ((int)local_60 == 0)) {
          iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
          iVar7 = (**(code **)(*(long *)pcVar11 + 0x50))(pcVar11,0x2d);
          if (iVar6 != iVar7) {
            iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
            iVar7 = (**(code **)(*(long *)pcVar11 + 0x50))(pcVar11,0x2b);
            auVar16 = local_80;
            if (iVar6 != iVar7) break;
          }
          auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,&local_60,0,0x17,2,param_6,&local_68);
          local_80 = auVar16;
          auVar16 = _M_extract_num(param_1,auVar16._0_8_,CONCAT44(uStack_74,auVar16._8_4_),local_90,
                                   local_88,&local_60,0,0x3b,2,param_6,&local_68);
        }
        break;
      case 'a':
        lVar14 = *(long *)(p_Var10 + 0x10);
        local_60 = *(undefined8 *)(lVar14 + 0x90);
        local_58 = *(undefined8 *)(lVar14 + 0x98);
        local_50 = *(undefined8 *)(lVar14 + 0xa0);
        local_48 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xa8);
        local_40 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xb0);
        local_38 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xb8);
        local_30 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0xc0);
        auVar16 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x18,&local_60,7,param_6,&local_68);
        break;
      case 'b':
      case 'h':
        lVar14 = *(long *)(p_Var10 + 0x10);
        local_60 = *(undefined8 *)(lVar14 + 0x128);
        local_58 = *(undefined8 *)(lVar14 + 0x130);
        local_50 = *(undefined8 *)(lVar14 + 0x138);
        local_48 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x140);
        local_40 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x148);
        local_38 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x150);
        local_30 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x158);
        local_28 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x160);
        local_20 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x168);
        local_18 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x170);
        local_10 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x178);
        local_8 = *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x180);
        auVar16 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90
                                  ,local_88,param_8 + 0x10,&local_60,0xc,param_6,&local_68);
        break;
      case 'c':
        auVar16 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x30));
        break;
      case 'd':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,param_8 + 0xc,1,0x1f,2,param_6,&local_68);
        break;
      case 'e':
        uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        cVar5 = (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11,0x2000,uVar9);
        if (cVar5 == '\0') {
          auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,param_8 + 0xc,10,0x1f,2,param_6,&local_68);
        }
        else {
          if ((wstreambuf *)local_80._0_8_ != (wstreambuf *)0x0) {
            wstreambuf::sbumpc((wstreambuf *)local_80._0_8_);
            local_80._8_4_ = 0xffffffff;
          }
          auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),
                                   local_90,local_88,param_8 + 0xc,1,9,1,param_6,&local_68);
        }
        break;
      case 'm':
        auVar16 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,1,0xc,2,param_6,&local_68);
        if (local_68 == 0) {
          *(int *)(param_8 + 0x10) = local_64 + -1;
        }
        break;
      case 'n':
        uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        cVar5 = (**(code **)(*(long *)pcVar11 + 0x60))(pcVar11,uVar9,0);
        auVar16 = local_80;
        if (cVar5 != '\n') goto switchD_010664f0_caseD_45;
LAB_01067000:
        local_80._0_8_ = auVar16._0_8_;
        if ((wstreambuf *)local_80._0_8_ != (wstreambuf *)0x0) {
          wstreambuf::sbumpc((wstreambuf *)local_80._0_8_);
          local_80 = auVar16;
          auVar16._8_4_ = 0xffffffff;
          auVar16._0_8_ = local_80._0_8_;
        }
        break;
      case 't':
        uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        cVar5 = (**(code **)(*(long *)pcVar11 + 0x60))(pcVar11,uVar9,0);
        auVar16 = local_80;
        if (cVar5 == '\t') goto LAB_01067000;
      default:
switchD_010664f0_caseD_45:
        local_68 = local_68 | 4;
        auVar16 = local_80;
        break;
      case 'x':
        auVar16 = _M_extract_via_format
                            (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             local_88,param_6,&local_68,param_8,
                             *(undefined8 *)(*(long *)(p_Var10 + 0x10) + 0x10));
      }
      local_80._0_8_ = auVar16._0_8_;
      sVar15 = lVar13 + 1;
    }
    else {
      wVar1 = param_9[sVar15];
      auVar16 = local_80;
      if ((long *)local_80._0_8_ == (long *)0x0) {
LAB_01066464:
        local_80._0_8_ = (long *)0x0;
        if (wVar1 == L'\xffffffff') {
          sVar15 = sVar15 + 1;
        }
        else {
LAB_01066328:
          local_68 = local_68 | 4;
LAB_01066334:
          sVar15 = sVar15 + 1;
        }
      }
      else {
        if (local_80._8_4_ == L'\xffffffff') {
          if (*(wchar_t **)(local_80._0_8_ + 0x10) < *(wchar_t **)(local_80._0_8_ + 0x18)) {
            wVar8 = **(wchar_t **)(local_80._0_8_ + 0x10);
          }
          else {
            wVar8 = (**(code **)(*(long *)local_80._0_8_ + 0x48))(local_80._0_8_);
          }
          auVar16._8_4_ = wVar8;
          auVar16._0_8_ = local_80._0_8_;
          if (wVar8 == L'\xffffffff') {
            auVar4._4_8_ = 0;
            auVar4._0_4_ = local_80._8_4_;
            auVar16 = auVar4 << 0x40;
            goto LAB_01066464;
          }
          if (wVar1 != wVar8) goto LAB_01066328;
          if ((long *)local_80._0_8_ != (long *)0x0) goto LAB_010664b4;
          goto LAB_01066334;
        }
        if (wVar1 != local_80._8_4_) goto LAB_01066328;
LAB_010664b4:
        local_80._0_8_ = auVar16._0_8_;
        if (*(ulong *)(local_80._0_8_ + 0x10) < *(ulong *)(local_80._0_8_ + 0x18)) {
          *(ulong *)(local_80._0_8_ + 0x10) = *(ulong *)(local_80._0_8_ + 0x10) + 4;
        }
        else {
          (**(code **)(*(long *)local_80._0_8_ + 0x50))(local_80._0_8_);
          local_80 = auVar16;
        }
        auVar16._8_4_ = 0xffffffff;
        auVar16._0_8_ = local_80._0_8_;
        sVar15 = sVar15 + 1;
      }
    }
    if ((long *)local_80._0_8_ != (long *)0x0) goto LAB_0106629c;
LAB_0106633c:
    if (local_90 == (long *)0x0) goto LAB_01066388;
    iVar6 = 1;
    iVar7 = 0;
    if ((int)local_88 != -1) goto LAB_010662c4;
LAB_01066358:
    if ((int *)local_90[2] < (int *)local_90[3]) {
      iVar7 = *(int *)local_90[2];
    }
    else {
      local_80 = auVar16;
      iVar7 = (**(code **)(*local_90 + 0x48))();
      auVar16 = local_80;
    }
    if (iVar7 == -1) break;
    local_88 = CONCAT44(local_88._4_4_,iVar7);
    if (iVar6 == 0) goto LAB_01066388;
  } while( true );
  local_90 = (long *)0x0;
  iVar7 = 1;
  goto LAB_010662c4;
}

