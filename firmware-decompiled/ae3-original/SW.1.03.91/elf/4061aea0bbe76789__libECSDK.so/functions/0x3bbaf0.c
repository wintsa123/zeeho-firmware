// 功能：功能未能确认；可见对 SUB84、wcslen 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_via_format
// address: 0x3bbaf0
// body: available
// range: 0x3bbaf0-0x3bc79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_via_format
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5
          ,long param_6,uint *param_7,int *param_8,wchar_t *param_9)

{
  wchar_t wVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  char cVar6;
  int iVar7;
  undefined4 uVar9;
  int iVar10;
  wchar_t wVar8;
  __timepunct *p_Var11;
  ctype *pcVar12;
  size_t sVar13;
  undefined8 *puVar14;
  int *piVar15;
  long lVar16;
  size_t sVar17;
  size_t sVar18;
  undefined1 auVar19 [12];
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
  sVar17 = 0;
  local_90 = param_4;
  local_88 = param_5;
  local_80._0_8_ = param_2;
  p_Var11 = use_facet<std::__timepunct<wchar_t>>((locale *)(param_6 + 0xd0));
  pcVar12 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  sVar13 = wcslen(param_9);
  auVar19._8_4_ = local_80._8_4_;
  auVar19._0_8_ = local_80._0_8_;
  local_68 = 0;
LAB_003bbb80:
  local_80._0_8_ = auVar19._0_8_;
  if (local_80._0_8_ == 0) goto LAB_003bbc88;
LAB_003bbb84:
  local_80._8_4_ = auVar19._8_4_;
  local_80._0_8_ = auVar19._0_8_;
  if (local_80._8_4_ == -1) {
    local_80 = auVar19;
    if (*(int **)(local_80._0_8_ + 0x10) < *(int **)(local_80._0_8_ + 0x18)) {
      iVar10 = **(int **)(local_80._0_8_ + 0x10);
    }
    else {
      lVar16 = *(long *)local_80._0_8_;
      iVar10 = (**(code **)(lVar16 + 0x48))();
    }
    auVar19._8_4_ = iVar10;
    auVar19._0_8_ = local_80._0_8_;
    if (iVar10 == -1) {
      auVar3._4_8_ = 0;
      auVar3._0_4_ = local_80._8_4_;
      auVar19 = auVar3 << 0x40;
      goto LAB_003bbc88;
    }
  }
  sVar18 = sVar17;
  if (local_90 == (long *)0x0) goto LAB_003bbc14;
  if ((int)local_88 != -1) {
LAB_003bbba4:
    sVar18 = sVar17;
LAB_003bbba8:
    if (local_68 != 0 || sVar13 != sVar18) {
LAB_003bbbb4:
      *param_7 = *param_7 | 4;
    }
    auVar2._12_4_ = uStack_74;
    auVar2._0_12_ = auVar19;
    return auVar2;
  }
  piVar15 = (int *)local_90[2];
  iVar10 = 0;
  local_80 = auVar19;
  if ((int *)local_90[3] <= piVar15) goto LAB_003bbcac;
LAB_003bbbf8:
  iVar7 = *piVar15;
  if (iVar7 == -1) goto LAB_003bbcc0;
LAB_003bbc04:
  local_88 = CONCAT44(local_88._4_4_,iVar7);
  iVar7 = 0;
  auVar19 = local_80;
LAB_003bbc0c:
  sVar18 = sVar17;
  if (iVar7 != iVar10) {
LAB_003bbc14:
    if (sVar13 <= sVar18) goto LAB_003bbba8;
    if (local_68 != 0) goto LAB_003bbbb4;
    sVar17 = sVar18 + 1;
    local_80 = auVar19;
    cVar6 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,param_9[sVar18],0);
    if (cVar6 != '%') {
      wVar1 = param_9[sVar18];
      auVar19 = local_80;
      if ((long *)local_80._0_8_ == (long *)0x0) {
        if (wVar1 == L'\xffffffff') goto LAB_003bc728;
LAB_003bbdd8:
        local_68 = local_68 | 4;
      }
      else if (local_80._8_4_ == L'\xffffffff') {
        if (*(wchar_t **)(local_80._0_8_ + 0x10) < *(wchar_t **)(local_80._0_8_ + 0x18)) {
          wVar8 = **(wchar_t **)(local_80._0_8_ + 0x10);
        }
        else {
          wVar8 = (**(code **)(*(long *)local_80._0_8_ + 0x48))(local_80._0_8_);
        }
        auVar19._8_4_ = wVar8;
        auVar19._0_8_ = local_80._0_8_;
        if (wVar8 == L'\xffffffff') {
          auVar5._4_8_ = 0;
          auVar5._0_4_ = local_80._8_4_;
          auVar4._4_8_ = 0;
          auVar4._0_4_ = local_80._8_4_;
          auVar19 = auVar4 << 0x40;
          local_80 = auVar5 << 0x40;
          if (wVar1 != L'\xffffffff') goto LAB_003bbdd8;
        }
        else {
          if (wVar1 != wVar8) goto LAB_003bbc74;
          local_80 = auVar19;
          if (local_80._0_8_ != 0) goto LAB_003bbda8;
        }
LAB_003bc728:
        auVar19 = local_80;
      }
      else {
        if (wVar1 == local_80._8_4_) {
LAB_003bbda8:
          local_80._0_8_ = auVar19._0_8_;
          if (*(ulong *)(local_80._0_8_ + 0x10) < *(ulong *)(local_80._0_8_ + 0x18)) {
            *(ulong *)(local_80._0_8_ + 0x10) = *(ulong *)(local_80._0_8_ + 0x10) + 4;
          }
          else {
            (**(code **)(*(long *)local_80._0_8_ + 0x50))(local_80._0_8_);
            local_80 = auVar19;
          }
          auVar19._8_4_ = 0xffffffff;
          auVar19._0_8_ = local_80._0_8_;
          goto LAB_003bbb80;
        }
LAB_003bbc74:
        local_80._0_8_ = auVar19._0_8_;
        local_68 = local_68 | 4;
        if (local_80._0_8_ != 0) goto LAB_003bbb84;
      }
LAB_003bbc88:
      if (local_90 != (long *)0x0) goto code_r0x003bbc90;
      goto LAB_003bbba4;
    }
    cVar6 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,param_9[sVar18 + 1],0);
    local_64 = 0;
    if (cVar6 == 'E' || cVar6 == 'O') {
      sVar17 = sVar18 + 2;
      cVar6 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,param_9[sVar18 + 2],0);
    }
    switch(cVar6) {
    case 'A':
      lVar16 = *(long *)(p_Var11 + 0x10);
      local_60 = *(undefined8 *)(lVar16 + 0x58);
      local_58 = *(undefined8 *)(lVar16 + 0x60);
      local_50 = *(undefined8 *)(lVar16 + 0x68);
      local_48 = *(undefined8 *)(lVar16 + 0x70);
      local_40 = *(undefined8 *)(lVar16 + 0x78);
      local_38 = *(undefined8 *)(lVar16 + 0x80);
      local_30 = *(undefined8 *)(lVar16 + 0x88);
      auVar19 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                local_88,&local_64,&local_60,7,param_6,&local_68);
      goto joined_r0x003bc668;
    case 'B':
      lVar16 = *(long *)(p_Var11 + 0x10);
      local_60 = *(undefined8 *)(lVar16 + 200);
      local_58 = *(undefined8 *)(lVar16 + 0xd0);
      local_50 = *(undefined8 *)(lVar16 + 0xd8);
      local_48 = *(undefined8 *)(lVar16 + 0xe0);
      local_40 = *(undefined8 *)(lVar16 + 0xe8);
      local_38 = *(undefined8 *)(lVar16 + 0xf0);
      local_30 = *(undefined8 *)(lVar16 + 0xf8);
      local_28 = *(undefined8 *)(lVar16 + 0x100);
      local_20 = *(undefined8 *)(lVar16 + 0x108);
      local_18 = *(undefined8 *)(lVar16 + 0x110);
      local_10 = *(undefined8 *)(lVar16 + 0x118);
      local_8 = *(undefined8 *)(lVar16 + 0x120);
      auVar19 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                local_88,&local_64,&local_60,0xc,param_6,&local_68);
      goto joined_r0x003bc714;
    case 'C':
    case 'Y':
    case 'y':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,0,9999,4,param_6,&local_68);
      if (local_68 == 0) {
        iVar10 = local_64 + -0x76c;
        if (local_64 < 0) {
          iVar10 = local_64 + 100;
        }
        param_8[5] = iVar10;
      }
      break;
    case 'D':
      (**(code **)(*(long *)pcVar12 + 0x58))(pcVar12,"%m/%d/%y",&DAT_0042e1b1,&local_60);
      auVar19 = _M_extract_via_format
                          (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                           local_88,param_6,&local_68,param_8,&local_60);
      break;
    default:
      goto switchD_003bbd74_caseD_45;
    case 'H':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,0,0x17,2,param_6,&local_68);
      goto joined_r0x003bc054;
    case 'I':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,1,0xc,2,param_6,&local_68);
