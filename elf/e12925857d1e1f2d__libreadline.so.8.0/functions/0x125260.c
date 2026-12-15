// 功能：功能未能确认；可见对 xmalloc、xrealloc 的调用。
// rea decompile_all
// name: FUN_00125260
// address: 0x125260
// body: available
// range: 0x125260-0x125973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00125260(char *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  size_t sVar11;
  long lVar12;
  char *pcVar13;
  char *pcVar14;
  long lVar15;
  uint uVar16;
  int iVar17;
  ulong uVar18;
  char *extraout_x8;
  char *extraout_x8_00;
  int extraout_w9;
  ulong extraout_x9;
  ulong uVar19;
  int local_4;
  
  if (DAT_001534f0 <= DAT_001534a0 + 1) {
    if (DAT_001534a8 == 0) {
      DAT_001534f0 = 0x14;
      DAT_001534a8 = xmalloc(0x14);
    }
    else {
      DAT_001534f0 = DAT_001534f0 + 0x14;
      DAT_001534a8 = xrealloc(DAT_001534a8,(long)DAT_001534f0);
    }
  }
  lVar12 = (long)DAT_001534a0;
  DAT_001534a0 = DAT_001534a0 + 1;
  *(char *)(DAT_001534a8 + lVar12) = _rl_parsing_conditionalized_out;
  if (_rl_parsing_conditionalized_out != '\0') {
    return 0;
  }
  sVar11 = strlen(param_1);
  bVar6 = false;
  local_4 = 0;
  lVar12 = 0;
  do {
    cVar3 = param_1[lVar12];
    pcVar13 = param_1 + lVar12;
    iVar7 = (int)lVar12;
    if (cVar3 == '\0') {
      if (bVar6) {
        local_4 = iVar7;
      }
      goto LAB_00125348;
    }
    lVar12 = lVar12 + 1;
    bVar6 = true;
  } while (cVar3 != '\t' && cVar3 != ' ');
  *pcVar13 = '\0';
  local_4 = iVar7 + 1;
