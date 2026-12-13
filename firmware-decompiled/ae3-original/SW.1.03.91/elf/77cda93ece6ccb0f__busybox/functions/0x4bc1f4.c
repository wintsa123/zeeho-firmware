// 功能：功能未能确认；可见将 0x4ba060 写入 DAT_00529360 的操作。
// rea decompile_all
// name: FUN_004bc1f4
// address: 0x4bc1f4
// body: available
// range: 0x4bc1f4-0x4bc687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004bc1f4(int param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  undefined1 *puVar19;
  long *plVar20;
  undefined1 *puVar21;
  long *plVar22;
  undefined1 auVar23 [16];
  undefined1 auStack_188 [65];
  undefined1 auStack_147 [327];
  
  piVar8 = (int *)FUN_004a5984(0x620);
  DAT_00529358 = piVar8;
  FUN_00419cb0(piVar8 + 100);
  piVar8[0x84] = 0x10000000;
  FUN_0041adf8("HUSH_VERSION");
  plVar9 = (long *)FUN_004a5984(0x20);
  *(undefined4 *)(plVar9 + 3) = 1;
  *(undefined4 *)((long)plVar9 + 0x1c) = 1;
  lVar10 = FUN_004a59b4("HUSH_VERSION=1.29.3");
  plVar9[1] = lVar10;
  *(long **)(piVar8 + 0x2c) = plVar9;
  if (DAT_00527ed0 != (long *)0x0) {
    plVar22 = plVar9;
    for (plVar20 = DAT_00527ed0; *plVar20 != 0; plVar20 = plVar20 + 1) {
      lVar10 = FUN_00401f70(*plVar20,0x3d);
      plVar11 = plVar22;
      if (lVar10 != 0) {
        plVar11 = (long *)FUN_004a5984(0x20);
        *plVar22 = (long)plVar11;
        plVar11[1] = *plVar20;
        uVar7 = FUN_00401240(*plVar20);
        *(undefined4 *)(plVar11 + 3) = 1;
        *(undefined4 *)(plVar11 + 2) = uVar7;
      }
      plVar22 = plVar11;
    }
  }
  FUN_0041a908(plVar9[1]);
  FUN_004b6e44(1);
  lVar10 = FUN_004b6a5c(&DAT_0050d21d);
  if (lVar10 == 0) {
    FUN_004b6e70(&DAT_0050d21d,"\\w \\$ ");
  }
  lVar10 = FUN_004b6a5c(&DAT_0050d221);
  if (lVar10 == 0) {
    FUN_004b6e70(&DAT_0050d221,&DAT_0050cf5b);
  }
  lVar10 = FUN_004b6a5c("HOSTNAME");
  if (lVar10 == 0) {
    FUN_00402220(auStack_188);
    FUN_004b6e70("HOSTNAME",auStack_147);
  }
  uVar12 = FUN_004a5d8c("LINENO=%*s",0xc,&DAT_0050d36e);
  FUN_004b6c34(uVar12,0);
  *(undefined8 *)(piVar8 + 0x38) = uVar12;
  bVar4 = false;
  uVar12 = FUN_004c8154(7);
  *(undefined8 *)(piVar8 + 6) = uVar12;
  FUN_004b6b54();
  DAT_00529360 = 0x4ba060;
  if ((char *)*param_2 != (char *)0x0) {
    bVar4 = *(char *)*param_2 == '-';
  }
  bVar2 = false;
switchD_004bc3e4_caseD_69:
  pcVar18 = "+c:exinsl";
  iVar5 = FUN_0045ace0(param_1,param_2);
  if (0 < iVar5) goto code_r0x004bc3d8;
  goto LAB_004bc478;
switchD_004bc3e4_caseD_63:
  if (piVar8[8] == 0) {
    iVar5 = FUN_00445f90();
    piVar8[8] = iVar5;
    iVar5 = FUN_00402310();
    piVar8[9] = iVar5;
  }
  uVar15 = -(ulong)(DAT_00526cd0 >> 0x1f) & 0xfffffff800000000 | (ulong)DAT_00526cd0 << 3;
  param_1 = param_1 - DAT_00526cd0;
  lVar10 = (long)param_2 + uVar15;
  piVar8[0x1f] = param_1;
  *(long *)(piVar8 + 0x20) = lVar10;
  pcVar18 = *(char **)((long)param_2 + uVar15);
  if (pcVar18 == (char *)0x0) {
    *(long *)(piVar8 + 0x20) = lVar10 + -8;
    pcVar18 = (char *)*param_2;
    *(char **)(lVar10 + -8) = pcVar18;
    piVar8[0x1f] = param_1 + 1;
  }
  FUN_004b595c();
  FUN_004b8ec0(DAT_00529cb0);
  goto LAB_004bc67c;
code_r0x004bc3d8:
  pcVar18 = (char *)0x4bc3e8;
  switch(iVar5) {
  case 99:
    goto switchD_004bc3e4_caseD_63;
  case 0x65:
  case 0x6e:
  case 0x78:
    pcVar18 = (char *)0x0;
    iVar5 = FUN_004b6788(1,iVar5);
    if (iVar5 == 0) goto switchD_004bc3e4_caseD_69;
    break;
  case 0x69:
    goto switchD_004bc3e4_caseD_69;
  case 0x6c:
    bVar4 = true;
    goto switchD_004bc3e4_caseD_69;
  case 0x73:
    bVar2 = true;
    goto switchD_004bc3e4_caseD_69;
  }
  FUN_004a3edc();