joined_r0x003bc054:
      if (local_68 == 0) {
        param_8[2] = local_64;
      }
      break;
    case 'M':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,0,0x3b,2,param_6,&local_68);
      if (local_68 == 0) {
        param_8[1] = local_64;
      }
      break;
    case 'R':
      (**(code **)(*(long *)pcVar12 + 0x58))(pcVar12,"%H:%M",&DAT_0042e1be,&local_60);
      auVar19 = _M_extract_via_format
                          (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                           local_88,param_6,&local_68,param_8,&local_60);
      break;
    case 'S':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,0,0x3c,2,param_6,&local_68);
      if (local_68 == 0) {
        *param_8 = local_64;
      }
      break;
    case 'T':
      (**(code **)(*(long *)pcVar12 + 0x58))(pcVar12,"%H:%M:%S",&DAT_0042e1c9,&local_60);
      auVar19 = _M_extract_via_format
                          (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                           local_88,param_6,&local_68,param_8,&local_60);
      break;
    case 'X':
      auVar19 = _M_extract_via_format
                          (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                           local_88,param_6,&local_68,param_8,
                           *(undefined8 *)(*(long *)(p_Var11 + 0x10) + 0x20));
      break;
    case 'Z':
      uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      cVar6 = (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12,0x100,uVar9);
      if (cVar6 == '\0') goto switchD_003bbd74_caseD_45;
      auVar19 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                local_88,&local_60,&__timepunct_cache<wchar_t>::_S_timezones,0xe,
                                param_6,&local_68);
      local_80 = auVar19;
      cVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80,
                         (istreambuf_iterator *)&local_90);
      auVar19 = local_80;
      if (((cVar6 == '\0') && (local_68 == 0)) && ((int)local_60 == 0)) {
        iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                           ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        iVar7 = (**(code **)(*(long *)pcVar12 + 0x50))(pcVar12,0x2d);
        if (iVar10 != iVar7) {
          iVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                             ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
          iVar7 = (**(code **)(*(long *)pcVar12 + 0x50))(pcVar12,0x2b);
          auVar19 = local_80;
          if (iVar10 != iVar7) break;
        }
        auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_60,0,0x17,2,param_6,&local_68);
        local_80 = auVar19;
        auVar19 = _M_extract_num(param_1,auVar19._0_8_,CONCAT44(uStack_74,auVar19._8_4_),local_90,
                                 local_88,&local_60,0,0x3b,2,param_6,&local_68);
      }
      break;
    case 'a':
      lVar16 = *(long *)(p_Var11 + 0x10);
      local_60 = *(undefined8 *)(lVar16 + 0x90);
      local_58 = *(undefined8 *)(lVar16 + 0x98);
      local_50 = *(undefined8 *)(lVar16 + 0xa0);
      local_48 = *(undefined8 *)(lVar16 + 0xa8);
      local_40 = *(undefined8 *)(lVar16 + 0xb0);
      local_38 = *(undefined8 *)(lVar16 + 0xb8);
      local_30 = *(undefined8 *)(lVar16 + 0xc0);
      auVar19 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                local_88,&local_64,&local_60,7,param_6,&local_68);
