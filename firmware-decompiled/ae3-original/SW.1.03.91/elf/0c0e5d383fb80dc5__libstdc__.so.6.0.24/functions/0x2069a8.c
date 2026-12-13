// 功能：功能未能确认；可见对 SUB84、strlen 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
// address: 0x2069a8
// body: available
// range: 0x2069a8-0x207583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::_M_extract_via_format(std::istreambuf_iterator<char, std::char_traits<char> >,
   std::istreambuf_iterator<char, std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*,
   char const*) const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::_M_extract_via_format
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,long param_6,uint *param_7,int *param_8,char *param_9)

{
  int iVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  ctype cVar6;
  char cVar7;
  char cVar4;
  ctype cVar5;
  __timepunct *this;
  ctype *pcVar8;
  size_t sVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [12];
  undefined4 uStack_74;
  uint local_68;
  int local_64;
  char *local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  local_80._8_4_ = SUB84(param_3,0);
  uStack_74 = (undefined4)((ulong)param_3 >> 0x20);
  local_90 = param_4;
  uStack_88 = param_5;
  local_80._0_8_ = param_2;
  this = use_facet<std::__timepunct<char>>((locale *)(param_6 + 0xd0));
  pcVar8 = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  sVar9 = strlen(param_9);
  auVar14._8_4_ = local_80._8_4_;
  auVar14._0_8_ = local_80._0_8_;
  local_68 = 0;
  uVar10 = 0;
LAB_00206a40:
  local_80 = auVar14;
  bVar3 = FUN_001deb08((istreambuf_iterator<char,std::char_traits<char>> *)local_80,&local_90);
  if ((uVar10 < sVar9 & (bVar3 ^ 1)) == 0) {
    if (local_68 != 0 || uVar10 != sVar9) {
LAB_00206b50:
      *param_7 = *param_7 | 4;
    }
    auVar2._12_4_ = uStack_74;
    auVar2._0_12_ = local_80;
    return auVar2;
  }
  if (local_68 != 0) goto LAB_00206b50;
  cVar6 = *(ctype *)(param_9 + uVar10);
  uVar13 = uVar10 + 1;
  cVar5 = pcVar8[(long)(int)(uint)(byte)cVar6 + 0x139];
  if (cVar5 == (ctype)0x0) {
    cVar5 = cVar6;
    if (*(code **)(*(long *)pcVar8 + 0x40) != ctype<char>::do_narrow) {
      cVar5 = (ctype)(**(code **)(*(long *)pcVar8 + 0x40))(pcVar8,cVar6,0);
    }
    if (cVar5 != (ctype)0x0) {
      pcVar8[(long)(int)(uint)(byte)cVar6 + 0x139] = cVar5;
      goto LAB_00206a88;
    }
LAB_00206af0:
    cVar7 = param_9[uVar10];
    cVar4 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
    uVar10 = uVar13;
    if (cVar7 == cVar4) {
      istreambuf_iterator<char,std::char_traits<char>>::operator++
                ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
      auVar14 = local_80;
    }
    else {
      local_68 = local_68 | 4;
      auVar14 = local_80;
    }
    goto LAB_00206a40;
  }
LAB_00206a88:
  if (cVar5 != (ctype)0x25) goto LAB_00206af0;
  cVar6 = *(ctype *)(param_9 + uVar13);
  cVar5 = pcVar8[(long)(int)(uint)(byte)cVar6 + 0x139];
  if (cVar5 == (ctype)0x0) {
    cVar5 = cVar6;
    if (*(code **)(*(long *)pcVar8 + 0x40) != ctype<char>::do_narrow) {
      cVar5 = (ctype)(**(code **)(*(long *)pcVar8 + 0x40))(pcVar8,cVar6,0);
    }
    if (cVar5 != (ctype)0x0) {
      pcVar8[(long)(int)(uint)(byte)cVar6 + 0x139] = cVar5;
      goto LAB_00206aa4;
    }
    goto switchD_00206bc0_caseD_45;
  }
LAB_00206aa4:
  local_64 = 0;
  if (cVar5 == (ctype)0x45 || cVar5 == (ctype)0x4f) {
    uVar13 = uVar10 + 2;
    cVar6 = *(ctype *)(param_9 + uVar13);
    cVar5 = pcVar8[(long)(int)(uint)(byte)cVar6 + 0x139];
    if (cVar5 != (ctype)0x0) goto LAB_00206ad0;
    if (*(code **)(*(long *)pcVar8 + 0x40) == ctype<char>::do_narrow) {
      cVar5 = cVar6;
      if ((byte)cVar6 != 0) {
LAB_00206be0:
        pcVar8[(long)(int)(uint)(byte)cVar6 + 0x139] = cVar5;
        goto LAB_00206ad0;
      }
    }
    else {
      cVar5 = (ctype)(**(code **)(*(long *)pcVar8 + 0x40))(pcVar8,cVar6,0);
      if (cVar5 != (ctype)0x0) goto LAB_00206be0;
    }
    goto switchD_00206bc0_caseD_45;
  }
LAB_00206ad0:
  switch(cVar5) {
  case (ctype)0x41:
    lVar12 = *(long *)(this + 0x10);
    local_60 = *(char **)(lVar12 + 0x58);
    local_58 = *(undefined8 *)(lVar12 + 0x60);
    local_50 = *(undefined8 *)(lVar12 + 0x68);
    local_48 = *(undefined8 *)(lVar12 + 0x70);
    local_40 = *(undefined8 *)(lVar12 + 0x78);
    local_38 = *(undefined8 *)(lVar12 + 0x80);
    local_30 = *(undefined8 *)(lVar12 + 0x88);
    auVar14 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,7,param_6,&local_68);
    goto joined_r0x0020742c;
  case (ctype)0x42:
    __timepunct<char>::_M_months((__timepunct<char> *)this,&local_60);
    auVar14 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,0xc,param_6,&local_68);
    goto joined_r0x0020747c;
  case (ctype)0x43:
  case (ctype)0x59:
  case (ctype)0x79:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,9999,4,param_6,&local_68);
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      iVar1 = local_64 + -0x76c;
      if (local_64 < 0) {
        iVar1 = local_64 + 100;
      }
      param_8[5] = iVar1;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x44:
    FUN_001da768(pcVar8,"%m/%d/%y",&DAT_00236f91,&local_60);
    uVar10 = uVar13 + 1;
    auVar14 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,&local_60);
    goto LAB_00206a40;
  default:
    goto switchD_00206bc0_caseD_45;
  case (ctype)0x48:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,0x17,2,param_6,&local_68);
    goto joined_r0x00206e0c;
  case (ctype)0x49:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,1,0xc,2,param_6,&local_68);
