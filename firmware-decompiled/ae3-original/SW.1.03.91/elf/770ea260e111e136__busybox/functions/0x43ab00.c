// 功能：功能未能确认；可见对 strlen、getpwnam 的调用。
// rea decompile_all
// name: FUN_0043ab00
// address: 0x43ab00
// body: available
// range: 0x43ab00-0x43b053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0043ab00(char *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  size_t sVar9;
  passwd *ppVar10;
  char *pcVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  char *__reject;
  uint uVar15;
  long lVar16;
  char *pcVar17;
  undefined8 local_d0;
  int local_c8;
  undefined1 auStack_98 [24];
  int local_80;
  int local_7c;
  
  uVar1 = param_2 & 0xc0;
  if ((param_2 >> 2 & 1) == 0) {
    __reject = &UNK_004a369c;
  }
  else {
    __reject = &UNK_004a369a;
    if ((param_2 & 0x20) != 0) {
      __reject = &DAT_004a369b;
    }
  }
  uVar15 = param_2 & 2;
  if ((param_2 >> 1 & 1) == 0) goto LAB_0043abcc;
  param_2 = param_2 & 0xfffffffd;
  uVar15 = 0;
LAB_0043ab54:
  if (*param_1 != '~') goto LAB_0043abcc;
  pcVar11 = param_1;
  while( true ) {
    bVar2 = pcVar11[1];
    if (bVar2 == 0) break;
    if (bVar2 == 0x81) goto LAB_0043abcc;
    if (bVar2 < 0x82) {
      if ((bVar2 == 0x2f) || ((bVar2 == 0x3a && ((param_2 & 4) != 0)))) break;
    }
    else {
      if (bVar2 == 0x83) break;
      if (bVar2 == 0x88) goto LAB_0043abcc;
    }
    pcVar11 = pcVar11 + 1;
  }
  pcVar11[1] = '\0';
  if (param_1[1] == '\0') {
    pcVar8 = (char *)FUN_00437fec(&DAT_0049adab);
LAB_0043ace8:
    if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
      pcVar11[1] = bVar2;
      sVar9 = strlen(pcVar8);
      FUN_004362c8(pcVar8,sVar9,2,param_2 & 0x11);
      param_1 = pcVar11 + 1;
      goto LAB_0043abcc;
    }
  }
  else {
    ppVar10 = getpwnam(param_1 + 1);
    if (ppVar10 != (passwd *)0x0) {
      pcVar8 = ppVar10->pw_dir;
      goto LAB_0043ace8;
    }
  }
  pcVar11[1] = bVar2;
