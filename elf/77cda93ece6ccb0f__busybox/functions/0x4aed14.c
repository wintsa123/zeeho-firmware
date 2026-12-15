// 功能：功能未能确认；根据 cVar3 分派处理分支。
// rea decompile_all
// name: FUN_004aed14
// address: 0x4aed14
// body: available
// range: 0x4aed14-0x4af24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004aed14(char *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  undefined *puVar12;
  uint uVar13;
  char *pcVar14;
  long lVar15;
  long lVar16;
  undefined8 local_d0;
  int local_c8;
  undefined1 auStack_98 [24];
  int local_80;
  int local_7c;
  
  uVar1 = param_2 & 0xc0;
  puVar12 = &UNK_0050c675;
  if ((param_2 >> 2 & 1) == 0) {
    puVar12 = &UNK_0050c677;
  }
  else if ((param_2 >> 5 & 1) != 0) {
    puVar12 = &DAT_0050c676;
  }
  uVar13 = 0;
  if ((param_2 >> 1 & 1) == 0) goto LAB_004aee7c;
  param_2 = param_2 & 0xfffffffd;
LAB_004aed6c:
  if (*param_1 != '~') goto LAB_004aee7c;
  pcVar14 = param_1;
  while( true ) {
    bVar2 = pcVar14[1];
    if (bVar2 == 0) break;
    if (bVar2 == 0x81) goto LAB_004aee7c;
    if (bVar2 < 0x82) {
      if ((bVar2 == 0x2f) || ((bVar2 == 0x3a && ((param_2 & 4) != 0)))) break;
    }
    else {
      if (bVar2 == 0x83) break;
      if (bVar2 == 0x88) goto LAB_004aee7c;
    }
    pcVar14 = pcVar14 + 1;
  }
  pcVar14[1] = '\0';
  if (param_1[1] == '\0') {
    pcVar7 = (char *)FUN_004ad44c(&DAT_0050cb10);
LAB_004aee04:
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      pcVar14[1] = bVar2;
      uVar8 = FUN_00401240(pcVar7);
      FUN_004ab6f4(pcVar7,uVar8,2,param_2 & 0x11);
      param_1 = pcVar14 + 1;
      goto LAB_004aee7c;
    }
  }
  else {
    lVar15 = FUN_00444700(param_1 + 1);
    if (lVar15 != 0) {
      pcVar7 = *(char **)(lVar15 + 0x20);
      goto LAB_004aee04;
    }
  }
  pcVar14[1] = bVar2;
LAB_004aee7c:
  lVar16 = DAT_00529368;
  lVar15 = 0;
  iVar6 = (int)DAT_00526d80 - (int)*(undefined8 *)(DAT_00529368 + 8);