joined_r0x00206e0c:
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      param_8[2] = local_64;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x4d:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,0x3b,2,param_6,&local_68);
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      param_8[1] = local_64;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x52:
    FUN_001da768(pcVar8,"%H:%M",&DAT_0023b21e,&local_60);
    uVar10 = uVar13 + 1;
    auVar14 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,&local_60);
    goto LAB_00206a40;
  case (ctype)0x53:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,0x3c,2,param_6,&local_68);
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      *param_8 = local_64;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x54:
    FUN_001da768(pcVar8,"%H:%M:%S",&DAT_00236fa1,&local_60);
    uVar10 = uVar13 + 1;
    auVar14 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,&local_60);
    goto LAB_00206a40;
  case (ctype)0x58:
    uVar10 = uVar13 + 1;
    auVar14 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,
                         *(undefined8 *)(*(long *)(this + 0x10) + 0x20));
    goto LAB_00206a40;
  case (ctype)0x5a:
    uVar10 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
    if ((*(ushort *)(*(long *)(pcVar8 + 0x30) + (uVar10 & 0xff) * 2) >> 8 & 1) == 0)
    goto switchD_00206bc0_caseD_45;
    auVar14 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_60,&__timepunct_cache<char>::_S_timezones,0xe,param_6
                              ,&local_68);
    local_80 = auVar14;
    cVar7 = FUN_001deb08((istreambuf_iterator<char,std::char_traits<char>> *)local_80,&local_90);
    auVar14 = local_80;
    if (((cVar7 == '\0') && (local_68 == 0)) && ((int)local_60 == 0)) {
      cVar5 = (ctype)FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
      if (pcVar8[0x38] == (ctype)0x0) {
        cVar6 = (ctype)FUN_001ff458(pcVar8,0x2d);
      }
      else {
        cVar6 = pcVar8[0x66];
      }
      auVar14 = local_80;
      if (cVar5 != cVar6) {
        cVar5 = (ctype)FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
        if (pcVar8[0x38] == (ctype)0x0) {
          cVar6 = (ctype)FUN_001ff458(pcVar8,0x2b);
          auVar14 = local_80;
        }
        else {
          cVar6 = pcVar8[100];
          auVar14 = local_80;
        }
        if (cVar5 != cVar6) break;
      }
      local_80._8_4_ = auVar14._8_4_;
      local_80._0_8_ = auVar14._0_8_;
      auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               uStack_88,&local_60,0,0x17,2,param_6,&local_68);
      local_80 = auVar14;
      uVar10 = uVar13 + 1;
      local_80 = auVar15;
      auVar14 = _M_extract_num(param_1,auVar15._0_8_,CONCAT44(uStack_74,auVar15._8_4_),local_90,
                               uStack_88,&local_60,0,0x3b,2,param_6,&local_68);
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x61:
    lVar12 = *(long *)(this + 0x10);
    local_60 = *(char **)(lVar12 + 0x90);
    local_58 = *(undefined8 *)(lVar12 + 0x98);
    local_50 = *(undefined8 *)(lVar12 + 0xa0);
    local_48 = *(undefined8 *)(lVar12 + 0xa8);
    local_40 = *(undefined8 *)(lVar12 + 0xb0);
    local_38 = *(undefined8 *)(lVar12 + 0xb8);
    local_30 = *(undefined8 *)(lVar12 + 0xc0);
    auVar14 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,7,param_6,&local_68);
