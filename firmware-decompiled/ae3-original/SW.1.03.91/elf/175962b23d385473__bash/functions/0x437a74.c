// 功能：功能未能确认；可见对 itos 的调用。
// rea decompile_all
// name: FUN_00437a74
// address: 0x437a74
// body: available
// range: 0x437a74-0x437d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00437a74(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  char *pcVar13;
  void *__ptr;
  
  uVar12 = DAT_004b0f50;
  iVar10 = DAT_004b0f4c;
  iVar9 = DAT_004b0f48;
  uVar8 = DAT_004b0f40;
  uVar7 = DAT_004b0f38;
  uVar6 = DAT_004b0df8;
  iVar5 = DAT_004b0de8;
  lVar11 = DAT_004a7f38;
  uVar4 = DAT_004a7f30;
  uVar3 = DAT_004a7f28;
  uVar2 = DAT_004a7f20;
  if (DAT_004b0f48 == 0x21) {
    FUN_00436c68();
    lVar11 = FUN_00437a74();
    DAT_004b0f4c = 6;
    return (ulong)(lVar11 == 0);
  }
  if (DAT_004b0f48 == 0x7e) {
    FUN_00436c68();
    uVar12 = FUN_00437a74();
    DAT_004b0f4c = 6;
    return ~uVar12;
  }
  if (DAT_004b0f48 == 0x2d) {
    FUN_00436c68();
    lVar11 = FUN_00437a74();
    DAT_004b0f4c = 6;
    return -lVar11;
  }
  if (DAT_004b0f48 == 0x2b) {
    FUN_00436c68();
    uVar12 = FUN_00437a74();
    DAT_004b0f4c = 6;
    return uVar12;
  }
  if (DAT_004b0f48 - 0xeU < 2) {
    DAT_004b0f4c = DAT_004b0f48;
    FUN_00436c68();
    if (DAT_004b0f48 != 5) {
      pcVar13 = "identifier expected after pre-increment or pre-decrement";
      goto LAB_00437b50;
    }
LAB_00437b54:
    lVar11 = 1;
    if (iVar9 != 0xe) {
      lVar11 = -1;
    }
    uVar12 = lVar11 + DAT_004b0f50;
    __ptr = (void *)itos(uVar12);
  }
  else {
    if (DAT_004b0f48 == 0x28) {
      FUN_00436c68();
      uVar12 = FUN_00437820();
      if (DAT_004b0f48 == 0x29) goto LAB_00437bb0;
      pcVar13 = "missing `)\'";
LAB_00437b50:
      FUN_00436af0(pcVar13);
      goto LAB_00437b54;
    }
    if (1 < DAT_004b0f48 - 5U) {
      pcVar13 = "syntax error: operand expected";
      goto LAB_00437b50;
    }
    DAT_004a7f20 = uVar2;
    DAT_004a7f28 = uVar3;
    DAT_004a7f30 = uVar4;
    DAT_004a7f38 = lVar11;
    DAT_004b0de8 = iVar5;
    DAT_004b0df8 = uVar6;
    DAT_004b0f38 = uVar7;
    DAT_004b0f40 = (void *)uVar8;
    DAT_004b0f4c = iVar10;
    DAT_004b0f50 = uVar12;
    if (DAT_004b0f48 != 5) goto LAB_00437bb0;
    DAT_004b0de8 = 1;
    DAT_004b0f40 = (void *)0x0;
    FUN_00436c68();
    if (1 < DAT_004b0f48 - 0x10U) {
      if ((DAT_004b0f48 == 5) && (DAT_004b0f40 != (void *)0x0)) {
        free(DAT_004b0f40);
      }
      DAT_004b0f48 = 5;
      DAT_004a7f20 = uVar2;
      DAT_004a7f28 = uVar3;
      DAT_004a7f30 = uVar4;
      DAT_004a7f38 = lVar11;
      DAT_004b0de8 = iVar5;
      DAT_004b0df8 = uVar6;
      DAT_004b0f38 = uVar7;
      DAT_004b0f40 = (void *)uVar8;
      DAT_004b0f4c = iVar10;
      DAT_004b0f50 = uVar12;
      goto LAB_00437bb0;
    }
    lVar1 = 1;
    if (DAT_004b0f48 != 0x10) {
      lVar1 = -1;
    }
    DAT_004b0f4c = iVar9;
    DAT_004a7f20 = uVar2;
    DAT_004a7f28 = uVar3;
    DAT_004a7f30 = uVar4;
    DAT_004a7f38 = lVar11;
    DAT_004b0de8 = iVar5;
    DAT_004b0f40 = (void *)uVar8;
    __ptr = (void *)itos(uVar12 + lVar1);
  }
  if (DAT_004b0de8 == 0) {
    if (DAT_004a7f38 == -1) {
      FUN_00436b84(DAT_004b0f40,__ptr);
    }
    else {
      FUN_00436bd0(DAT_004a7f20,DAT_004a7f38,__ptr);
    }
  }
  free(__ptr);
  DAT_004b0f48 = 6;
LAB_00437bb0:
  FUN_00436c68();
  return uVar12;
}

