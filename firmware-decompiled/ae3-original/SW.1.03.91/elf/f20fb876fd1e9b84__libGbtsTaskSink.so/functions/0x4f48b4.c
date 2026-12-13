// 功能：功能未能确认；可见对 CsrPmemAlloc、rfc_precalc_fcs_values 的调用。
// rea decompile_all
// name: rfc_mux_new
// address: 0x4f48b4
// body: available
// range: 0x4f48b4-0x4f49a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
rfc_mux_new(long *param_1,undefined2 param_2,undefined8 *param_3,undefined2 param_4,char param_5)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = (undefined8 *)CsrPmemAlloc(0xb0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[0xe] = 0;
  puVar1[0xf] = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0;
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  if (puVar1 == (undefined8 *)0x0) {
    return 0;
  }
  *(undefined2 *)(puVar1 + 1) = param_2;
  *(undefined1 *)((long)puVar1 + 10) = 0;
  puVar1[0xd] = *param_3;
  *(undefined2 *)((long)puVar1 + 0x74) = param_4;
  *(undefined2 *)(puVar1 + 0xe) = 0;
  *(undefined2 *)(puVar1 + 0x11) = 1000;
  if (param_5 == '\0') {
    *(ushort *)(puVar1 + 0xc) = *(ushort *)(puVar1 + 0xc) | 0xc000;
  }
  else {
    *(ushort *)(puVar1 + 0xc) = *(ushort *)(puVar1 + 0xc) | 0xc080;
  }
  rfc_precalc_fcs_values(puVar1);
  lVar2 = *param_1;
  *puVar1 = *(undefined8 *)(lVar2 + 8);
  *(undefined8 **)(lVar2 + 8) = puVar1;
  param_1[1] = (long)puVar1;
  return 1;
}

