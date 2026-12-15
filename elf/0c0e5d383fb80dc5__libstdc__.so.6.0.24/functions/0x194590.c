// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00194590
// address: 0x194590
// body: available
// range: 0x194590-0x194cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1946ac to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x194734 to 0x197170 FUN_00197170 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x194738 to 0x193338 FUN_00193338 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x194810 to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19483c to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1948d4 to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19494c to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x194ac0 to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x194ca8 to 0x192f28 FUN_00192f28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


long FUN_00194590(long param_1)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  undefined8 *puVar12;
  char *pcVar13;
  
  pcVar13 = *(char **)(param_1 + 0x18);
  cVar3 = *pcVar13;
  if (cVar3 == 'L') {
    lVar7 = FUN_00197170();
    return lVar7;
  }
  if (cVar3 == 'T') {
    lVar7 = FUN_00193338();
    return lVar7;
  }
  if (cVar3 == 's') {
    if (pcVar13[1] == 'r') {
      *(char **)(param_1 + 0x18) = pcVar13 + 2;
      uVar6 = FUN_001953d0();
      uVar8 = FUN_001965d0(param_1);
      if (**(char **)(param_1 + 0x18) == 'I') {
        *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
        uVar9 = FUN_00194cc8(param_1);
        uVar8 = FUN_00192f28(param_1,4,uVar8,uVar9);
      }
      lVar7 = FUN_00192f28(param_1,1,uVar6,uVar8);
      return lVar7;
    }
    if (pcVar13[1] == 'p') {
      *(char **)(param_1 + 0x18) = pcVar13 + 2;
      uVar6 = FUN_00194590();
      lVar7 = FUN_00192f28(param_1,0x4a,uVar6,0);
      return lVar7;
    }
  }
  else if (cVar3 == 'f') {
    if (pcVar13[1] == 'p') {
      *(char **)(param_1 + 0x18) = pcVar13 + 2;
      if (pcVar13[2] == 'T') {
        iVar10 = 0;
        *(char **)(param_1 + 0x18) = pcVar13 + 3;
      }
      else {
        uVar4 = FUN_001932c0();
        iVar10 = uVar4 + 1;
        if ((~uVar4 & 0x7fffffff) == 0) {
          return 0;
        }
      }
      iVar2 = *(int *)(param_1 + 0x28);
      if (iVar2 < *(int *)(param_1 + 0x2c)) {
        lVar11 = *(long *)(param_1 + 0x20);
        lVar7 = lVar11 + (long)iVar2 * 0x18;
        *(undefined4 *)(lVar7 + 4) = 0;
        *(int *)(param_1 + 0x28) = iVar2 + 1;
        *(undefined4 *)(lVar11 + (long)iVar2 * 0x18) = 6;
        *(long *)(lVar7 + 8) = (long)iVar10;
        return lVar7;
      }
      return 0;
    }
  }
  else {
    if ((byte)(cVar3 - 0x30U) < 10) {
LAB_001946c0:
      lVar7 = FUN_001965d0(param_1);
      if (lVar7 == 0) {
        return 0;
      }
      if (**(char **)(param_1 + 0x18) == 'I') {
        *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
        uVar6 = FUN_00194cc8(param_1);
        lVar7 = FUN_00192f28(param_1,4,lVar7,uVar6);
        return lVar7;
      }
      return lVar7;
    }
    if (cVar3 == 'o') {
      if (pcVar13[1] == 'n') {
        *(char **)(param_1 + 0x18) = pcVar13 + 2;
        goto LAB_001946c0;
      }
    }
    else if ((cVar3 == 'i' || cVar3 == 't') && (pcVar13[1] == 'l')) {
      uVar6 = 0;
      if (cVar3 == 't') {
        uVar6 = FUN_001953d0();
        pcVar13 = *(char **)(param_1 + 0x18);
        if (pcVar13[1] == '\0') {
          return 0;
        }
      }
      *(char **)(param_1 + 0x18) = pcVar13 + 2;
      uVar8 = FUN_00193d18(param_1,0x45);
      lVar7 = FUN_00192f28(param_1,0x30,uVar6,uVar8);
      return lVar7;
    }
  }
  piVar5 = (int *)FUN_00195f60(param_1);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  iVar10 = *piVar5;
  if (iVar10 != 0x31) {
    if (iVar10 == 0x32) {
      iVar10 = piVar5[2];
      if (iVar10 != 1) {
        if (1 < iVar10) {
          return 0;
        }
        if (iVar10 != 0) {
          return 0;
        }
        goto LAB_00194934;
      }
    }
    else {
      if (iVar10 != 0x33) {
        return 0;
      }
      if (**(char **)(param_1 + 0x18) == '_') {
        *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
        uVar6 = FUN_00193d18(param_1,0x45);
        goto LAB_00194698;
      }
    }
LAB_00194bc8:
    uVar6 = FUN_00194590(param_1);
LAB_00194698:
    lVar7 = FUN_00192f28(param_1,0x36,piVar5,uVar6);
    return lVar7;
  }
  puVar12 = *(undefined8 **)(piVar5 + 2);
  pcVar13 = (char *)*puVar12;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(puVar12 + 2) + -2;
  if ((*pcVar13 == 's') && (pcVar13[1] == 't')) {
    if (pcVar13[2] == '\0') {
      uVar6 = FUN_001953d0(param_1);
      uVar8 = 0x36;
      goto LAB_00194800;
    }
    iVar10 = *(int *)((long)puVar12 + 0x14);
    if (iVar10 == 1) goto LAB_00194954;
    if (1 < iVar10) {
      if (iVar10 == 2) goto LAB_00194a04;
      if (iVar10 != 3) {
        return 0;
      }
      if (pcVar13 == (char *)0x0) {
        return 0;
      }
      goto LAB_00194788;
    }
LAB_00194ac4:
    if (iVar10 != 0) {
      return 0;
    }
LAB_00194934:
    lVar7 = FUN_00192f28(param_1,0x35,piVar5,0);
    return lVar7;
  }
  iVar10 = *(int *)((long)puVar12 + 0x14);
  if (iVar10 == 1) {
    if (pcVar13 != (char *)0x0) {
LAB_00194954:
      cVar3 = *pcVar13;
      if ((cVar3 == 'p' || cVar3 == 'm') && (pcVar13[1] == cVar3)) {
        bVar1 = true;
        if (**(char **)(param_1 + 0x18) == '_') {
          *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
          bVar1 = false;
          cVar3 = *pcVar13;
        }
      }
      else {
        bVar1 = false;
      }
      if (((cVar3 == 's') && (pcVar13[1] == 'P')) && (pcVar13[2] == '\0')) {
        uVar6 = FUN_00194cc8(param_1);
      }
      else {
        uVar6 = FUN_00194590(param_1);
      }
      if (!bVar1) goto LAB_00194698;
      uVar6 = FUN_00192f28(param_1,0x38,uVar6);
      uVar8 = 0x36;
      goto LAB_00194800;
    }
    goto LAB_00194bc8;
  }
  if (iVar10 < 2) goto LAB_00194ac4;
  if (iVar10 == 2) {
LAB_00194a04:
    if (pcVar13 == (char *)0x0) {
      return 0;
    }
    if ((((char *)**(undefined8 **)(piVar5 + 2))[1] != 'c') ||
       (cVar3 = *(char *)**(undefined8 **)(piVar5 + 2), bVar1 = (byte)(cVar3 + 0x9dU) < 2,
       (!bVar1 && cVar3 != 'r') && (bVar1 || cVar3 != 's'))) {
      if (*pcVar13 == 'f') {
        uVar6 = FUN_00195f60(param_1);
      }
      else {
        uVar6 = FUN_00194590(param_1);
      }
    }
    else {
      uVar6 = FUN_001953d0(param_1);
    }
    cVar3 = *pcVar13;
    if (cVar3 == 'c') {
      if ((pcVar13[1] != 'l') || (pcVar13[2] != '\0')) goto LAB_00194adc;
      uVar8 = FUN_00193d18(param_1,0x45);
    }
    else if ((((cVar3 == 'd') || (cVar3 == 'p')) && (pcVar13[1] == 't')) && (pcVar13[2] == '\0')) {
      uVar8 = FUN_001965d0(param_1);
      if (**(char **)(param_1 + 0x18) == 'I') {
        *(char **)(param_1 + 0x18) = *(char **)(param_1 + 0x18) + 1;
        uVar9 = FUN_00194cc8(param_1);
        uVar8 = FUN_00192f28(param_1,4,uVar8,uVar9);
      }
    }
    else {
LAB_00194adc:
      uVar8 = FUN_00194590(param_1);
    }
    uVar6 = FUN_00192f28(param_1,0x38,uVar6,uVar8);
    uVar8 = 0x37;
    goto LAB_00194800;
  }
  if (iVar10 != 3) {
    return 0;
  }
