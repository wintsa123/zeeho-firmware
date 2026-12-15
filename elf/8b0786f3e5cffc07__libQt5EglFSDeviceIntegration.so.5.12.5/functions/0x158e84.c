// 功能：功能未能确认；可见将 0 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00158e84
// address: 0x158e84
// body: available
// range: 0x158e84-0x158ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00158e84(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x15;
  undefined8 *extraout_x15_00;
  undefined8 *extraout_x15_01;
  undefined8 *extraout_x15_02;
  undefined8 *extraout_x15_03;
  undefined8 *extraout_x15_04;
  long *extraout_x18;
  long *extraout_x18_00;
  long *extraout_x18_01;
  long *extraout_x18_02;
  long *plVar5;
  undefined8 extraout_x18_03;
  long *extraout_x18_04;
  long *extraout_x18_05;
  char *pcVar6;
  char *local_8;
  
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  puVar4 = (undefined8 *)FUN_00154d1c();
  local_8 = (char *)*puVar4;
  pcVar6 = (char *)extraout_x18[2];
  if (pcVar6 <= local_8) {
    return;
  }
  cVar1 = *local_8;
  if (cVar1 == '[') {
    *extraout_x15 = local_8;
    *(undefined4 *)(extraout_x15 + 2) = 3;
    local_8 = local_8 + 1;
    *extraout_x18 = (long)local_8;
    iVar2 = 1;
    FUN_00154d1c(extraout_x18);
    local_8 = (char *)*extraout_x18_02;
    puVar4 = extraout_x15_02;
    plVar5 = extraout_x18_02;
    while ((local_8 < pcVar6 && ((int)plVar5[3] == 0))) {
      if (*local_8 == '[') {
        iVar2 = iVar2 + 1;
      }
      else if ((*local_8 == ']') && (iVar2 = iVar2 + -1, iVar2 == 0)) {
        local_8 = local_8 + 1;
        goto LAB_00158ef4;
      }
      *plVar5 = (long)local_8;
      FUN_00158cec(plVar5);
      FUN_00154d1c(extraout_x18_03);
      local_8 = (char *)*extraout_x18_04;
      puVar4 = extraout_x15_03;
      plVar5 = extraout_x18_04;
    }
    goto LAB_00158f58;
  }
  if (cVar1 == '{') {
    *extraout_x15 = local_8;
    *(undefined4 *)(extraout_x15 + 2) = 3;
    iVar2 = FUN_00158bf4(&local_8,pcVar6);
    puVar4 = extraout_x15_01;
    plVar5 = extraout_x18_01;
LAB_00158eec:
    if (iVar2 != 0) goto LAB_00158f58;
  }
  else {
    if (cVar1 == '(') {
      *extraout_x15 = local_8;
      *(undefined4 *)(extraout_x15 + 2) = 2;
      iVar2 = FUN_00154b74(&local_8,pcVar6);
      puVar4 = extraout_x15_00;
      plVar5 = extraout_x18_00;
      goto LAB_00158eec;
    }
    *extraout_x15 = local_8;
    uVar3 = 4;
    if (*local_8 != '/') {
      uVar3 = 1;
    }
    *(undefined4 *)(extraout_x15 + 2) = uVar3;
    FUN_00158cec(extraout_x18);
    local_8 = (char *)*extraout_x18_05;
    puVar4 = extraout_x15_04;
    plVar5 = extraout_x18_05;
    if ((int)extraout_x18_05[3] != 0) goto LAB_00158f58;
  }
LAB_00158ef4:
  puVar4[1] = local_8;
LAB_00158f58:
  if (puVar4[1] == 0) {
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 2) = 0;
  }
  *plVar5 = (long)local_8;
  return;
}

