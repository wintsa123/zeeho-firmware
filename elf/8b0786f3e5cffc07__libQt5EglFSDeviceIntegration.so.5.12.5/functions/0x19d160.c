// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_0019d160
// address: 0x19d160
// body: available
// range: 0x19d160-0x19d30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019d160(long param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  puVar1 = param_2 + *(long *)(param_1 + 8);
  puVar2 = param_2;
  if (*(char *)(param_1 + 0x12) == '\x02') {
    if (*(char *)(param_1 + 0x11) == '\b') {
      puVar4 = param_2 + 1;
      if (param_3 == 0) {
        puVar2 = puVar4;
        puVar4 = param_2 + 2;
      }
      for (; puVar4 < puVar1; puVar4 = puVar4 + 2) {
        *puVar2 = *puVar4;
        puVar2 = puVar2 + 1;
      }
      uVar3 = 8;
    }
    else {
      if (*(char *)(param_1 + 0x11) != '\x10') {
        return;
      }
      puVar4 = param_2 + 2;
      if (param_3 == 0) {
        puVar2 = puVar4;
        puVar4 = param_2 + 4;
      }
      for (; puVar4 < puVar1; puVar4 = puVar4 + 4) {
        *puVar2 = *puVar4;
        puVar2[1] = puVar4[1];
        puVar2 = puVar2 + 2;
      }
      uVar3 = 0x10;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar3;
    *(undefined1 *)(param_1 + 0x12) = 1;
    if (*(char *)(param_1 + 0x10) == '\x04') {
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x12) != '\x04') {
      return;
    }
    if (*(char *)(param_1 + 0x11) == '\b') {
      if (param_3 == 0) {
        puVar4 = param_2 + 4;
        puVar2 = param_2 + 3;
      }
      else {
        puVar4 = param_2 + 1;
      }
      for (; puVar4 < puVar1; puVar4 = puVar4 + 4) {
        *puVar2 = *puVar4;
        puVar2[1] = puVar4[1];
        puVar2[2] = puVar4[2];
        puVar2 = puVar2 + 3;
      }
      uVar3 = 0x18;
    }
    else {
      if (*(char *)(param_1 + 0x11) != '\x10') {
        return;
      }
      if (param_3 == 0) {
        puVar4 = param_2 + 8;
        puVar2 = param_2 + 6;
      }
      else {
        puVar4 = param_2 + 2;
      }
      for (; puVar4 < puVar1; puVar4 = puVar4 + 8) {
        *puVar2 = *puVar4;
        puVar2[1] = puVar4[1];
        puVar2[2] = puVar4[2];
        puVar2[3] = puVar4[3];
        puVar2[4] = puVar4[4];
        puVar2[5] = puVar4[5];
        puVar2 = puVar2 + 6;
      }
      uVar3 = 0x30;
    }
    *(undefined1 *)(param_1 + 0x13) = uVar3;
    *(undefined1 *)(param_1 + 0x12) = 3;
    if (*(char *)(param_1 + 0x10) == '\x06') {
      *(undefined1 *)(param_1 + 0x10) = 2;
    }
  }
  *(long *)(param_1 + 8) = (long)puVar2 - (long)param_2;
  return;
}

