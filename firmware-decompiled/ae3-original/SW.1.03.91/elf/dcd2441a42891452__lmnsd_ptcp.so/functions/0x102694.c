// 功能：功能未能确认。
// rea decompile_all
// name: nsd_ptcpClassExit
// address: 0x102694
// body: available
// range: 0x102694-0x10277b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nsd_ptcpClassExit(void)

{
  (*DAT_001141c8)("nsd_ptcp.c",&DAT_00103a14,0,&DAT_00114430);
  (*DAT_001141c8)("nsd_ptcp.c",&DAT_00103a23,0,&DAT_00114250);
  (*DAT_001141c8)("nsd_ptcp.c",&DAT_00103a28,0,&DAT_00114160);
  (*DAT_001141c8)("nsd_ptcp.c","errmsg",0,&DAT_00114238);
  (*DAT_001141c8)("nsd_ptcp.c","netstrm",0,&DAT_00114530);
  (*DAT_001141c8)("nsd_ptcp.c","netstrms","lmnetstrms",&DAT_001144d0);
                    /* WARNING: Could not recover jumptable at 0x00102778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00114210)("nsd_ptcp");
  return;
}