LAB_00125348:
  pcVar13 = rl_terminal_name;
  if ((rl_terminal_name != (char *)0x0) && (iVar7 = strncasecmp(param_1,"term=",5), iVar7 == 0)) {
    sVar11 = strlen(pcVar13);
    pcVar13 = (char *)xmalloc(sVar11 + 1);
    pcVar13 = strcpy(pcVar13,rl_terminal_name);
    pcVar14 = strchr(pcVar13,0x2d);
    if (pcVar14 != (char *)0x0) {
      *pcVar14 = '\0';
    }
    iVar7 = strcasecmp(param_1 + 5,pcVar13);
    bVar6 = false;
    if (iVar7 != 0) {
      iVar7 = strcasecmp(param_1 + 5,rl_terminal_name);
      bVar6 = iVar7 != 0;
    }
    _rl_parsing_conditionalized_out = bVar6;
    xfree(pcVar13);
    return 0;
  }
  iVar7 = strncasecmp(param_1,"mode=",5);
  if (iVar7 == 0) {
    iVar7 = strcasecmp(param_1 + 5,"emacs");
    if (iVar7 == 0) {
      iVar7 = 1;
    }
    else {
      iVar7 = strcasecmp(param_1 + 5,"vi");
      iVar7 = -(uint)(iVar7 != 0);
    }
    bVar6 = rl_editing_mode == iVar7;
LAB_00125450:
    _rl_parsing_conditionalized_out = !bVar6;
    goto switchD_001256ec_default;
  }
  iVar7 = strncasecmp(param_1,"version",7);
  iVar8 = (int)sVar11;
  if (iVar7 != 0) {
    iVar7 = strcasecmp(param_1,rl_readline_name);
    if (iVar7 == 0) {
      _rl_parsing_conditionalized_out = 0;
      return 0;
    }
    iVar7 = FUN_00122664(param_1);
    if (iVar7 < 0) {
      iVar9 = FUN_001226cc(param_1);
      if (iVar9 < 0) {
        _rl_parsing_conditionalized_out = true;
        goto switchD_001256ec_default;
      }
    }
    else {
      iVar9 = -1;
    }
    _rl_parsing_conditionalized_out = 1;
    if (iVar7 < 0) {
      if (iVar9 == -1) {
        pcVar13 = (char *)0x0;
      }
      else {
        pcVar13 = (&PTR_s_bell_style_0014b440)[(long)iVar9 * 3];
      }
    }
    else {
      pcVar13 = (&PTR_s_bind_tty_special_chars_0014c050)[(long)iVar7 * 3];
    }
    sVar11 = strlen(pcVar13);
    if (((0 < local_4) && (local_4 <= iVar8)) && (param_1[(long)local_4 + -1] == '\0')) {
      param_1[(long)local_4 + -1] = ' ';
    }
    local_4 = (int)sVar11;
    param_1[iVar8] = '\0';
    lVar12 = (long)local_4;
    uVar10 = 0;
    while( true ) {
      cVar3 = param_1[lVar12];
      pcVar14 = param_1 + lVar12;
      uVar16 = (uint)(cVar3 == ' ');
      if (cVar3 == '\t') {
        uVar16 = 1;
      }
      uVar18 = (ulong)uVar16;
      if (uVar16 == 0) break;
      lVar12 = lVar12 + 1;
      uVar10 = uVar16;
    }
    if (uVar10 != 0) {
      local_4 = (int)lVar12;
    }
    if (cVar3 == '!' || cVar3 == '=') {
      iVar7 = FUN_00122348(param_1,&local_4);
      pcVar14 = extraout_x8_00;
      if (iVar7 - 1U < 2) {
        lVar12 = (long)local_4;
        while( true ) {
          cVar3 = param_1[lVar12];
          iVar8 = (int)lVar12;
          pcVar14 = param_1 + lVar12;
          if (cVar3 == '\0') break;
          lVar12 = lVar12 + 1;
          uVar10 = (uint)(cVar3 == ' ');
          if (cVar3 == '\t') {
            uVar10 = 1;
          }
          if (uVar10 == 0) {
            if ((int)uVar18 != 0) {
              local_4 = iVar8;
            }
            lVar12 = (long)local_4;
            iVar8 = 0;
            goto LAB_001258cc;
          }
          uVar18 = (ulong)uVar10;
        }
        if ((int)uVar18 != 0) {
          local_4 = iVar8;
        }
        pcVar13 = "argument expected, found `%s\'";
        goto LAB_00125520;
      }
    }
    else if (cVar3 == '\0') {
      pcVar14 = "end-of-line";
    }
    pcVar13 = "equality comparison operator expected, found `%s\'";
    goto LAB_00125520;
  }
  _rl_parsing_conditionalized_out = 1;
  if ((0 < local_4 && local_4 <= iVar8) && (param_1[(long)local_4 + -1] == '\0')) {
    param_1[(long)local_4 + -1] = ' ';
  }
  param_1[iVar8] = '\0';
  local_4 = 7;
  lVar12 = 7;
  uVar10 = 0;
  while( true ) {
    cVar3 = param_1[lVar12];
    pcVar14 = param_1 + lVar12;
    uVar16 = (uint)(cVar3 == ' ');
    if (cVar3 == '\t') {
      uVar16 = 1;
    }
    uVar18 = (ulong)uVar16;
    if (uVar16 == 0) break;
    lVar12 = lVar12 + 1;
    uVar10 = uVar16;
  }
  if (uVar10 != 0) {
    local_4 = (int)lVar12;
  }
  if ((cVar3 != '!') && (2 < (byte)(cVar3 - 0x3cU))) {
    if (cVar3 == '\0') {
      pcVar14 = "end-of-line";
    }
LAB_00125514:
    pcVar13 = "comparison operator expected, found `%s\'";
LAB_00125520:
    FUN_00122900(pcVar13,pcVar14);
    return 0;
  }
  iVar8 = FUN_00122348(param_1,&local_4);
  iVar7 = (int)extraout_x9;
  pcVar14 = extraout_x8;
  if (iVar8 < 1) goto LAB_00125514;
  lVar12 = (long)local_4;
  bVar6 = false;
  while( true ) {
    cVar3 = param_1[lVar12];
    iVar9 = (int)lVar12;
    pcVar14 = param_1 + lVar12;
    if (cVar3 == '\0') break;
    lVar12 = lVar12 + 1;
    if (cVar3 != '\t' && cVar3 != ' ') {
      if (bVar6) {
        local_4 = iVar9;
      }
      goto LAB_00125564;
    }
    bVar6 = cVar3 == '\t' || cVar3 == ' ';
  }
  if (bVar6) {
    local_4 = iVar9;
  }