LAB_00194788:
  cVar3 = *pcVar13;
  if (cVar3 == 'q') {
    if (pcVar13[1] != 'u') {
      return 0;
    }
    if (pcVar13[2] != '\0') {
      return 0;
    }
    uVar6 = FUN_00194590(param_1);
LAB_001947b0:
    uVar8 = FUN_00194590(param_1);
    lVar7 = FUN_00194590(param_1);
    if (lVar7 == 0) {
      return 0;
    }
  }
  else {
    if (cVar3 == 'f') {
      uVar6 = FUN_00195f60(param_1);
      goto LAB_001947b0;
    }
    if (cVar3 != 'n') {
      return 0;
    }
    if (pcVar13[1] != 'w' && pcVar13[1] != 'a') {
      return 0;
    }
    uVar6 = FUN_00193d18(param_1,0x5f);
    uVar8 = FUN_001953d0(param_1);
    pcVar13 = *(char **)(param_1 + 0x18);
    cVar3 = *pcVar13;
    if (cVar3 == 'E') {
      lVar7 = 0;
      *(char **)(param_1 + 0x18) = pcVar13 + 1;
    }
    else if (cVar3 == 'p') {
      if (pcVar13[1] != 'i') {
        return 0;
      }
      *(char **)(param_1 + 0x18) = pcVar13 + 2;
      lVar7 = FUN_00193d18(param_1,0x45);
    }
    else {
      if (cVar3 != 'i') {
        return 0;
      }
      if (pcVar13[1] != 'l') {
        return 0;
      }
      lVar7 = FUN_00194590(param_1);
    }
  }
  uVar8 = FUN_00192f28(param_1,0x3b,uVar8,lVar7);
  uVar6 = FUN_00192f28(param_1,0x3a,uVar6,uVar8);
  uVar8 = 0x39;
LAB_00194800:
  lVar7 = FUN_00192f28(param_1,uVar8,piVar5,uVar6);
  return lVar7;
}

