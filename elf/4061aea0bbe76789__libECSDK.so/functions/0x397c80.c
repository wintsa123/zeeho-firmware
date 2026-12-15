// 功能：功能未能确认；可见对 istream::sentry::sentry、ios::clear 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x397c80
// body: available
// range: 0x397c80-0x397d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char&) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  sentry local_8 [8];
  
  istream::sentry::sentry(local_8,param_1,false);
  if (local_8[0] != (sentry)0x0) {
    plVar3 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    pbVar1 = (byte *)plVar3[2];
    if (pbVar1 < (byte *)plVar3[3]) {
      uVar2 = (uint)*pbVar1;
      plVar3[2] = (long)(pbVar1 + 1);
    }
    else {
                    /* try { // try from 00397cec to 00397cef has its CatchHandler @ 00397d28 */
      uVar2 = (**(code **)(*plVar3 + 0x50))();
      if (uVar2 == 0xffffffff) {
        ios::clear((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)),
                   *(uint *)((ios *)(param_1 + *(long *)(*(long *)param_1 + -0x18)) + 0x20) | 6);
        return param_1;
      }
    }
    *param_2 = (char)uVar2;
  }
  return param_1;
}

