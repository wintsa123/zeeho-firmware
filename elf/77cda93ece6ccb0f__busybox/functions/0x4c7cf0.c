// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_004c7cf0
// address: 0x4c7cf0
// body: available
// range: 0x4c7cf0-0x4c8153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c7e58 to 0x4c7a2c FUN_004c7a2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c8134 to 0x437fd0 FUN_00437fd0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c7cf0(int *param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  uint unaff_w22;
  ulong uVar18;
  uint uVar19;
  uint uVar20;
  
  puVar4 = DAT_00529788;
  if ((*(uint *)*DAT_00529788 >> 1 & 1) == 0) {
    return;
  }
  if (*param_1 != 0) {
    if (*(int *)(DAT_00529788 + 0xb) == 0) {
      return;
    }
    iVar8 = *(int *)(DAT_00529788 + 3);
    FUN_004c79f8();
    iVar3 = *(int *)(puVar4 + 0xb);
    lVar17 = 0;
    iVar6 = 0;
    while ((int)lVar17 < iVar3) {
      lVar11 = lVar17 * 8;
      lVar17 = lVar17 + 1;
      iVar5 = FUN_004ca840(*(undefined8 *)(puVar4[10] + lVar11));
      if (iVar6 < iVar5) {
        iVar6 = iVar5;
      }
    }
    uVar19 = iVar6 + 2;
    uVar16 = 0;
    if (uVar19 != 0) {
      uVar16 = *(uint *)(puVar4 + 1) / uVar19;
    }
    if ((int)uVar16 < 2) {
      uVar16 = 1;
      iVar6 = iVar3;
    }
    else {
      iVar6 = 0;
      if (uVar16 != 0) {
        iVar6 = iVar3 / (int)uVar16;
      }
      if (iVar3 != iVar6 * uVar16) {
        iVar6 = iVar6 + 1;
      }
    }
    for (uVar18 = 0; uVar9 = uVar18 & 0xffffffff, (int)uVar18 < iVar6; uVar18 = uVar18 + 1) {
      lVar17 = uVar18 << 3;
      uVar20 = 1;
      while( true ) {
        if ((uVar20 == uVar16) || (uVar2 = (int)uVar9 + iVar6, iVar3 <= (int)uVar2)) break;
        uVar15 = *(undefined8 *)(puVar4[10] + lVar17);
        uVar20 = uVar20 + 1;
        iVar5 = FUN_004ca840(uVar15);
        FUN_00429608("%s%-*s",uVar15,uVar19 - iVar5,&DAT_0050d36e);
        lVar17 = lVar17 + (long)iVar6 * 8;
        uVar9 = (ulong)uVar2;
      }
      FUN_004c9694(0,*(undefined8 *)(puVar4[10] + (long)(int)uVar9 * 8));
      FUN_0042b720();
    }
    FUN_004c7a2c(0,*(int *)((long)puVar4 + 0x1c) - iVar8,1);
    return;
  }
  *param_1 = 1;
  pcVar10 = (char *)FUN_004a593c(0x800);
  uVar7 = *(undefined4 *)(puVar4[5] + (ulong)*(uint *)(puVar4 + 3) * 4);
  *(undefined4 *)(puVar4[5] + (ulong)*(uint *)(puVar4 + 3) * 4) = 0;
  FUN_004c7bb0(pcVar10,0x400);
  *(undefined4 *)(puVar4[5] + (ulong)*(uint *)(puVar4 + 3) * 4) = uVar7;
  iVar6 = FUN_00401240(pcVar10);
  uVar7 = FUN_004c688c(pcVar10);
  FUN_004c6bc0();
  if ((((*(uint *)*puVar4 >> 2 & 1) != 0) && (*pcVar10 == '~')) &&
     (lVar17 = FUN_00401f70(pcVar10,0x2f), lVar17 == 0)) {
    unaff_w22 = FUN_004c7508(pcVar10);
  }
  if (puVar4[10] == 0) {
    unaff_w22 = FUN_004c7578(pcVar10,uVar7);
  }
  lVar17 = FUN_00401240(pcVar10);
  for (pcVar14 = pcVar10 + lVar17 + -(ulong)unaff_w22; pcVar14 < pcVar10 + lVar17;
      pcVar14 = pcVar14 + 1) {
    lVar11 = FUN_00401f70(" `\"#$%^&*()=+{}[]:;\'|\\<>",*pcVar14);
    if (lVar11 != 0) {
      unaff_w22 = unaff_w22 + 1;
    }
  }
  if (puVar4[10] != 0) {
    uVar18 = 0;
    uVar19 = 0;
    FUN_004cba80(puVar4[10],*(undefined4 *)(puVar4 + 0xb));
    while( true ) {
      lVar17 = puVar4[10];
      if (*(int *)(puVar4 + 0xb) - 1U <= uVar19) break;
      uVar15 = *(undefined8 *)(lVar17 + (ulong)uVar19 * 8);
      uVar19 = uVar19 + 1;
      iVar8 = FUN_00400fc0(uVar15,*(undefined8 *)(lVar17 + (ulong)uVar19 * 8));
      if (iVar8 == 0) {
        FUN_00437fd0(uVar15);
      }
      else {
        *(undefined8 *)(lVar17 + uVar18 * 8) = uVar15;
        uVar18 = (ulong)((int)uVar18 + 1);
      }
    }
    *(undefined8 *)(lVar17 + uVar18 * 8) = *(undefined8 *)(lVar17 + (ulong)uVar19 * 8);
    *(int *)(puVar4 + 0xb) = (int)uVar18 + 1;
  }
  if (*(int *)(puVar4 + 0xb) == 1) {
    uVar15 = *(undefined8 *)puVar4[10];
    *param_1 = 0;
    pcVar14 = (char *)FUN_004c741c(uVar15);
    lVar17 = FUN_00401240();
    if (pcVar14[lVar17 + -1] != '/') {
      pcVar14[lVar17] = ' ';
      lVar17 = lVar17 + 1;
      pcVar14[lVar17] = '\0';
    }
  }
  else {
    thunk_FUN_0042bb48(7);
    pcVar14 = (char *)0x0;
    if ((undefined8 *)puVar4[10] == (undefined8 *)0x0) goto LAB_004c8110;
    pcVar12 = (char *)FUN_004a59b4(*(undefined8 *)puVar4[10]);
    for (pcVar13 = pcVar12; *pcVar13 != '\0'; pcVar13 = pcVar13 + 1) {
      lVar17 = 8;
      for (uVar19 = 1; uVar19 < *(uint *)(puVar4 + 0xb); uVar19 = uVar19 + 1) {
        plVar1 = (long *)(puVar4[10] + lVar17);
        lVar17 = lVar17 + 8;
        if (*pcVar13 != pcVar13[*plVar1 - (long)pcVar12]) goto LAB_004c7fd8;
      }
    }
LAB_004c7fd8:
    pcVar14 = pcVar12;
    if (pcVar13 == pcVar12) goto LAB_004c8110;
    *pcVar13 = '\0';
    pcVar14 = (char *)FUN_004c741c(pcVar12);
    FUN_00437fd0(pcVar12);
    lVar17 = FUN_00401240(pcVar14);
  }
  pcVar13 = pcVar10 + 0x400;
  iVar8 = FUN_004c7bb0(pcVar13,0x400);
  if ((int)((iVar8 - unaff_w22) + (int)lVar17) < 0x400) {
    pcVar12 = pcVar13 + iVar6;
    FUN_00401080(pcVar10,pcVar12);
    FUN_00401080(pcVar12,pcVar14 + unaff_w22);
    iVar6 = FUN_004c71b8(pcVar13);
    FUN_00429700(pcVar12,"%s%s",pcVar14 + unaff_w22,pcVar10);
    puVar4 = DAT_00529788;
    iVar8 = FUN_004c71b8(pcVar13);
    iVar6 = iVar8 - iVar6;
    *(int *)((long)puVar4 + 0x1c) = iVar8;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    FUN_004c7a2c(*(undefined4 *)(puVar4 + 2),iVar6,0);
  }
LAB_004c8110:
  FUN_00437fd0(pcVar14);
  FUN_00437fd0(pcVar10);
  return;
}

