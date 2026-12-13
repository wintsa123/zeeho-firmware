// 功能：功能未能确认；可见对 decodeString、Value::Value 的调用。
// rea decompile_all
// name: Json::OurReader::decodeString
// address: 0x114a3c
// body: available
// range: 0x114a3c-0x114af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeString(Json::OurReader::Token&) */

uint __thiscall Json::OurReader::decodeString(OurReader *this,Token *param_1)

{
  uint uVar1;
  Value *pVVar2;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  Value aVStack_28 [40];
  
  local_48 = local_38;
  uStack_40 = 0;
  local_38[0] = 0;
                    /* try { // try from 00114a6c to 00114a8b has its CatchHandler @ 00114b10 */
  uVar1 = decodeString(this,param_1,(string *)&local_48);
  if ((uVar1 & 0xff) != 0) {
    Value::Value(aVStack_28,(string *)&local_48);
                    /* try { // try from 00114a90 to 00114acb has its CatchHandler @ 00114af4 */
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,aVStack_28);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,*(long *)(param_1 + 8) - *(long *)(this + 0xc0));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(long *)(param_1 + 0x10) - *(long *)(this + 0xc0));
    Value::~Value(aVStack_28);
  }
  std::__cxx11::string::_M_dispose();
  return uVar1;
}

