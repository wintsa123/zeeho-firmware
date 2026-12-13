// 功能：功能未能确认；函数体调用了 FUN_004ca3c0、FUN_004a73a4。
// rea decompile_all
// name: FUN_004cbac8
// address: 0x4cbac8
// body: available
// range: 0x4cbac8-0x4cbcdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004cbac8(undefined8 param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined8 *puVar9;
  char *local_8;
  
  puVar9 = (undefined8 *)(param_2 + 8);
  pcVar6 = *(char **)(param_2 + 8);
  if ((pcVar6 == (char *)0x0) || (*pcVar6 != '-')) {
    iVar3 = 0xf;
  }
  else {
    cVar1 = pcVar6[1];
    if ((cVar1 == 'l') && (pcVar6[2] == '\0')) {
      pcVar7 = *(char **)(param_2 + 0x10);
      puVar9 = (undefined8 *)(param_2 + 0x10);
      if (pcVar7 == (char *)0x0) {
        FUN_004ca3c0();
      }
      else {
        do {
          if ((byte)(*pcVar7 - 0x30U) < 10) {
            uVar2 = FUN_004a73a4(pcVar7,0,10);
            if (*DAT_00529350 != 0) {
LAB_004cbb74:
              pcVar6 = "unknown signal \'%s\'";
              goto LAB_004cbbf0;
            }
            FUN_004ca38c(uVar2 & 0x7f);
            FUN_0042b720();
          }
          else {
            iVar3 = FUN_004ca1f4(pcVar7);
            if (iVar3 < 0) goto LAB_004cbb74;
            FUN_00429608(&DAT_0050c922,iVar3);
          }
          puVar9 = puVar9 + 1;
          pcVar7 = (char *)*puVar9;
        } while (pcVar7 != (char *)0x0);
      }
      return 0;
    }
    if ((cVar1 == '-') && (pcVar6[2] == '\0')) {
      iVar3 = 0xf;
    }
    else {
      pcVar7 = pcVar6 + 1;
      if ((cVar1 == 's' && *(char **)(param_2 + 0x10) != (char *)0x0) && (pcVar6[2] == '\0')) {
        puVar9 = (undefined8 *)(param_2 + 0x10);
        pcVar7 = *(char **)(param_2 + 0x10);
      }
      iVar3 = FUN_004ca1f4(pcVar7);
      if (iVar3 < 0) {
        pcVar6 = "bad signal name \'%s\'";
LAB_004cbbf0:
        FUN_004a516c(pcVar6,pcVar7);
        return 1;
      }
    }
    pcVar6 = (char *)puVar9[1];
    puVar9 = puVar9 + 1;
  }
  FUN_00445f90();
  if (pcVar6 == (char *)0x0) {
    FUN_004a516c("you need to specify whom to kill");
    return 1;
  }
  iVar8 = 0;
LAB_004cbc38:
  do {
    if (*pcVar6 != '\0') {
      if (*pcVar6 == ' ') {
        pcVar6 = pcVar6 + 1;
      }
      uVar4 = FUN_004a743c(pcVar6,&local_8,10);
      if ((*DAT_00529350 == 0) || ((*DAT_00529350 == 0x16 && (*local_8 == ' ')))) {
        iVar5 = FUN_00401f50(uVar4,iVar3);
        if (iVar5 != 0) {
          iVar8 = iVar8 + 1;
          FUN_004a4cf4("can\'t kill pid %d",uVar4);
        }
        pcVar6 = local_8;
        goto LAB_004cbc38;
      }
      iVar8 = iVar8 + 1;
      FUN_004a516c("invalid number \'%s\'",pcVar6);
    }
    puVar9 = puVar9 + 1;
    pcVar6 = (char *)*puVar9;
    if (pcVar6 == (char *)0x0) {
      return iVar8;
    }
  } while( true );
}

