// 功能：功能未能确认。
// rea decompile_all
// name: CsrBtGattAppUuid16ToCharName
// address: 0x574010
// body: available
// range: 0x574010-0x5740bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * CsrBtGattAppUuid16ToCharName(ushort param_1)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = (uint)param_1;
  if ((uVar1 - 0x2800 & 0xffff) < 4) {
    pcVar2 = (&PTR_s_Primary_Service_Declaration_006e4d70)[(int)(uVar1 - 0x2800)];
  }
  else if ((uVar1 - 0x2900 & 0xffff) < 0xe) {
    pcVar2 = (&PTR_s_Characteristic_Extended_Properti_006e4d90)[(int)(uVar1 - 0x2900)];
  }
  else if ((uVar1 - 0x1800 & 0xffff) < 0x26) {
    pcVar2 = (&PTR_s_Generic_Access_006e4e00)[(int)(uVar1 - 0x1800)];
  }
  else {
    if (200 < (uVar1 - 0x2a00 & 0xffff)) goto LAB_005740b4;
    pcVar2 = (&PTR_s_Device_Name_006e4f30)[(int)(uVar1 - 0x2a00)];
  }
  if (pcVar2 != (char *)0x0) {
    return pcVar2;
  }
LAB_005740b4:
  return "Unknown UUID";
}

