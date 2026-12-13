// 功能：功能未能确认；可见对 strstr、atoi 的调用。
// rea decompile_all
// name: FUN_00409c04
// address: 0x409c04
// body: available
// range: 0x409c04-0x40a0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00409c04(long *param_1,char *param_2,char *param_3)

{
  undefined8 uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  size_t sVar20;
  char *pcVar21;
  ulong uVar22;
  long *plVar23;
  undefined1 *local_40;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  plVar23 = *(long **)(*param_1 + 0xc0);
  if (plVar23 == (long *)0x0) {
    return -1;
  }
  if (param_1 != plVar23) {
    FUN_0041654c(param_1,2,"Direct P2P_CONNECT command to %s",(long)plVar23 + 0x54);
    plVar23 = *(long **)(*param_1 + 0xc0);
  }
  iVar5 = FUN_004149cc(param_2,auStack_28);
  if (iVar5 != 0) {
    return -1;
  }
  if (param_2[0x11] != ' ') {
    return -1;
  }
  pcVar21 = param_2 + 0x12;
  pcVar12 = strstr(pcVar21," persistent");
  pcVar13 = strstr(pcVar21," persistent=");
  if (pcVar13 == (char *)0x0) {
    iVar5 = -1;
  }
  else {
    iVar5 = atoi(pcVar13 + 0xc);
    lVar14 = FUN_004108cc(plVar23[0x1c],iVar5);
    if (((lVar14 == 0) || (*(int *)(lVar14 + 0x340) != 2)) || (*(int *)(lVar14 + 0x338) != 3)) {
      FUN_004161dc(2,"CTRL_IFACE: Could not find SSID id=%d for persistent P2P group (GO)",iVar5);
      return -1;
    }
  }
  pcVar13 = strstr(pcVar21," join");
  pcVar15 = strstr(pcVar21," auth");
  pcVar16 = strstr(pcVar21," auto");
  pcVar17 = strstr(pcVar21," provdisc");
  pcVar18 = strstr(param_2," vht");
  if (pcVar18 == (char *)0x0) {
    bVar3 = *(int *)(plVar23[0x1c] + 0x2d4) != 0;
  }
  else {
    bVar3 = true;
  }
  pcVar18 = strstr(param_2," ht40");
  if (pcVar18 == (char *)0x0) {
    bVar4 = bVar3 != false || *(int *)(plVar23[0x1c] + 0x2d0) != 0;
  }
  else {
    bVar4 = true;
  }
  pcVar18 = strstr(pcVar21," go_intent=");
  if (pcVar18 == (char *)0x0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = atoi(pcVar18 + 0xb);
    if (0xf < uVar6) {
      return -1;
    }
  }
  pcVar18 = strstr(pcVar21," freq=");
  if (pcVar18 == (char *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = atoi(pcVar18 + 6);
    if (iVar7 < 1) {
      return -1;
    }
  }
  pcVar18 = strstr(pcVar21," freq2=");
  if (pcVar18 == (char *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = atoi(pcVar18 + 7);
  }
  pcVar18 = strstr(pcVar21," max_oper_chwidth=");
  iVar9 = 0;
  if (pcVar18 != (char *)0x0) {
    iVar9 = atoi(pcVar18 + 0x12);
  }
  iVar9 = FUN_004090bc(iVar9,iVar8);
  if (iVar9 < 0) {
    return -1;
  }
  pcVar18 = strstr(pcVar21," ssid=");
  if (pcVar18 == (char *)0x0) {
    uVar22 = 0;
    local_40 = (undefined1 *)0x0;
  }
  else {
    pcVar18 = pcVar18 + 6;
    pcVar19 = strchr(pcVar18,0x20);
    if (pcVar19 == (char *)0x0) {
      sVar20 = strlen(pcVar18);
      uVar22 = sVar20 >> 1;
    }
    else {
      uVar22 = ((long)pcVar19 - (long)pcVar18) / 2;
    }
    if (0x1f < uVar22 - 1) {
      return -1;
    }
    iVar10 = FUN_00414b54(pcVar18,auStack_20,uVar22);
    if (iVar10 < 0) {
      return -1;
    }
    local_40 = auStack_20;
  }
  iVar10 = strncmp(pcVar21,"pin",3);
  if (iVar10 == 0) {
    iVar10 = 1;
  }
  else {
    iVar10 = strncmp(pcVar21,"pbc",3);
    if (iVar10 == 0) {
      iVar10 = 3;
    }
    else {
      pcVar18 = strstr(pcVar21,"p2ps");
      if (pcVar18 == (char *)0x0) {
        pcVar18 = strchr(pcVar21,0x20);
        if (pcVar18 == (char *)0x0) {
LAB_00409f40:
          iVar10 = 2;
        }
        else {
          *pcVar18 = '\0';
          iVar10 = strncmp(pcVar18 + 1,"display",7);
          if (iVar10 != 0) goto LAB_00409f40;
          iVar10 = 1;
        }
        iVar11 = FUN_0045081c(pcVar21);
        if (iVar11 == 0) {
          builtin_strncpy(param_3,"FAIL-INVALID-PIN\n",0x11);
          return 0x11;
        }
        goto LAB_00409fdc;
      }
      iVar10 = 5;
    }
  }
  pcVar21 = (char *)0x0;
LAB_00409fdc:
  uVar6 = FUN_00430120(plVar23,auStack_28,pcVar21,iVar10,pcVar12 != (char *)0x0,
                       pcVar16 != (char *)0x0,pcVar13 != (char *)0x0,pcVar15 != (char *)0x0,uVar6,
                       iVar7,iVar8,iVar5,pcVar17 != (char *)0x0,bVar4,bVar3,iVar9,local_40,uVar22);
  if (uVar6 == 0xfffffffe) {
    pcVar21 = "FAIL-CHANNEL-UNAVAILABLE\n";
  }
  else {
    if (uVar6 != 0xfffffffd) {
      if ((int)uVar6 < 0) {
        return -1;
      }
      if (pcVar21 == (char *)0x0 && iVar10 == 1) {
        iVar5 = snprintf(param_3,0x1000,"%08d",(ulong)uVar6);
        return iVar5;
      }
      param_3[0] = 'O';
      param_3[1] = 'K';
      param_3[2] = '\n';
      return 3;
    }
    pcVar21 = "FAIL-CHANNEL-UNSUPPORTED\n";
  }
  uVar1 = *(undefined8 *)(pcVar21 + 8);
  *(undefined8 *)param_3 = *(undefined8 *)pcVar21;
  *(undefined8 *)(param_3 + 8) = uVar1;
  cVar2 = pcVar21[0x18];
  *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(pcVar21 + 0x10);
  param_3[0x18] = cVar2;
  return 0x19;
}

