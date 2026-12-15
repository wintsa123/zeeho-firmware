// 功能：功能未能确认；可见对 SUB84、wcslen 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::_M_extract_via_format
// address: 0x3c7720
// body: available
// range: 0x3c7720-0x3c81bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::_M_extract_via_format(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
_M_extract_via_format
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,long param_6,uint *param_7,int *param_8,wchar_t *param_9)

{
  wchar_t wVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  wchar_t wVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar4;
  __timepunct *this;
  ctype *pcVar9;
  size_t sVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [12];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80 [12];
  undefined4 uStack_74;
  uint local_68;
  int local_64;
  wchar_t *local_60;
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
  this = use_facet<std::__timepunct<wchar_t>>((locale *)(param_6 + 0xd0));
  pcVar9 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  sVar10 = wcslen(param_9);
  auVar15._8_4_ = local_80._8_4_;
  auVar15._0_8_ = local_80._0_8_;
  local_68 = 0;
  uVar14 = 0;
LAB_003c77b4:
  local_80 = auVar15;
  bVar3 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80,
                     (istreambuf_iterator *)&local_90);
  if ((uVar14 < sVar10 & (bVar3 ^ 1)) == 0) {
    if (local_68 != 0 || uVar14 != sVar10) {
LAB_003c78b0:
      *param_7 = *param_7 | 4;
    }
    auVar2._12_4_ = uStack_74;
    auVar2._0_12_ = local_80;
    return auVar2;
  }
  if (local_68 != 0) goto LAB_003c78b0;
  uVar13 = uVar14 + 1;
  cVar4 = (**(code **)(*(long *)pcVar9 + 0x60))(pcVar9,param_9[uVar14],0);
  if (cVar4 != '%') goto code_r0x003c780c;
  cVar4 = (**(code **)(*(long *)pcVar9 + 0x60))(pcVar9,param_9[uVar14 + 1],0);
  local_64 = 0;
  if (cVar4 == 'E' || cVar4 == 'O') {
    uVar13 = uVar14 + 2;
    cVar4 = (**(code **)(*(long *)pcVar9 + 0x60))(pcVar9,param_9[uVar14 + 2],0);
  }
  switch(cVar4) {
  case 'A':
    lVar12 = *(long *)(this + 0x10);
    local_60 = *(wchar_t **)(lVar12 + 0x58);
    local_58 = *(undefined8 *)(lVar12 + 0x60);
    local_50 = *(undefined8 *)(lVar12 + 0x68);
    local_48 = *(undefined8 *)(lVar12 + 0x70);
    local_40 = *(undefined8 *)(lVar12 + 0x78);
    local_38 = *(undefined8 *)(lVar12 + 0x80);
    local_30 = *(undefined8 *)(lVar12 + 0x88);
    auVar15 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,7,param_6,&local_68);
    goto joined_r0x003c7f40;
  case 'B':
    __timepunct<wchar_t>::_M_months((__timepunct<wchar_t> *)this,&local_60);
    auVar15 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,0xc,param_6,&local_68);
    goto joined_r0x003c7f90;
  case 'C':
  case 'Y':
  case 'y':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,9999,4,param_6,&local_68);
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      iVar6 = local_64 + -0x76c;
      if (local_64 < 0) {
        iVar6 = local_64 + 100;
      }
      param_8[5] = iVar6;
      goto LAB_003c77b4;
    }
    break;
  case 'D':
    uVar14 = uVar13 + 1;
    (**(code **)(*(long *)pcVar9 + 0x58))(pcVar9,"%m/%d/%y",&DAT_0042e1b1,&local_60);
    auVar15 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,&local_60);
    goto LAB_003c77b4;
  default:
    goto switchD_003c78f4_caseD_45;
  case 'H':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,0x17,2,param_6,&local_68);
    goto joined_r0x003c7bac;
  case 'I':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,1,0xc,2,param_6,&local_68);
