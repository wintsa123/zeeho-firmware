// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: snd_seq_poll_descriptors
// address: 0x19e1e0
// body: available
// range: 0x19e1e0-0x19e2b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19e20c to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 snd_seq_poll_descriptors(long param_1,undefined4 *param_2,int param_3,ushort param_4)

{
  char *__assertion;
  uint __line;
  ushort uVar1;
  
  if (param_1 == 0) {
    __assertion = "seq";
    __line = 0x44d;
LAB_0019e20c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"seq.c",__line,"snd_seq_poll_descriptors");
  }
  if (((param_4 & 1) == 0) || (param_3 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x29;
    if ((*(uint *)(param_1 + 0xc) >> 1 & 1) == 0) {
      __assertion = "seq->streams & SND_SEQ_OPEN_INPUT";
      __line = 0x44f;
      goto LAB_0019e20c;
    }
  }
  if (((param_4 >> 2 & 1) == 0) || (param_3 == 0)) {
    if (uVar1 == 0) {
      return 0;
    }
  }
  else {
    if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
      __assertion = "seq->streams & SND_SEQ_OPEN_OUTPUT";
      __line = 0x453;
      goto LAB_0019e20c;
    }
    uVar1 = uVar1 | 0x2c;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  *(ushort *)(param_2 + 1) = uVar1;
  return 1;
}

