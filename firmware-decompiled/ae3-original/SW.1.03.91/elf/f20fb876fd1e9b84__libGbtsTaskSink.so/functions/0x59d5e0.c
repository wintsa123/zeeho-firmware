// 功能：功能未能确认；可见将 2 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: sbc_init
// address: 0x59d5e0
// body: available
// range: 0x59d5e0-0x59d6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sbc_init(undefined8 *param_1,undefined8 param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar3 = 0xfffffffb;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    pvVar1 = malloc(0x15ef);
    param_1[3] = pvVar1;
    if (pvVar1 == (void *)0x0) {
      uVar3 = 0xfffffff4;
    }
    else {
      pvVar1 = (void *)((long)pvVar1 + 0xfU & 0xfffffffffffffff0);
      param_1[2] = pvVar1;
      memset(pvVar1,0,0x15e0);
      lVar2 = param_1[2];
      if (*(char *)(lVar2 + 4) == '\0') {
        *(undefined1 **)(lVar2 + 0x15d8) = &LAB_0059c918;
        *(undefined1 **)(lVar2 + 0x15d0) = &LAB_0059c794;
      }
      else {
        *(undefined1 **)(lVar2 + 0x15d8) = &LAB_0059d370;
        *(undefined1 **)(lVar2 + 0x15d0) = &LAB_0059c8ac;
      }
      *(undefined1 *)(param_1 + 1) = 2;
      *(undefined1 *)((long)param_1 + 0xb) = 2;
      uVar3 = 0;
      *param_1 = param_2;
      *(undefined1 *)((long)param_1 + 10) = 1;
      *(undefined1 *)((long)param_1 + 9) = 3;
      *(undefined1 *)((long)param_1 + 0xd) = 0x20;
      *(undefined1 *)((long)param_1 + 0xe) = 0;
    }
  }
  return uVar3;
}