joined_r0x0020742c:
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      param_8[6] = local_64;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x62:
  case (ctype)0x68:
    __timepunct<char>::_M_months_abbreviated((__timepunct<char> *)this,&local_60);
    auVar14 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,0xc,param_6,&local_68);
joined_r0x0020747c:
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      param_8[4] = local_64;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x63:
    uVar10 = uVar13 + 1;
    auVar14 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,
                         *(undefined8 *)(*(long *)(this + 0x10) + 0x30));
    goto LAB_00206a40;
  case (ctype)0x64:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,1,0x1f,2,param_6,&local_68);
    goto joined_r0x00207058;
  case (ctype)0x65:
    uVar10 = FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
    if ((*(ushort *)(*(long *)(pcVar8 + 0x30) + (uVar10 & 0xff) * 2) >> 0xd & 1) == 0) {
      auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               uStack_88,&local_64,10,0x1f,2,param_6,&local_68);
    }
    else {
      puVar11 = (undefined8 *)
                istreambuf_iterator<char,std::char_traits<char>>::operator++
                          ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
      auVar14 = _M_extract_num(param_1,*puVar11,puVar11[1],local_90,uStack_88,&local_64,1,9,1,
                               param_6,&local_68);
    }
joined_r0x00207058:
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      param_8[3] = local_64;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x6d:
    auVar14 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,1,0xc,2,param_6,&local_68);
    if (local_68 == 0) {
      uVar10 = uVar13 + 1;
      param_8[4] = local_64 + -1;
      goto LAB_00206a40;
    }
    break;
  case (ctype)0x6e:
    cVar6 = (ctype)FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
    cVar5 = pcVar8[(ulong)(byte)cVar6 + 0x139];
    if (cVar5 == (ctype)0x0) {
      cVar5 = cVar6;
      if (*(code **)(*(long *)pcVar8 + 0x40) != ctype<char>::do_narrow) {
        cVar5 = (ctype)(**(code **)(*(long *)pcVar8 + 0x40))(pcVar8,cVar6,0);
      }
      if (cVar5 == (ctype)0x0) goto switchD_00206bc0_caseD_45;
      pcVar8[(ulong)(byte)cVar6 + 0x139] = cVar5;
    }
    if (cVar5 != (ctype)0xa) goto switchD_00206bc0_caseD_45;
LAB_00206f24:
    uVar10 = uVar13 + 1;
    istreambuf_iterator<char,std::char_traits<char>>::operator++
              ((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
    auVar14 = local_80;
    goto LAB_00206a40;
  case (ctype)0x74:
    cVar6 = (ctype)FUN_001debe0((istreambuf_iterator<char,std::char_traits<char>> *)local_80);
    cVar5 = pcVar8[(ulong)(byte)cVar6 + 0x139];
    if (cVar5 == (ctype)0x0) {
      cVar5 = cVar6;
      if (*(code **)(*(long *)pcVar8 + 0x40) != ctype<char>::do_narrow) {
        cVar5 = (ctype)(**(code **)(*(long *)pcVar8 + 0x40))(pcVar8,cVar6,0);
      }
      if (cVar5 == (ctype)0x0) goto switchD_00206bc0_caseD_45;
      pcVar8[(ulong)(byte)cVar6 + 0x139] = cVar5;
    }
    if (cVar5 == (ctype)0x9) goto LAB_00206f24;
switchD_00206bc0_caseD_45:
    local_68 = local_68 | 4;
    auVar14 = local_80;
    break;
  case (ctype)0x78:
    goto switchD_00206bc0_caseD_78;
  }
  uVar10 = uVar13 + 1;
  goto LAB_00206a40;
switchD_00206bc0_caseD_78:
  uVar10 = uVar13 + 1;
  auVar14 = _M_extract_via_format
                      (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,uStack_88,
                       param_6,&local_68,param_8,*(undefined8 *)(*(long *)(this + 0x10) + 0x10));
  goto LAB_00206a40;
}

