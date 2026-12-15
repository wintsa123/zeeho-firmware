// 功能：功能未能确认；检查条件 param_1 < 3。
// rea decompile_all
// name: FUN_004adb28
// address: 0x4adb28
// body: available
// range: 0x4adb28-0x4ade1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004adb28(int param_1,long param_2)

{
  undefined8 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  long extraout_x1;
  char *pcVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  
  if (param_1 < 3) {
    param_1 = FUN_004a8ccc("usage: getopts optstring var [arg]");
    param_2 = extraout_x1;
  }
  piVar3 = DAT_00529378;
  if (param_1 == 3) {
    lVar12 = *(long *)(DAT_00529378 + 4);
    if (*DAT_00529378 + 1U < (uint)DAT_00529378[1]) {
      DAT_00529378[1] = 1;
      piVar3[2] = -1;
    }
  }
  else {
    lVar12 = param_2 + 0x18;
    if (param_1 - 2U < (uint)DAT_00529378[1]) {
      DAT_00529378[1] = 1;
      piVar3[2] = -1;
    }
  }
  piVar3 = DAT_00529378;
  pcVar10 = *(char **)(param_2 + 8);
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  iVar4 = DAT_00529378[1];
  iVar5 = DAT_00529378[2];
  DAT_00529378[1] = -1;
  puVar11 = (undefined8 *)(lVar12 + (long)iVar4 * 8 + -8);
  if ((1 < iVar4 && iVar5 < 0) == iVar4 < 2) {
    lVar13 = puVar11[-1];
    iVar4 = FUN_00401240(lVar13);
    if (iVar4 < iVar5) goto LAB_004adc08;
    pcVar7 = (char *)(lVar13 + iVar5);
    if ((pcVar7 == (char *)0x0) || (*(char *)(lVar13 + iVar5) == '\0')) goto LAB_004adc08;
LAB_004adc54:
    cVar2 = *pcVar7;
    pcVar6 = pcVar7 + 1;
    for (pcVar8 = pcVar10; cVar2 != *pcVar8; pcVar8 = pcVar8 + 1 + (pcVar8[1] == ':')) {
      if (*pcVar8 == '\0') {
        pcVar7 = (char *)FUN_004ad44c("OPTERR");
        if ((((pcVar7 != (char *)0x0) && (*pcVar7 == '0')) && (pcVar7[1] == '\0')) ||
           (*pcVar10 == ':')) {
          FUN_004a90a4("OPTARG");
          goto LAB_004adcd8;
        }
        pcVar10 = "Illegal option -%c\n";
        goto LAB_004adcc4;
      }
    }
    if (pcVar8[1] != ':') {
      uVar14 = 0;
      FUN_004a90a4("OPTARG",DAT_00529370 + 0x54);
      goto LAB_004addb4;
    }
    pcVar8 = (char *)*puVar11;
    if ((pcVar7[1] == '\0') && (pcVar6 = pcVar8, pcVar8 == (char *)0x0)) {
      pcVar7 = (char *)FUN_004ad44c("OPTERR");
      pcVar6 = (char *)0x0;
      if (((pcVar7 == (char *)0x0) || ((*pcVar7 != '0' || (pcVar7[1] != '\0')))) &&
         (*pcVar10 != ':')) {
        pcVar10 = "No arg for -%c option\n";
LAB_004adcc4:
        FUN_00429598(PTR_DAT_00525940,pcVar10,cVar2);
        FUN_004a9098("OPTARG");
LAB_004adcd8:
        uVar14 = 0;
      }
      else {
        uVar14 = 0;
        FUN_004a90a4("OPTARG");
      }
      goto LAB_004addb4;
    }
    if (pcVar8 == pcVar6) {
      puVar11 = puVar11 + 1;
    }
    uVar14 = 0;
    FUN_004a90a4("OPTARG",pcVar6);
  }
  else {
LAB_004adc08:
    pcVar6 = (char *)*puVar11;
    if ((pcVar6 != (char *)0x0) && (*pcVar6 == '-')) {
      pcVar7 = pcVar6 + 1;
      if ((pcVar6[1] != '\0') && ((puVar11 = puVar11 + 1, pcVar6[1] != '-' || (pcVar6[2] != '\0'))))
      goto LAB_004adc54;
    }
    uVar14 = 1;
    FUN_004a9098("OPTARG");
  }
  pcVar6 = (char *)0x0;
LAB_004addb4:
  iVar4 = (int)((long)puVar11 - lVar12 >> 3) + 1;
  uVar9 = FUN_004a53f8(iVar4);
  FUN_004a8f34("OPTIND",uVar9,0x40);
  FUN_004a90a4(uVar1);
  iVar5 = -1;
  if (pcVar6 != (char *)0x0) {
    iVar5 = (int)pcVar6 - (int)puVar11[-1];
  }
  piVar3[1] = iVar4;
  piVar3[2] = iVar5;
  return uVar14;
}

