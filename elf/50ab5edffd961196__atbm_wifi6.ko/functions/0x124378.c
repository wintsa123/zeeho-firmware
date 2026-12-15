// 功能：功能未能确认；可见对 _mcount、_ieee802_11_parse_elems_crc 的调用。
// rea decompile_all
// name: ieee802_11_parse_elems_crc
// address: 0x124378
// body: available
// range: 0x124378-0x12442b inclusive
// range: 0x124430-0x124443 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee802_11_parse_elems_crc
               (undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 *param_4,
               undefined8 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  long lVar2;
  
  _mcount();
  memset(param_4,0,0x1f0);
  *param_4 = param_1;
  param_4[1] = param_2;
  _ieee802_11_parse_elems_crc(param_1,param_2,param_3,param_4,param_5,param_6);
  puVar1 = (undefined1 *)param_4[8];
  if ((puVar1 != (undefined1 *)0x0) && (*(char *)(param_4 + 0x3d) == '\0')) {
    *(undefined1 *)((long)param_4 + 0xca) = puVar1[1];
    *(undefined1 *)((long)param_4 + 0xc9) = *puVar1;
  }
  lVar2 = param_4[0x22];
  if (((lVar2 != 0) && (1 < *(byte *)((long)param_4 + 0x1d9))) &&
     (*(undefined1 *)((long)param_4 + 0xca) = *(undefined1 *)(lVar2 + 1),
     2 < *(byte *)((long)param_4 + 0x1d9))) {
    *(undefined1 *)((long)param_4 + 0xc9) = *(undefined1 *)(lVar2 + 2);
  }
  return;
}