joined_r0x003c7bac:
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      param_8[2] = local_64;
      goto LAB_003c77b4;
    }
    break;
  case 'M':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,0x3b,2,param_6,&local_68);
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      param_8[1] = local_64;
      goto LAB_003c77b4;
    }
    break;
  case 'R':
    uVar14 = uVar13 + 1;
    (**(code **)(*(long *)pcVar9 + 0x58))(pcVar9,"%H:%M",&DAT_0042e1be,&local_60);
    auVar15 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,&local_60);
    goto LAB_003c77b4;
  case 'S':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,0,0x3c,2,param_6,&local_68);
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      *param_8 = local_64;
      goto LAB_003c77b4;
    }
    break;
  case 'T':
    uVar14 = uVar13 + 1;
    (**(code **)(*(long *)pcVar9 + 0x58))(pcVar9,"%H:%M:%S",&DAT_0042e1c9,&local_60);
    auVar15 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,&local_60);
    goto LAB_003c77b4;
  case 'X':
    uVar14 = uVar13 + 1;
    auVar15 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,
                         *(undefined8 *)(*(long *)(this + 0x10) + 0x20));
    goto LAB_003c77b4;
  case 'Z':
    uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
    cVar4 = (**(code **)(*(long *)pcVar9 + 0x10))(pcVar9,0x100,uVar8);
    if (cVar4 == '\0') goto switchD_003c78f4_caseD_45;
    auVar15 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_60,&__timepunct_cache<wchar_t>::_S_timezones,0xe,
                              param_6,&local_68);
    local_80 = auVar15;
    cVar4 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80,
                       (istreambuf_iterator *)&local_90);
    auVar15 = local_80;
    if (((cVar4 == '\0') && (local_68 == 0)) && ((int)local_60 == 0)) {
      iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                        ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      iVar7 = (**(code **)(*(long *)pcVar9 + 0x50))(pcVar9,0x2d);
      if (iVar6 != iVar7) {
        iVar6 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
        iVar7 = (**(code **)(*(long *)pcVar9 + 0x50))(pcVar9,0x2b);
        auVar15 = local_80;
        if (iVar6 != iVar7) break;
      }
      auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               uStack_88,&local_60,0,0x17,2,param_6,&local_68);
      uVar14 = uVar13 + 1;
      local_80 = auVar15;
      auVar15 = _M_extract_num(param_1,auVar15._0_8_,CONCAT44(uStack_74,auVar15._8_4_),local_90,
                               uStack_88,&local_60,0,0x3b,2,param_6,&local_68);
      goto LAB_003c77b4;
    }
    break;
  case 'a':
    lVar12 = *(long *)(this + 0x10);
    local_60 = *(wchar_t **)(lVar12 + 0x90);
    local_58 = *(undefined8 *)(lVar12 + 0x98);
    local_50 = *(undefined8 *)(lVar12 + 0xa0);
    local_48 = *(undefined8 *)(lVar12 + 0xa8);
    local_40 = *(undefined8 *)(lVar12 + 0xb0);
    local_38 = *(undefined8 *)(lVar12 + 0xb8);
    local_30 = *(undefined8 *)(lVar12 + 0xc0);
    auVar15 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,7,param_6,&local_68);
joined_r0x003c7f40:
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      param_8[6] = local_64;
      goto LAB_003c77b4;
    }
    break;
  case 'b':
  case 'h':
    __timepunct<wchar_t>::_M_months_abbreviated((__timepunct<wchar_t> *)this,&local_60);
    auVar15 = _M_extract_name(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                              uStack_88,&local_64,&local_60,0xc,param_6,&local_68);
joined_r0x003c7f90:
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      param_8[4] = local_64;
      goto LAB_003c77b4;
    }
    break;
  case 'c':
    uVar14 = uVar13 + 1;
    auVar15 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,
                         *(undefined8 *)(*(long *)(this + 0x10) + 0x30));
    goto LAB_003c77b4;
  case 'd':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,1,0x1f,2,param_6,&local_68);
    goto joined_r0x003c80a8;
  case 'e':
    uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
    cVar4 = (**(code **)(*(long *)pcVar9 + 0x10))(pcVar9,0x2000,uVar8);
    if (cVar4 == '\0') {
      auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                               uStack_88,&local_64,10,0x1f,2,param_6,&local_68);
    }
    else {
      puVar11 = (undefined8 *)
                istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
                          ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
      auVar15 = _M_extract_num(param_1,*puVar11,puVar11[1],local_90,uStack_88,&local_64,1,9,1,
                               param_6,&local_68);
    }
joined_r0x003c80a8:
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      param_8[3] = local_64;
      goto LAB_003c77b4;
    }
    break;
  case 'm':
    auVar15 = _M_extract_num(param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                             uStack_88,&local_64,1,0xc,2,param_6,&local_68);
    if (local_68 == 0) {
      uVar14 = uVar13 + 1;
      param_8[4] = local_64 + -1;
      goto LAB_003c77b4;
    }
    break;
  case 'n':
    uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
    cVar4 = (**(code **)(*(long *)pcVar9 + 0x60))(pcVar9,uVar8,0);
    if (cVar4 != '\n') goto switchD_003c78f4_caseD_45;
LAB_003c80dc:
    uVar14 = uVar13 + 1;
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
    auVar15 = local_80;
    goto LAB_003c77b4;
  case 't':
    uVar8 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                      ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
    cVar4 = (**(code **)(*(long *)pcVar9 + 0x60))(pcVar9,uVar8,0);
    if (cVar4 == '\t') goto LAB_003c80dc;
switchD_003c78f4_caseD_45:
    local_68 = local_68 | 4;
    auVar15 = local_80;
    break;
  case 'x':
    uVar14 = uVar13 + 1;
    auVar15 = _M_extract_via_format
                        (param_1,local_80._0_8_,CONCAT44(uStack_74,local_80._8_4_),local_90,
                         uStack_88,param_6,&local_68,param_8,
                         *(undefined8 *)(*(long *)(this + 0x10) + 0x10));
    goto LAB_003c77b4;
  }
  uVar14 = uVar13 + 1;
  goto LAB_003c77b4;
code_r0x003c780c:
  wVar1 = param_9[uVar14];
  wVar5 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                    ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
  uVar14 = uVar13;
  if (wVar1 == wVar5) {
    istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::operator++
              ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)local_80);
    auVar15 = local_80;
  }
  else {
    local_68 = local_68 | 4;
    auVar15 = local_80;
  }
  goto LAB_003c77b4;
}

