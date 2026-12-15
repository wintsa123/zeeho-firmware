// 功能：功能未能确认；可见对 std::__cxx11::string::swap、parse 的调用。
// rea decompile_all
// name: Json::Reader::parse
// address: 0x2edcf0
// body: available
// range: 0x2edcf0-0x2edd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::parse(std::__cxx11::string const&, Json::Value&, bool) */

undefined4 __thiscall Json::Reader::parse(Reader *this,string *param_1,Value *param_2,bool param_3)

{
  undefined4 uVar1;
  string *psVar2;
  long lVar3;
  undefined1 *local_20 [2];
  undefined1 auStack_10 [16];
  
  lVar3 = 0xf;
  psVar2 = *(string **)param_1;
  if (psVar2 != param_1 + 0x10) {
    lVar3 = *(long *)(param_1 + 0x10);
  }
  local_20[0] = auStack_10;
  FUN_002e82a0((string *)local_20,psVar2,psVar2 + lVar3);
  std::__cxx11::string::swap((string *)local_20,(string *)(this + 0xa0));
                    /* try { // try from 002edd64 to 002edd67 has its CatchHandler @ 002edd94 */
  uVar1 = parse(this,*(char **)(this + 0xa0),*(char **)(this + 0xa0) + *(long *)(this + 0xa8),
                param_2,param_3);
  if (local_20[0] != auStack_10) {
    operator_delete(local_20[0]);
  }
  return uVar1;
}

