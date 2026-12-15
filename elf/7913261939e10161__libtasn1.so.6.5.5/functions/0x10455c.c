// 功能：功能未能确认；可见对 fopen64、fclose 的调用。
// rea decompile_all
// name: asn1_parser2tree
// address: 0x10455c
// body: available
// range: 0x10455c-0x10463b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int asn1_parser2tree(char *param_1,long *param_2,undefined8 param_3)

{
  DAT_0011e340 = 0;
  if (*param_2 != 0) {
    DAT_0011e340 = 0;
    return 0x11;
  }
  DAT_0011e258 = param_1;
  DAT_0011e2f0 = fopen64(param_1,"r");
  if (DAT_0011e2f0 == (FILE *)0x0) {
    DAT_0011e260 = 1;
  }
  else {
    DAT_0011e254 = 1;
    DAT_0011e260 = 0;
    FUN_0010314c();
    fclose(DAT_0011e2f0);
    if (DAT_0011e260 == 0) {
      FUN_00109a04(DAT_0011e340);
      FUN_001096a4(DAT_0011e340);
      DAT_0011e260 = FUN_00109800(DAT_0011e340);
      if (DAT_0011e260 == 0) {
        FUN_001090f4();
        FUN_00109214(DAT_0011e340);
        FUN_001092ec(DAT_0011e340);
        *param_2 = DAT_0011e340;
        goto LAB_001045ac;
      }
    }
    FUN_00109128();
  }
LAB_001045ac:
  FUN_00102da4(DAT_0011e260,param_3);
  return DAT_0011e260;
}

