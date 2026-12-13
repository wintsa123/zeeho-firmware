// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: ECVariant::Content<ECSDKFrameWork::ECQRInfo>::clone
// address: 0x1797e0
// body: available
// range: 0x1797e0-0x1798f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECVariant::Content<ECSDKFrameWork::ECQRInfo>::clone() const */

undefined8 * __thiscall
ECVariant::Content<ECSDKFrameWork::ECQRInfo>::clone(Content<ECSDKFrameWork::ECQRInfo> *this)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar3 = operator_new(0xf0);
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  *puVar3 = &PTR__Content_001cf038;
  puVar3[1] = puVar3 + 3;
                    /* try { // try from 00179828 to 0017982b has its CatchHandler @ 001798f8 */
  FUN_001736f0(puVar3 + 1,lVar1,lVar1 + lVar2);
  puVar3[5] = puVar3 + 7;
                    /* try { // try from 00179844 to 00179847 has its CatchHandler @ 001799d4 */
  FUN_001736f0(puVar3 + 5,*(long *)(this + 0x28),*(long *)(this + 0x28) + *(long *)(this + 0x30));
  puVar3[9] = puVar3 + 0xb;
                    /* try { // try from 00179860 to 00179863 has its CatchHandler @ 001799cc */
  FUN_001736f0(puVar3 + 9,*(long *)(this + 0x48),*(long *)(this + 0x48) + *(long *)(this + 0x50));
  puVar3[0xd] = puVar3 + 0xf;
                    /* try { // try from 0017987c to 0017987f has its CatchHandler @ 001799c4 */
  FUN_001736f0(puVar3 + 0xd,*(long *)(this + 0x68),*(long *)(this + 0x68) + *(long *)(this + 0x70));
  puVar3[0x11] = puVar3 + 0x13;
                    /* try { // try from 00179898 to 0017989b has its CatchHandler @ 001799bc */
  FUN_001736f0(puVar3 + 0x11,*(long *)(this + 0x88),*(long *)(this + 0x88) + *(long *)(this + 0x90))
  ;
  puVar3[0x15] = puVar3 + 0x17;
                    /* try { // try from 001798b4 to 001798b7 has its CatchHandler @ 00179994 */
  FUN_001736f0(puVar3 + 0x15,*(long *)(this + 0xa8),*(long *)(this + 0xa8) + *(long *)(this + 0xb0))
  ;
  lVar1 = *(long *)(this + 200);
  lVar2 = *(long *)(this + 0xd0);
  puVar3[0x19] = puVar3 + 0x1b;
                    /* try { // try from 001798cc to 001798cf has its CatchHandler @ 00179918 */
  FUN_001736f0(puVar3 + 0x19,lVar1,lVar1 + lVar2);
  puVar3[0x1d] = *(undefined8 *)(this + 0xe8);
  return puVar3;
}