LAB_0043abcc:
  lVar16 = DAT_004be058;
  lVar14 = 0;
  iVar6 = (int)DAT_004bde98 - (int)*(undefined8 *)(DAT_004be058 + 8);
  do {
    sVar9 = strcspn(param_1 + lVar14,__reject);
    sVar9 = sVar9 + lVar14;
    cVar3 = param_1[sVar9];
    if ((cVar3 != '\0') && (cVar3 == -0x79 || -1 < cVar3)) {
      sVar9 = sVar9 + 1;
    }
    iVar5 = iVar6;
    if (sVar9 != 0) {
      pvVar7 = (void *)FUN_00435fc4(sVar9,DAT_004bde98);
      pvVar7 = memcpy(pvVar7,param_1,sVar9);
      DAT_004bde98 = (char *)((long)pvVar7 + sVar9);
      lVar14 = (long)DAT_004bde98 - *(long *)(lVar16 + 8);
      iVar5 = (int)lVar14;
      if ((uVar15 == 0 && uVar1 == 0x40) && (iVar6 < iVar5)) {
        FUN_00433480(iVar6,lVar14,0);
      }
    }
    iVar6 = iVar5;
    pcVar11 = param_1 + sVar9 + 1;
    if (cVar3 == ':') {
LAB_0043ad60:
      param_1 = param_1 + sVar9;
      if (pcVar11[-1] == '~') goto LAB_0043ab54;
      pcVar11 = param_1;
switchD_0043acc4_caseD_85:
      lVar14 = 0;
    }
    else {
      if (cVar3 == '=') {
        if ((param_2 >> 5 & 1) == 0) {
          param_2 = param_2 | 0x20;
          __reject = __reject + 1;
          goto LAB_0043ad60;
        }
        pcVar11 = param_1 + sVar9;
        goto switchD_0043acc4_caseD_85;
      }
      if (cVar3 == '\0') {
switchD_0043acc4_caseD_83:
        return;
      }
      switch(cVar3) {
      case -0x7f:
        iVar6 = iVar6 + 1;
        lVar14 = 1;
        break;
      case -0x7e:
        goto switchD_0043acc4_caseD_82;
      case -0x7d:
        goto switchD_0043acc4_caseD_83;
      case -0x7c:
        lVar16 = DAT_004bddc8[1];
        *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
        lVar14 = DAT_004be058;
        uVar12 = (long)DAT_004bde98 - *(long *)(DAT_004be058 + 8);
        local_c8 = (int)uVar12;
        FUN_00433fa8(auStack_98,(long)local_c8);
        if (lVar16 == 0) {
          iVar6 = -1;
          local_d0 = 0;
        }
        else {
          iVar6 = pipe(&local_80);
          if (iVar6 < 0) {
            FUN_00433874("can\'t create pipe: %m");
          }
          local_d0 = FUN_00435d50(1);
          iVar6 = FUN_00437a88(local_d0,lVar16,2);
          if (iVar6 == 0) {
            FUN_00432ed4();
            close(local_80);
            if (local_7c != 1) {
              FUN_00433dcc(local_7c,1);
              close(local_7c);
            }
            *(undefined1 *)(DAT_004be048 + 0x55) = 0;
            FUN_004330d8();
            FUN_0043a85c(lVar16,1);
          }
          close(local_7c);
          iVar6 = local_80;
        }
        FUN_004336a8(auStack_98);
        goto LAB_0043aedc;
      default:
        goto switchD_0043acc4_caseD_85;
      case -0x79:
        pcVar11 = param_1 + sVar9;
        pcVar17 = *(char **)(lVar16 + 8);
        pcVar8 = DAT_004bde98 + -2;
        DAT_004bde98[-1] = '\0';
        goto LAB_0043af3c;
      case -0x78:
        if ((uVar15 == 0) && (iVar5 = memcmp(pcVar11,&DAT_004a3233,5), iVar5 == 0)) {
          lVar14 = FUN_0043b6cc(pcVar11 + 1,param_2 | 0x80);
          pcVar11 = (char *)(lVar14 + 1);
          goto LAB_0043ada0;
        }
        uVar15 = uVar15 ^ 0x80;
        lVar14 = 0;
      }
      if ((param_2 & 0x11) != 0) {
        pcVar11 = param_1 + sVar9;
        lVar14 = lVar14 + 1;
        iVar6 = iVar6 + 1;
      }
    }
    param_1 = pcVar11;
  } while( true );
LAB_0043af3c:
  for (; *pcVar8 != -0x7a; pcVar8 = pcVar8 + -1) {
  }
  pcVar13 = pcVar8;
  do {
    uVar12 = (long)pcVar8 - (long)pcVar13;
    if (pcVar13 <= pcVar17) break;
    pcVar13 = pcVar13 + -1;
  } while (*pcVar13 == -0x7f);
  if ((uVar12 & 1) != 0) {
    pcVar8 = pcVar8 + ~(long)(int)uVar12;
    goto LAB_0043af3c;
  }
  uVar12 = (long)pcVar8 - (long)pcVar17;
  FUN_004334f8(uVar12 & 0xffffffff);
  DAT_004bde98 = pcVar8;
  if ((param_2 & 0x11) != 0) {
    FUN_0043641c(pcVar8 + 1,0,0);
  }
  FUN_00435c90(pcVar8 + 1);
  iVar6 = FUN_004363d0();
  if (((param_2 | uVar15) >> 7 & 1) == 0) {
    FUN_00433480(uVar12 & 0xffffffff,iVar6 + (int)uVar12,0);
  }
LAB_0043ada0:
  param_1 = pcVar11;
  goto LAB_0043abcc;
LAB_0043aedc:
  if (iVar6 < 0) goto LAB_0043aff0;
  iVar5 = FUN_00484000(iVar6,&local_80,0x80);
  if (iVar5 < 1) {
    close(iVar6);
    uVar4 = FUN_00435638(local_d0);
    *(undefined1 *)(DAT_004be048 + 1) = uVar4;
    goto LAB_0043aff0;
  }
  FUN_004362c8(&local_80,(long)iVar5,(param_2 | uVar15) >> 7 & 1,param_2 & 0x11);
  goto LAB_0043aedc;
LAB_0043aff0:
  FUN_00432ef4();
  for (; (*(char **)(lVar14 + 8) < DAT_004bde98 && (DAT_004bde98[-1] == '\n'));
      DAT_004bde98 = DAT_004bde98 + -1) {
  }
  if (((param_2 | uVar15) >> 7 & 1) == 0) {
    FUN_00433480(uVar12 & 0xffffffff,(long)DAT_004bde98 - (long)*(char **)(lVar14 + 8),0);
  }
  DAT_004bddc8 = (long *)*DAT_004bddc8;
  goto LAB_0043ada0;
switchD_0043acc4_caseD_82:
  pcVar11 = (char *)FUN_0043b6cc(pcVar11,param_2 | uVar15);
  goto LAB_0043ada0;
}

