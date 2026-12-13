// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_001020e4
// address: 0x1020e4
// body: available
// range: 0x1020e4-0x1021f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c66759dff0cd6f50b43e854cff0bf03a19540c2662dca98cc67c9c9f98fe8e33
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001020e4(undefined8 param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *local_8;
  
  iVar3 = FUN_001013d4(&local_8);
  puVar1 = local_8;
  if (iVar3 != 0) goto LAB_00102134;
  if (param_2 == (char *)0x0) {
    pcVar4 = "10514";
  }
  else {
    pcVar4 = "10514";
    if (*param_2 != '\0') {
      pcVar4 = param_2;
    }
  }
  pcVar4 = strdup(pcVar4);
  puVar2 = local_8;
  *puVar1 = pcVar4;
  if (pcVar4 == (char *)0x0) {
LAB_00102130:
    iVar3 = -6;
  }
  else {
    if ((DAT_001136d0 == (char *)0x0) || (*DAT_001136d0 == '\0')) {
      local_8[2] = 0;
    }
    else {
      pcVar4 = strdup(DAT_001136d0);
      puVar2[2] = pcVar4;
      if (pcVar4 == (char *)0x0) goto LAB_00102130;
    }
    puVar1 = local_8;
    if ((DAT_001136d8 == (char *)0x0) || (*DAT_001136d8 == '\0')) {
      local_8[1] = 0;
    }
    else {
      pcVar4 = strdup(DAT_001136d8);
      puVar1[1] = pcVar4;
      if (pcVar4 == (char *)0x0) goto LAB_00102130;
    }
    puVar1 = local_8;
    if ((DAT_001136c8 == (char *)0x0) || (*DAT_001136c8 == '\0')) {
      local_8[4] = 0;
    }
    else {
      pcVar4 = strdup(DAT_001136c8);
      puVar1[4] = pcVar4;
      if (pcVar4 == (char *)0x0) goto LAB_00102130;
    }
    *(undefined4 *)((long)local_8 + 0x3c) = DAT_00113698;
  }
LAB_00102134:
  free(param_2);
  return iVar3;
}

