// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_001980a0
// address: 0x1980a0
// body: available
// range: 0x1980a0-0x198367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1982c4 to 0x195784 FUN_00195784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x198328 to 0x12059c FUN_0012059c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19835c to 0x120870 FUN_00120870 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001980a0(undefined8 *param_1,int *param_2)

{
  long *plVar1;
  int iVar2;
  bool bVar3;
  size_t sVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  byte bVar8;
  char *__s;
  undefined8 uVar9;
  ulong extraout_x10;
  ulong extraout_x10_00;
  char *pcVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  int iVar14;
  char *pcVar15;
  
  param_2[1] = 0;
  param_2[2] = 0;
  if (*param_2 == 4 || *param_2 == 9) {
    lVar13 = *(long *)(param_2 + 8);
    for (lVar11 = 0; (int)lVar11 < *(int *)(lVar13 + 0x10); lVar11 = lVar11 + 1) {
      pcVar15 = *(char **)(lVar13 + lVar11 * 8 + 0x18);
      if (*(int *)(pcVar15 + 0x18) == 0) goto LAB_00198124;
      pcVar12 = pcVar15;
      for (iVar14 = 0; pcVar12 = pcVar12 + 0x20, iVar14 < *(int *)(pcVar15 + 0x18);
          iVar14 = iVar14 + 1) {
        bVar3 = false;
        pcVar10 = pcVar12;
        do {
          if (*(long *)(pcVar10 + 0x10) != 0) {
            FUN_00164494();
            pcVar10[0x10] = '\0';
            pcVar10[0x11] = '\0';
            pcVar10[0x12] = '\0';
            pcVar10[0x13] = '\0';
            pcVar10[0x14] = '\0';
            pcVar10[0x15] = '\0';
            pcVar10[0x16] = '\0';
            pcVar10[0x17] = '\0';
          }
          __s = *(char **)(pcVar10 + 8);
          uVar9 = *param_1;
          sVar4 = strlen(__s);
          bVar8 = 0;
          if (*(int *)(param_1 + 3) != 0) {
            bVar8 = 2;
          }
          uVar5 = FUN_00197900(uVar9,__s,sVar4 & 0xffffffff,*pcVar12 != '\0' | bVar8,
                               *(undefined8 *)(lVar13 + 8),pcVar10 + 0x10);
          uVar7 = uVar5 & 0xffffffff;
          if ((int)uVar5 != 0) goto LAB_00198278;
          plVar1 = (long *)(pcVar10 + 0x10);
          pcVar10 = *(char **)(pcVar10 + 0x18);
          if (*(char *)(*plVar1 + 0x14) == '\0') {
            bVar3 = true;
          }
        } while (pcVar10 != (char *)0x0);
        if (!bVar3) goto LAB_00198124;
      }
    }
    param_2[1] = 0;
  }
  else if (*(long *)(param_2 + 4) == 0) {
LAB_00198124:
    param_2[1] = 1;
  }
  else {
    lVar11 = 0;
    iVar14 = 0;
    for (uVar7 = 0; ((int)lVar11 < param_2[10] && (lVar11 = lVar11 + 1, (int)uVar7 == 0));
        uVar7 = uVar7 & 0xffffffff) {
      lVar13 = *(long *)(param_2 + lVar11 * 2 + 10);
      uVar7 = FUN_001980a0(param_1,lVar13);
      iVar14 = iVar14 + *(int *)(lVar13 + 4);
    }
    *(undefined8 *)(param_2 + 6) = *(undefined8 *)(*(long *)(param_2 + 0xc) + 0x18);
    if (*param_2 == 1) {
      if (param_2[10] == iVar14) {
LAB_0019826c:
        FUN_001185d0(param_2);
        uVar7 = extraout_x10;
      }
    }
    else if (*param_2 == 2) {
      if (0 < iVar14) goto LAB_0019826c;
    }
    else {
      param_2[1] = *(int *)(*(long *)(param_2 + 0xc) + 4);
    }
    if ((int)uVar7 != 0) goto LAB_00198278;
  }
  if (param_2[1] == 0) {
    switch(*param_2) {
    case 1:
      FUN_00120710(param_1,param_2);
      uVar7 = extraout_x10_00;
      break;
    case 2:
      uVar7 = FUN_0012059c(param_1,param_2);
      return uVar7;
    default:
      uVar7 = FUN_00120870(param_1,param_2);
      return uVar7;
    case 4:
      lVar11 = *(long *)(*(long *)(param_2 + 8) + 0x18);
      iVar14 = *(int *)(param_1[1] + 0x5c);
      puVar6 = *(undefined8 **)(lVar11 + 0x30);
      iVar2 = *(int *)(puVar6 + 2);
      *(int *)(lVar11 + 0x10) = iVar2;
      if (iVar14 == 0) {
        *(undefined8 *)(lVar11 + 8) = puVar6[1];
      }
      *(undefined8 *)(param_2 + 6) = *puVar6;
      param_2[2] = (uint)(iVar2 == 0);
      uVar7 = 0;
      break;
    case 9:
      uVar7 = FUN_00195784(param_1,param_2);
      return uVar7;
    }
  }
  else {
    uVar7 = 0;
  }
LAB_00198278:
  return uVar7 & 0xffffffff;
}

