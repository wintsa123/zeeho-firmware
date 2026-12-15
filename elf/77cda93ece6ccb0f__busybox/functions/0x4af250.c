// 功能：功能未能确认；检查 param_7 与掩码 0x11 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004af250
// address: 0x4af250
// body: available
// range: 0x4af250-0x4af8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_004af250(char *param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                   uint param_6,uint param_7)

{
  long lVar1;
  char *pcVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined4 uVar13;
  long lVar14;
  int *piVar15;
  char *pcVar16;
  code *pcVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  long lVar24;
  long lVar25;
  int local_4;
  
  uVar11 = DAT_00526d70;
  lVar25 = (long)param_3;
  pcVar23 = (char *)0x0;
  if (param_4 - 0xdU < 2) {
    for (pcVar23 = param_1; cVar3 = *pcVar23, cVar3 != '\0'; pcVar23 = pcVar23 + 1) {
      if (cVar3 == '/') {
        *pcVar23 = '\0';
        goto LAB_004af2e8;
      }
      if ((cVar3 == -0x7f) && (pcVar23[1] != '\0')) {
        pcVar23 = pcVar23 + 1;
      }
    }
    pcVar23 = (char *)0x0;
  }
LAB_004af2e8:
  uVar13 = 0x12;
  if (param_4 - 4U < 2 || param_4 == 0xc) {
    uVar13 = 2;
  }
  FUN_004aed14(param_1,uVar13);
  local_4 = -1;
  if (pcVar23 != (char *)0x0) {
    local_4 = (int)DAT_00526d80 - ((int)*(undefined8 *)(DAT_00529368 + 8) + param_3);
    DAT_00526d80 = FUN_004abc18(0x2f);
    FUN_004aed14(pcVar23 + 1,2);
    *pcVar23 = '/';
  }
  DAT_00526d80 = FUN_004abc18(0,DAT_00526d80);
  lVar1 = DAT_00529368;
  lVar24 = *(long *)(DAT_00529368 + 8);
  lVar14 = (long)param_5;
  pcVar23 = (char *)(lVar24 + lVar14);
  DAT_00526d70 = uVar11;
  if (param_4 == 5) {
    FUN_004a90a4(param_2,pcVar23);
    goto LAB_004af55c;
  }
  if (param_4 != 0xc) {
    if (param_4 != 4) {
      iVar7 = (int)DAT_00526d80;
      pcVar23 = (char *)0x0;
LAB_004af580:
      do {
        lVar9 = *(long *)(lVar1 + 8);
        DAT_00526d80 = DAT_00526d80 + (((int)lVar9 + (iVar7 - (int)lVar24)) - (int)DAT_00526d80);
        pcVar16 = (char *)(lVar9 + lVar14);
        lVar9 = lVar9 + lVar25;
        pcVar10 = pcVar16;
        if (((param_7 & 0x11) != 0) &&
           (pcVar10 = (char *)FUN_004ab840(pcVar16,9,0), pcVar16 != pcVar10)) {
          pcVar16 = (char *)(*(long *)(lVar1 + 8) + lVar14);
          lVar9 = DAT_00526d80;
        }
        lVar20 = *(long *)(lVar1 + 8);
        piVar15 = (int *)0x0;
        pcVar2 = (char *)(lVar20 + lVar25);
        if (pcVar23 == (char *)0x0) {
          piVar15 = (int *)0x0;
          if (-1 < local_4) {
            piVar15 = &local_4;
          }
        }
        FUN_004ab840(pcVar2,2,piVar15);
        lVar4 = DAT_00526d80;
        uVar11 = *(undefined8 *)(lVar1 + 8);
        if (1 < param_4 - 0xdU) {
          uVar5 = (int)(param_4 - 6U) >> 1;
          if (uVar5 == (param_4 - 6U & 1)) {
            pcVar17 = FUN_004aaff4;
          }
          else {
            pcVar17 = FUN_004aaf68;
          }
          pcVar23 = (char *)(*pcVar17)(pcVar16,pcVar10,lVar9 + -1,pcVar2,param_7 & 0x11,uVar5);
          if (pcVar23 == (char *)0x0) {
            return (char *)0x0;
          }
          if (uVar5 != 0) {
            FUN_00401640(pcVar16,pcVar23,(long)pcVar2 - (long)pcVar23);
            pcVar23 = pcVar16 + ((long)pcVar2 - (long)pcVar23) + -1;
          }
          *pcVar23 = '\0';
          DAT_00526d80 = DAT_00526d80 + ((int)pcVar23 - (int)DAT_00526d80);
          return pcVar23;
        }
        if ((pcVar23 == (char *)0x0) && (pcVar23 = (char *)(DAT_00529370 + 0x54), -1 < local_4)) {
          pcVar23 = pcVar2 + (long)local_4 + 1;
          pcVar2[local_4] = '\0';
        }
        if (*(char *)(lVar20 + lVar25) == '\0') {
          return (char *)0x0;
        }
        iVar18 = 0;
        do {
          if (pcVar2 + -1 <= pcVar16) goto LAB_004af7fc;
          while (pcVar12 = (char *)FUN_004aaff4(pcVar16,pcVar10,lVar9 + -1,pcVar2,param_7 & 0x11,1),
                pcVar12 == (char *)0x0) {
            lVar20 = *(long *)(lVar1 + 8);
            do {
              DAT_00526d80 = FUN_004abc18(*pcVar16,DAT_00526d80);
              if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
                pcVar12 = pcVar16 + 1;
                pcVar16 = pcVar16 + 1;
                iVar18 = iVar18 + 1;
                DAT_00526d80 = FUN_004abc18(*pcVar12,DAT_00526d80);
              }
              if (lVar20 != *(long *)(lVar1 + 8)) goto LAB_004af580;
              pcVar16 = pcVar16 + 1;
              iVar18 = iVar18 + 1;
              pcVar10 = pcVar10 + 1;
              if (pcVar2 + -1 <= pcVar16) goto LAB_004af7fc;
            } while (*pcVar2 == '*');
          }
          if (param_4 == 0xe) {
            for (; pcVar16 < pcVar12; pcVar16 = pcVar16 + 1) {
              if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
                pcVar16 = pcVar16 + 1;
              }
              pcVar10 = pcVar10 + 1;
            }
          }
          else {
            pcVar16 = pcVar12;
          }
          iVar19 = iVar18;
          for (pcVar12 = pcVar23; *pcVar12 != '\0'; pcVar12 = pcVar12 + 1) {
            lVar20 = *(long *)(lVar1 + 8);
            if (*pcVar12 == '\\' && (param_7 & 0x11) != 0) {
              iVar19 = iVar19 + 1;
              DAT_00526d80 = FUN_004abc18(0x81,DAT_00526d80);
            }
            DAT_00526d80 = FUN_004abc18(*pcVar12,DAT_00526d80);
            if (lVar20 != *(long *)(lVar1 + 8)) goto LAB_004af580;
            iVar19 = iVar19 + 1;
          }
          iVar18 = iVar19;
        } while (param_4 != 0xd);
        lVar9 = 0;
        do {
          pcVar10 = pcVar16 + lVar9;
          iVar18 = iVar19 + (int)lVar9;
          if (*pcVar10 == '\0') {
LAB_004af7fc:
            lVar25 = FUN_004abc18(0,DAT_00526d80);
            pcVar23 = (char *)(*(long *)(lVar1 + 8) + lVar14);
            FUN_00401640(pcVar23,*(long *)(lVar1 + 8) + (long)((int)lVar4 - (int)uVar11),
                         (long)(iVar18 + 1));
            DAT_00526d80 = lVar25 + (((int)pcVar23 + iVar18) - (int)lVar25);
            return pcVar23;
          }
          lVar9 = lVar9 + 1;
          lVar20 = *(long *)(lVar1 + 8);
          DAT_00526d80 = FUN_004abc18(*pcVar10,DAT_00526d80);
        } while (lVar20 == *(long *)(lVar1 + 8));
      } while( true );
    }
    pcVar16 = (char *)(DAT_00529370 + 0x54);
    if (pcVar23 == (char *)0x0) {
      pcVar23 = "parameter not set";
    }
    else if ((*param_1 == -0x7d) && (pcVar23 = "parameter not set", (param_6 >> 4 & 1) != 0)) {
      pcVar16 = " or null";
    }
    FUN_004a8ccc("%.*s: %s%s",((int)param_1 - (int)param_2) + -1,param_2,pcVar23,pcVar16);
  }
  lVar1 = lVar24 + lVar25;
  puVar8 = (undefined1 *)FUN_00401f70(lVar1,0x3a);
  if (puVar8 != (undefined1 *)0x0) {
    *puVar8 = 0;
  }
  uVar5 = FUN_004ab120(lVar1);
  if (puVar8 != (undefined1 *)0x0) {
    *puVar8 = 0x3a;
  }
  uVar21 = ((int)lVar1 - (int)pcVar23) - 1;
  if ((param_7 & 0x11) != 0) {
    for (pcVar16 = pcVar23; pcVar16 < (char *)(lVar1 + -1); pcVar16 = pcVar16 + 1) {
      if (*pcVar16 == -0x7f) {
        uVar21 = uVar21 - 1;
        pcVar16 = pcVar16 + 1;
      }
    }
  }
  pcVar16 = (char *)(lVar1 + 1);
  pcVar10 = pcVar16;
  if (*(char *)(lVar24 + lVar25) == ':') {
LAB_004af4bc:
    uVar6 = FUN_004ab120(pcVar16);
  }
  else {
    while( true ) {
      pcVar16 = pcVar10 + 1;
      cVar3 = *pcVar10;
      if (cVar3 == '\0' || cVar3 == ':') break;
      pcVar10 = pcVar16;
    }
    uVar6 = uVar21;
    if (cVar3 == ':') goto LAB_004af4bc;
  }
  uVar22 = uVar5 + uVar21;
  if (-1 < (int)uVar5) {
    uVar22 = uVar5;
  }
  if (uVar22 < uVar21) {
    if ((int)uVar6 < 0) {
      uVar6 = uVar6 + (uVar21 - uVar22);
    }
  }
  else {
    uVar22 = 0;
    uVar6 = 0;
  }
  pcVar16 = pcVar23;
  if (uVar21 - uVar22 < uVar6) {
    uVar6 = uVar21 - uVar22;
  }
  for (; uVar22 != 0; uVar22 = uVar22 - 1) {
    if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
      pcVar16 = pcVar16 + 1;
    }
    pcVar16 = pcVar16 + 1;
  }
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    if (((param_7 & 0x11) != 0) && (*pcVar16 == -0x7f)) {
      *pcVar23 = -0x7f;
      pcVar16 = pcVar16 + 1;
      pcVar23 = pcVar23 + 1;
    }
    cVar3 = *pcVar16;
    pcVar16 = pcVar16 + 1;
    *pcVar23 = cVar3;
    pcVar23 = pcVar23 + 1;
  }
  *pcVar23 = '\0';
LAB_004af55c:
  DAT_00526d80 = DAT_00526d80 + ((int)pcVar23 - (int)DAT_00526d80);
  return pcVar23;
}