LAB_00125564:
  if (9 < (byte)(cVar3 - 0x30U)) {
LAB_001255d4:
    pcVar13 = "numeric argument expected, found `%s\'";
    goto LAB_00125520;
  }
  bVar6 = false;
  iVar9 = 0;
  lVar12 = (long)local_4;
  while( true ) {
    uVar10 = (byte)param_1[lVar12] - 0x30;
    if (9 < (uVar10 & 0xff)) break;
    iVar9 = uVar10 + iVar9 * 10;
    bVar6 = true;
    lVar12 = lVar12 + 1;
  }
  if (bVar6) {
    local_4 = (int)lVar12;
  }
  if ((byte)param_1[lVar12] == 0x2e) {
    cVar3 = param_1[lVar12 + 1];
    bVar6 = 9 < (byte)(cVar3 - 0x30U);
    bVar5 = cVar3 != '\0' && bVar6;
    if (cVar3 != '\0' && bVar6) goto LAB_001255d4;
    local_4 = (int)lVar12 + 1;
    lVar12 = (long)local_4;
    uVar19 = extraout_x9;
    while( true ) {
      iVar7 = (int)uVar19;
      pbVar1 = (byte *)(param_1 + lVar12);
      iVar4 = (int)lVar12;
      lVar12 = lVar12 + 1;
      if (9 < (*pbVar1 - 0x30 & 0xff)) break;
      uVar19 = (ulong)((*pbVar1 - 0x30) + iVar7 * 10);
      bVar5 = true;
    }
    if (bVar5) {
      local_4 = iVar4;
    }
  }
  lVar15 = (long)local_4;
  lVar12 = lVar15;
  do {
    cVar3 = param_1[lVar12];
    iVar4 = (int)lVar12;
    iVar17 = (int)uVar18;
    if (cVar3 == '\0') {
      if (iVar17 != 0) {
        local_4 = iVar4;
      }
      goto LAB_0012566c;
    }
    lVar12 = lVar12 + 1;
    uVar10 = (uint)(cVar3 == ' ');
    if (cVar3 == '\t') {
      uVar10 = 1;
    }
    uVar18 = (ulong)uVar10;
  } while (uVar10 != 0);
  if (iVar17 != 0) {
    local_4 = iVar4;
  }
LAB_0012566c:
  if (cVar3 != '#' && cVar3 != '\0') {
    pcVar13 = "trailing garbage on line: `%s\'";
    pcVar14 = param_1 + lVar15;
    goto LAB_00125520;
  }
  iVar7 = iVar7 + iVar9 * 10;
  switch(iVar8) {
  case 1:
    _rl_parsing_conditionalized_out = iVar7 == 0x50;
    goto switchD_001256ec_default;
  case 2:
    bVar6 = iVar7 == 0x50;
    goto LAB_00125450;
  case 3:
    bVar5 = SBORROW4(iVar7,0x4f);
    iVar8 = iVar7 + -0x4f;
    bVar6 = iVar7 == 0x4f;
    break;
  case 4:
    bVar5 = SBORROW4(iVar7,0x50);
    iVar8 = iVar7 + -0x50;
    bVar6 = iVar7 == 0x50;
    break;
  case 5:
    bVar5 = SBORROW4(iVar7,0x50);
    iVar8 = iVar7 + -0x50;
    bVar6 = iVar7 == 0x50;
    goto LAB_00125720;
  case 6:
    bVar5 = SBORROW4(iVar7,0x4f);
    iVar8 = iVar7 + -0x4f;
    bVar6 = iVar7 == 0x4f;
LAB_00125720:
    _rl_parsing_conditionalized_out = !bVar6 && iVar8 < 0 == bVar5;
  default:
    goto switchD_001256ec_default;
  }
  _rl_parsing_conditionalized_out = bVar6 || iVar8 < 0 != bVar5;
switchD_001256ec_default:
  return 0;
LAB_001258cc:
  cVar3 = param_1[lVar12];
  pcVar2 = param_1 + lVar12;
  iVar9 = (int)lVar12;
  if (cVar3 == '\0') {
    if (iVar8 != 0) {
      local_4 = iVar9;
    }
LAB_001258e4:
    *pcVar2 = '\0';
    pcVar13 = (char *)rl_variable_value(pcVar13);
    if (iVar7 == 1) {
      iVar7 = strcasecmp(pcVar13,pcVar14);
      _rl_parsing_conditionalized_out = iVar7 != 0;
    }
    else {
      iVar7 = strcasecmp(pcVar13,pcVar14);
      _rl_parsing_conditionalized_out = iVar7 == 0;
    }
    param_1[local_4] = cVar3;
    return 0;
  }
  lVar12 = lVar12 + 1;
  if (cVar3 == ' ' || cVar3 == '\t') {
    if (iVar8 != 0) {
      local_4 = iVar9;
    }
    goto LAB_001258e4;
  }
  iVar8 = extraout_w9;
  goto LAB_001258cc;
}

