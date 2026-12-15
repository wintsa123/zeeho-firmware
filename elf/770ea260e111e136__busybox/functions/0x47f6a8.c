// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_0047f6a8
// address: 0x47f6a8
// body: available
// range: 0x47f6a8-0x47fa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47f808 to 0x47f10c FUN_0047f10c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x47fa2c to 0x406cf0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047f6a8(int *param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  size_t sVar9;
  char *__ptr;
  char *pcVar10;
  size_t sVar11;
  undefined8 uVar12;
  char *pcVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  long lVar18;
  ulong uVar19;
  uint unaff_w23;
  char *pcVar20;
  uint uVar21;
  
  puVar6 = DAT_004be470;
  if ((*(uint *)*DAT_004be470 >> 1 & 1) == 0) {
    return;
  }
  if (*param_1 != 0) {
    if (*(int *)(DAT_004be470 + 0xb) == 0) {
      return;
    }
    iVar4 = *(int *)(DAT_004be470 + 3);
    FUN_0047f0d8();
    iVar5 = *(int *)(puVar6 + 0xb);
    lVar18 = 0;
    iVar8 = 0;
    while ((int)lVar18 < iVar5) {
      lVar1 = lVar18 * 8;
      lVar18 = lVar18 + 1;
      sVar9 = strlen(*(char **)(puVar6[10] + lVar1));
      if (iVar8 < (int)sVar9) {
        iVar8 = (int)sVar9;
      }
    }
    uVar16 = iVar8 + 2;
    uVar15 = 0;
    if (uVar16 != 0) {
      uVar15 = *(uint *)(puVar6 + 1) / uVar16;
    }
    if ((int)uVar15 < 2) {
      uVar15 = 1;
      iVar8 = iVar5;
    }
    else {
      iVar8 = 0;
      if (uVar15 != 0) {
        iVar8 = iVar5 / (int)uVar15;
      }
      if (iVar5 != iVar8 * uVar15) {
        iVar8 = iVar8 + 1;
      }
    }
    uVar19 = 0;
    do {
      uVar14 = uVar19 & 0xffffffff;
      if (iVar8 <= (int)uVar19) {
        FUN_0047f10c(0,*(int *)((long)puVar6 + 0x1c) - iVar4,1);
        return;
      }
      lVar18 = uVar19 << 3;
      for (uVar21 = 1; pcVar13 = *(char **)(puVar6[10] + lVar18), uVar21 != uVar15;
          uVar21 = uVar21 + 1) {
        uVar3 = (int)uVar14 + iVar8;
        lVar18 = lVar18 + (long)iVar8 * 8;
        if (iVar5 <= (int)uVar3) break;
        sVar9 = strlen(pcVar13);
        printf("%s%-*s",pcVar13,uVar16 - (int)sVar9,"");
        uVar14 = (ulong)uVar3;
      }
      uVar19 = uVar19 + 1;
      puts(pcVar13);
    } while( true );
  }
  *param_1 = 1;
  pcVar13 = (char *)FUN_00408b4c(0x800);
  FUN_00484bb8(pcVar13,puVar6[5],*(int *)(puVar6 + 3) + 1);
  uVar7 = FUN_0047e0b4(pcVar13);
  FUN_0047e608();
  if (puVar6[10] == 0) {
    unaff_w23 = FUN_0047f388(pcVar13,uVar7);
  }
  sVar9 = strlen(pcVar13);
  for (pbVar17 = (byte *)(pcVar13 + sVar9 + -(ulong)unaff_w23); pbVar17 < pcVar13 + sVar9;
      pbVar17 = pbVar17 + 1) {
    pcVar20 = strchr(" `\"#$%^&*()=+{}[]:;\'|\\<>",(uint)*pbVar17);
    if (pcVar20 != (char *)0x0) {
      unaff_w23 = unaff_w23 + 1;
    }
  }
  if (puVar6[10] != 0) {
    uVar19 = 0;
    uVar16 = 0;
    FUN_00479a90(puVar6[10],*(undefined4 *)(puVar6 + 0xb));
    while( true ) {
      lVar18 = puVar6[10];
      uVar15 = (int)uVar19 + 1;
      pcVar20 = *(char **)(lVar18 + (ulong)uVar16 * 8);
      if (*(int *)(puVar6 + 0xb) - 1U <= uVar16) break;
      uVar16 = uVar16 + 1;
      iVar8 = strcmp(pcVar20,*(char **)(lVar18 + (ulong)uVar16 * 8));
      if (iVar8 == 0) {
        free(pcVar20);
      }
      else {
        *(char **)(lVar18 + uVar19 * 8) = pcVar20;
        uVar19 = (ulong)uVar15;
      }
    }
    *(char **)(lVar18 + uVar19 * 8) = pcVar20;
    *(uint *)(puVar6 + 0xb) = uVar15;
  }
  if (*(int *)(puVar6 + 0xb) == 1) {
    uVar12 = *(undefined8 *)puVar6[10];
    *param_1 = 0;
    pcVar20 = (char *)FUN_0047f300(uVar12);
    sVar9 = strlen(pcVar20);
    if (pcVar20[sVar9 - 1] != '/') {
      pcVar20[sVar9] = ' ';
      sVar9 = sVar9 + 1;
      pcVar20[sVar9] = '\0';
    }
  }
  else {
    FUN_0047e3b8();
    if ((undefined8 *)puVar6[10] == (undefined8 *)0x0) {
      pcVar20 = (char *)0x0;
      goto LAB_0047fa08;
    }
    __ptr = (char *)FUN_00408bb4(*(undefined8 *)puVar6[10]);
    for (pcVar10 = __ptr; *pcVar10 != '\0'; pcVar10 = pcVar10 + 1) {
      lVar18 = 8;
      for (uVar16 = 1; uVar16 < *(uint *)(puVar6 + 0xb); uVar16 = uVar16 + 1) {
        plVar2 = (long *)(puVar6[10] + lVar18);
        lVar18 = lVar18 + 8;
        if (pcVar10[*plVar2 - (long)__ptr] != *pcVar10) goto LAB_0047f968;
      }
    }
LAB_0047f968:
    pcVar20 = __ptr;
    if (pcVar10 == __ptr) goto LAB_0047fa08;
    *pcVar10 = '\0';
    pcVar20 = (char *)FUN_0047f300(__ptr);
    free(__ptr);
    sVar9 = strlen(pcVar20);
  }
  if ((int)((*(int *)((long)puVar6 + 0x1c) - unaff_w23) + (int)sVar9) < *(int *)(puVar6 + 4)) {
    strcpy(pcVar13,(char *)(puVar6[5] + (ulong)*(uint *)(puVar6 + 3)));
    sprintf((char *)(puVar6[5] + (ulong)*(uint *)(puVar6 + 3)),"%s%s",pcVar20 + unaff_w23,pcVar13);
    sVar11 = strlen((char *)puVar6[5]);
    *(int *)((long)puVar6 + 0x1c) = (int)sVar11;
    FUN_0047f10c(*(undefined4 *)(puVar6 + 2),
                 (int)sVar11 - ((*(int *)(puVar6 + 3) - unaff_w23) + (int)sVar9),0);
  }
LAB_0047fa08:
  free(pcVar20);
  free(pcVar13);
  return;
}

