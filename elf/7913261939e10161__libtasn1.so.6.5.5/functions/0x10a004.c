// 功能：功能未能确认；可见调用方 asn1_der_coding。
// rea decompile_all
// name: FUN_0010a004
// address: 0x10a004
// body: available
// range: 0x10a004-0x10a11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010a004(char *param_1)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  int iVar5;
  char *pcVar6;
  
  if (param_1 == (char *)0x0) {
    lVar1 = 0;
  }
  else {
    iVar5 = 3;
    lVar1 = FUN_00109aa4(*(undefined4 *)(param_1 + 0x48));
    pcVar3 = param_1;
    lVar4 = lVar1;
    do {
      if (iVar5 == 1) {
LAB_0010a0c0:
        if (pcVar3 == param_1) {
          return lVar1;
        }
        pcVar6 = *(char **)(pcVar3 + 0x68);
        if (pcVar6 == (char *)0x0) {
          pcVar6 = (char *)FUN_001090d4(pcVar3);
          iVar5 = 1;
          lVar2 = FUN_001090d4(lVar4);
        }
        else {
          lVar2 = FUN_00109aa4(*(undefined4 *)(pcVar6 + 0x48));
          FUN_0010902c(lVar4,lVar2);
          iVar5 = 2;
        }
      }
      else {
        if (*pcVar3 != '\0') {
          FUN_00108fe0(lVar4,pcVar3);
        }
        if (*(long *)(pcVar3 + 0x50) != 0) {
          FUN_00108cfc(lVar4,*(long *)(pcVar3 + 0x50),*(undefined4 *)(pcVar3 + 0x58));
        }
        pcVar6 = *(char **)(pcVar3 + 0x60);
        if (pcVar6 == (char *)0x0) {
          *(undefined4 *)(lVar4 + 0x8c) = *(undefined4 *)(pcVar3 + 0x8c);
          *(undefined4 *)(lVar4 + 0x90) = *(undefined4 *)(pcVar3 + 0x90);
          goto LAB_0010a0c0;
        }
        lVar2 = FUN_00109aa4(*(undefined4 *)(pcVar6 + 0x48));
        FUN_00109a90(lVar4,lVar2);
      }
      pcVar3 = pcVar6;
      lVar4 = lVar2;
    } while (pcVar6 != param_1);
  }
  return lVar1;
}