joined_r0x003bc668:
      if (local_68 == 0) {
        param_8[6] = local_64;
      }
      break;
    case 'b':
    case 'h':
      lVar16 = *(long *)(p_Var11 + 0x10);
      local_60 = *(undefined8 *)(lVar16 + 0x128);
      local_58 = *(undefined8 *)(lVar16 + 0x130);
      local_50 = *(undefined8 *)(lVar16 + 0x138);
      local_48 = *(undefined8 *)(lVar16 + 0x140);
      local_40 = *(undefined8 *)(lVar16 + 0x148);
      local_38 = *(undefined8 *)(lVar16 + 0x150);
      local_30 = *(undefined8 *)(lVar16 + 0x158);
      local_28 = *(undefined8 *)(lVar16 + 0x160);
      local_20 = *(undefined8 *)(lVar16 + 0x168);
      local_18 = *(undefined8 *)(lVar16 + 0x170);
      local_10 = *(undefined8 *)(lVar16 + 0x178);
      local_8 = *(undefined8 *)(lVar16 + 0x180);
      auVar19 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                local_88,&local_64,&local_60,0xc,param_6,&local_68);
joined_r0x003bc714:
      if (local_68 == 0) {
        param_8[4] = local_64;
      }
      break;
    case 'c':
      auVar19 = _M_extract_via_format
                          (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                           local_88,param_6,&local_68,param_8,
                           *(undefined8 *)(*(long *)(p_Var11 + 0x10) + 0x30));
      break;
    case 'd':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,1,0x1f,2,param_6,&local_68);
      goto joined_r0x003bc270;
    case 'e':
      uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      cVar6 = (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12,0x2000,uVar9);
      if (cVar6 == '\0') {
        auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                                 local_88,&local_64,10,0x1f,2,param_6,&local_68);
      }
      else {
        puVar14 = (undefined8 *)
                  istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                            ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        auVar19 = _M_extract_num(param_1,*puVar14,puVar14[1],local_90,local_88,&local_64,1,9,1,
                                 param_6,&local_68);
      }