LAB_004bc478:
  uVar3 = DAT_00526cd0;
  piVar8[0x1f] = param_1 - (DAT_00526cd0 - 1);
  *(undefined8 **)(piVar8 + 0x20) = param_2 + (long)(int)uVar3 + -1;
  param_2[(long)(int)uVar3 + -1] = *param_2;
  if (piVar8[8] == 0) {
    iVar5 = FUN_00445f90();
    piVar8[8] = iVar5;
    iVar5 = FUN_00402310();
    piVar8[9] = iVar5;
  }
  if ((bVar4) && (lVar10 = FUN_004a5254("/etc/profile"), lVar10 != 0)) {
    FUN_004b65e0();
    FUN_004b595c();
    FUN_004bc0b4(lVar10);
    FUN_004b6a0c(lVar10);
  }
  if ((!bVar2) && (lVar10 = *(long *)(piVar8 + 0x20), *(long *)(lVar10 + 8) != 0)) {
    piVar8[0x1f] = piVar8[0x1f] + -1;
    *(long *)(piVar8 + 0x20) = lVar10 + 8;
    DAT_00526d08 = 0x7f;
    puVar13 = (undefined *)FUN_004a5260(*(undefined8 *)(lVar10 + 8));
    DAT_00526d08 = 1;
    FUN_004b65e0();
    FUN_004b595c();
    goto LAB_004bc678;
  }
  iVar5 = FUN_0045fb18(0);
  if ((iVar5 != 0) && (iVar5 = FUN_0045fb18(1), iVar5 != 0)) {
    iVar5 = FUN_0045ff38(0);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    piVar8[0x11] = iVar5;
    iVar5 = FUN_004b66a8(0,0xfe);
    *piVar8 = iVar5;
    if (iVar5 < 0) {
      iVar5 = FUN_00402530(0);
      *piVar8 = iVar5;
      if (iVar5 < 0) {
        *piVar8 = 0;
        piVar8[0x11] = 0;
      }
    }
  }
  if (*piVar8 == 0) {
    FUN_004b595c();
    goto LAB_004bc670;
  }
  FUN_004a5330();
  if (piVar8[0x11] != 0) {
    while( true ) {
      iVar5 = FUN_004460c0();
      iVar6 = FUN_0045ff38(*piVar8);
      piVar8[0x11] = iVar6;
      if (iVar5 == iVar6) break;
      FUN_00401f50(-iVar5,0x15);
    }
  }
  FUN_004b595c();
  if (piVar8[0x11] != 0) {
    piVar8[0x3d] = 0x68c0;
    FUN_004b58b8();
    FUN_004460c8();
    iVar5 = *piVar8;
    uVar7 = FUN_00445f90();
    FUN_0045ff68(iVar5,uVar7);
  }
  DAT_00529360 = 0x4ba060;
  lVar10 = FUN_004b6a5c("HISTFILE");
  if (lVar10 == 0) {
    lVar10 = FUN_004b6a5c(&DAT_0050cb10);
    if (lVar10 != 0) {
      lVar10 = FUN_004a4a3c(lVar10,".hush_history");
      goto LAB_004bc644;
    }
  }
  else {
    lVar10 = FUN_004a59b4();
LAB_004bc644:
    if (lVar10 != 0) {
      *(long *)(*(long *)(piVar8 + 6) + 0x20) = lVar10;
    }
  }
  FUN_004b6a5c("HISTFILESIZE");
  lVar10 = *(long *)(piVar8 + 6);
  uVar7 = FUN_004c817c();
  *(undefined4 *)(lVar10 + 0x18) = uVar7;
LAB_004bc670:
  puVar13 = PTR_DAT_00525950;
LAB_004bc678:
  FUN_004bc0b4(puVar13);
LAB_004bc67c:
  auVar23 = FUN_004b9ffc(DAT_00529358[0x1b]);
  pcVar16 = auVar23._8_8_;
  puVar14 = auVar23._0_8_;
  bVar4 = false;
  uVar15 = FUN_00401240();
  if ((int)pcVar18 == 9) {
    bVar4 = *pcVar16 == '*';
  }
  if (((ulong)pcVar18 & 1) == 0) {
    puVar19 = puVar14 + (uVar15 & 0xffffffff);
    puVar21 = puVar14 + -1;
    if ((int)pcVar18 == 6) {
      lVar10 = FUN_00401240(pcVar16);
      pcVar17 = pcVar16 + lVar10 + -1;
      if ((pcVar16 <= pcVar17) && (pcVar16[lVar10 + -1] == '*')) {
        bVar4 = true;
        while ((pcVar17 = pcVar17 + -1, pcVar16 <= pcVar17 && (*pcVar17 == '\\'))) {
          bVar4 = (bool)(bVar4 ^ 1);
        }
      }
    }
  }
  else {
    puVar21 = puVar14 + (uVar15 & 0xffffffff) + 1;
    puVar19 = puVar14;
  }
  while( true ) {
    if (puVar19 == puVar21) {
      return (undefined1 *)0x0;
    }
    uVar1 = *puVar19;
    if (((ulong)pcVar18 & 4) == 0) {
      iVar5 = FUN_0044bc28(pcVar16,puVar19,0);
    }
    else {
      *puVar19 = 0;
      iVar5 = FUN_0044bc28(pcVar16,puVar14,0);
      *puVar19 = uVar1;
    }
    if (iVar5 == 0) break;
    if (bVar4) {
      return (undefined1 *)0x0;
    }
    if (((ulong)pcVar18 & 1) == 0) {
      puVar19 = puVar19 + -1;
    }
    else {
      puVar19 = puVar19 + 1;
    }
  }
  return puVar19;
}