LAB_004aeea4:
  do {
    lVar9 = FUN_00439e18(param_1 + lVar15,puVar12);
    lVar15 = lVar15 + lVar9;
    cVar3 = param_1[lVar15];
    if ((cVar3 != '\0') && (-1 < cVar3 || cVar3 == -0x79)) {
      lVar15 = lVar15 + 1;
    }
    iVar5 = iVar6;
    if (lVar15 != 0) {
      uVar8 = FUN_004ab3ec(lVar15,DAT_00526d80);
      DAT_00526d80 = (char *)FUN_0043b060(uVar8,param_1,lVar15);
      lVar9 = (long)DAT_00526d80 - *(long *)(lVar16 + 8);
      iVar5 = (int)lVar9;
      if (iVar6 < iVar5 && (uVar1 == 0x40 && uVar13 == 0)) {
        FUN_004a88e4(iVar6,lVar9,0);
      }
    }
    iVar6 = iVar5;
    param_1 = param_1 + lVar15 + 1;
    if (cVar3 == ':') {
LAB_004aef78:
      pcVar14 = param_1 + -1;
      param_1 = param_1 + -1;
      if (*pcVar14 == '~') goto LAB_004aed6c;
    }
    else {
      if (cVar3 != '=') {
        if (cVar3 == '\0') {
switchD_004aefac_caseD_83:
          return;
        }
        switch(cVar3) {
        case -0x7f:
          iVar6 = iVar6 + 1;
          lVar15 = 1;
          break;
        case -0x7e:
          goto switchD_004aefac_caseD_82;
        case -0x7d:
          goto switchD_004aefac_caseD_83;
        case -0x7c:
          lVar16 = DAT_00526d70[1];
          *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
          lVar15 = DAT_00529368;
          uVar10 = (long)DAT_00526d80 - *(long *)(DAT_00529368 + 8);
          local_c8 = (int)uVar10;
          FUN_004a93e4(auStack_98,(long)local_c8);
          if (lVar16 == 0) {
            iVar6 = -1;
            local_d0 = 0;
          }
          else {
            iVar6 = FUN_0045f060(&local_80);
            if (iVar6 < 0) {
              FUN_004a8ccc("can\'t create pipe: %m");
            }
            local_d0 = FUN_004ab18c(1);
            iVar6 = FUN_004aced4(local_d0,lVar16,2);
            if (iVar6 == 0) {
              FUN_004a8338();
              FUN_004024f0(local_80);
              if (local_7c != 1) {
                FUN_004a921c(local_7c,1);
                FUN_004024f0(local_7c);
              }
              *(undefined1 *)(DAT_00529370 + 0x55) = 0;
              FUN_004a8540();
              FUN_004aea68(lVar16,1);
            }
            FUN_004024f0(local_7c);
            iVar6 = local_80;
          }
          FUN_004a8b08(auStack_98);
          goto LAB_004af0e8;
        default:
          goto switchD_004aefac_caseD_85;
        case -0x79:
          pcVar7 = *(char **)(lVar16 + 8);
          param_1 = param_1 + -1;
          pcVar14 = DAT_00526d80 + -2;
          DAT_00526d80[-1] = '\0';
          goto LAB_004af19c;
        case -0x78:
          if ((uVar13 == 0) && (iVar5 = FUN_00401540(param_1,&DAT_0050c67f,5), iVar5 == 0)) {
            lVar15 = FUN_004af8e0(param_1 + 1,param_2 | 0x80);
            param_1 = (char *)(lVar15 + 1);
            goto LAB_004aee7c;
          }
          uVar13 = uVar13 ^ 0x80;
          lVar15 = 0;
        }
        if ((param_2 & 0x11) != 0) {
          param_1 = param_1 + -1;
          lVar15 = lVar15 + 1;
          iVar6 = iVar6 + 1;
        }
        goto LAB_004aeea4;
      }
      if ((param_2 >> 5 & 1) == 0) {
        param_2 = param_2 | 0x20;
        puVar12 = puVar12 + 1;
        goto LAB_004aef78;
      }
      param_1 = param_1 + -1;
    }
switchD_004aefac_caseD_85:
    lVar15 = 0;
  } while( true );
LAB_004af19c:
  for (; *pcVar14 != -0x7a; pcVar14 = pcVar14 + -1) {
  }
  pcVar11 = pcVar14;
  do {
    uVar10 = (long)pcVar14 - (long)pcVar11;
    if (pcVar11 <= pcVar7) break;
    pcVar11 = pcVar11 + -1;
  } while (*pcVar11 == -0x7f);
  if ((uVar10 & 1) != 0) {
    pcVar14 = pcVar14 + ~(long)(int)uVar10;
    goto LAB_004af19c;
  }
  uVar10 = (long)pcVar14 - (long)pcVar7;
  FUN_004a895c(uVar10 & 0xffffffff);
  DAT_00526d80 = pcVar14;
  if ((param_2 & 0x11) != 0) {
    FUN_004ab840(pcVar14 + 1,0,0);
  }
  FUN_004ab0c4(pcVar14 + 1);
  iVar6 = FUN_004ab7f4();
  if ((param_2 & 0x80) == 0 && uVar13 == 0) {
    FUN_004a88e4(uVar10 & 0xffffffff,iVar6 + (int)uVar10,0);
  }
  goto LAB_004aee7c;
LAB_004af0e8:
  if (iVar6 < 0) goto LAB_004af134;
  iVar5 = FUN_004c9a3c(iVar6,&local_80,0x80);
  if (iVar5 < 1) {
    FUN_004024f0(iVar6);
    lVar16 = DAT_00529370;
    uVar4 = FUN_004aaa70(local_d0);
    *(undefined1 *)(lVar16 + 1) = uVar4;
    goto LAB_004af134;
  }
  FUN_004ab6f4(&local_80,(long)iVar5,(param_2 & 0x80 | uVar13) >> 7,param_2 & 0x11);
  goto LAB_004af0e8;
LAB_004af134:
  FUN_004a8358();
  for (; (*(char **)(lVar15 + 8) < DAT_00526d80 && (DAT_00526d80[-1] == '\n'));
      DAT_00526d80 = DAT_00526d80 + -1) {
  }
  if ((param_2 & 0x80) == 0 && uVar13 == 0) {
    FUN_004a88e4(uVar10 & 0xffffffff,(int)DAT_00526d80 - (int)*(char **)(lVar15 + 8));
  }
  DAT_00526d70 = (long *)*DAT_00526d70;
  goto LAB_004aee7c;
switchD_004aefac_caseD_82:
  param_1 = (char *)FUN_004af8e0(param_1,param_2 | uVar13);
  goto LAB_004aee7c;
}