joined_r0x003bc270:
      if (local_68 == 0) {
        param_8[3] = local_64;
      }
      break;
    case 'm':
      auVar19 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               local_88,&local_64,1,0xc,2,param_6,&local_68);
      if (local_68 == 0) {
        param_8[4] = local_64 + -1;
      }
      break;
    case 'n':
      uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      cVar6 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,uVar9,0);
      if (cVar6 != '\n') goto switchD_003bbd74_caseD_45;
LAB_003bc12c:
      istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      auVar19 = local_80;
      break;
    case 't':
      uVar9 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      cVar6 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,uVar9,0);
      if (cVar6 == '\t') goto LAB_003bc12c;
      goto switchD_003bbd74_caseD_45;
    case 'x':
      auVar19 = _M_extract_via_format
                          (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                           local_88,param_6,&local_68,param_8,
                           *(undefined8 *)(*(long *)(p_Var11 + 0x10) + 0x10));
    }
    goto LAB_003bbd58;
  }
  goto LAB_003bbba4;
code_r0x003bbc90:
  iVar10 = 1;
  sVar18 = sVar17;
  if ((int)local_88 == -1) goto code_r0x003bbca0;
  goto LAB_003bbc14;
code_r0x003bbca0:
  piVar15 = (int *)local_90[2];
  local_80 = auVar19;
  if (piVar15 < (int *)local_90[3]) goto LAB_003bbbf8;
LAB_003bbcac:
  local_80 = auVar19;
  iVar7 = (**(code **)(*local_90 + 0x48))();
  if (iVar7 != -1) goto LAB_003bbc04;
LAB_003bbcc0:
  iVar7 = 1;
  local_90 = (long *)0x0;
  auVar19 = local_80;
  goto LAB_003bbc0c;
switchD_003bbd74_caseD_45:
  local_68 = local_68 | 4;
  auVar19 = local_80;
LAB_003bbd58:
  sVar17 = sVar17 + 1;
  goto LAB_003bbb80;
}

