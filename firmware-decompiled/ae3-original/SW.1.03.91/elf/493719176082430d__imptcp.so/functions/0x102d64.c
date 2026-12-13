// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// rea decompile_all
// name: FUN_00102d64
// address: 0x102d64
// body: available
// range: 0x102d64-0x102ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102d64(undefined8 param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *local_8;
  
  iVar2 = FUN_001027c8(&local_8);
  if (iVar2 != 0) goto LAB_00102e7c;
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) &&
     ((*DAT_001182b0)(0,0xffffffff,"imptcp: port number must be specified, listener ignored"),
     param_2 == (char *)0x0)) {
    *(undefined8 *)(local_8 + 10) = 0;
LAB_00102dbc:
    puVar1 = local_8;
    if ((DAT_001188d8 == (char *)0x0) || (*DAT_001188d8 == '\0')) {
      *(undefined8 *)(local_8 + 0xc) = 0;
    }
    else {
      pcVar3 = strdup(DAT_001188d8);
      *(char **)(puVar1 + 0xc) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_00102e78;
    }
    puVar1 = local_8;
    if ((DAT_001188e0 == (char *)0x0) || (*DAT_001188e0 == '\0')) {
      *(undefined8 *)(local_8 + 0x10) = 0;
    }
    else {
      pcVar3 = strdup(DAT_001188e0);
      *(char **)(puVar1 + 0x10) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_00102e78;
    }
    puVar1 = local_8;
    if ((DAT_001188d0 == (char *)0x0) || (*DAT_001188d0 == '\0')) {
      *(undefined8 *)(local_8 + 0x12) = 0;
    }
    else {
      pcVar3 = strdup(DAT_001188d0);
      *(char **)(puVar1 + 0x12) = pcVar3;
      if (pcVar3 == (char *)0x0) goto LAB_00102e78;
    }
    local_8[5] = DAT_001188c4;
    *local_8 = DAT_001188b0;
    *(undefined8 *)(local_8 + 0x14) = 0;
    local_8[1] = DAT_001188bc;
    local_8[2] = DAT_001188b8;
    local_8[3] = DAT_001188bc;
    local_8[4] = DAT_001188c0;
    local_8[7] = DAT_001188c8;
  }
  else {
    puVar1 = local_8;
    pcVar3 = strdup(param_2);
    *(char **)(puVar1 + 10) = pcVar3;
    if (pcVar3 != (char *)0x0) goto LAB_00102dbc;
LAB_00102e78:
    iVar2 = -6;
  }
LAB_00102e7c:
  free(param_2);
  return iVar2;
}

