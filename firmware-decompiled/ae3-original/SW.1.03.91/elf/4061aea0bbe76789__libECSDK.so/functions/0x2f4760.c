// 功能：功能未能确认；可见对 Value::CZString::CZString、Value::CZString::data 的调用。
// rea decompile_all
// name: Json::ValueIteratorBase::key
// address: 0x2f4760
// body: available
// range: 0x2f4760-0x2f484f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::ValueIteratorBase::key() const */

void Json::ValueIteratorBase::key(void)

{
  char cVar1;
  uint uVar2;
  long *in_x0;
  long lVar3;
  char *pcVar4;
  ulong uVar5;
  Value *in_x8;
  undefined8 local_18;
  CZString aCStack_10 [16];
  
  Value::CZString::CZString(aCStack_10,(CZString *)(*in_x0 + 0x20));
                    /* try { // try from 002f478c to 002f4833 has its CatchHandler @ 002f4850 */
  lVar3 = Value::CZString::data(aCStack_10);
  if (lVar3 == 0) {
    uVar2 = Value::CZString::index(aCStack_10);
    Value::Value(in_x8,uVar2);
    Value::CZString::~CZString(aCStack_10);
    return;
  }
  cVar1 = Value::CZString::isStaticString(aCStack_10);
  if (cVar1 == '\0') {
    pcVar4 = (char *)Value::CZString::data(aCStack_10);
    lVar3 = Value::CZString::data(aCStack_10);
    uVar5 = Value::CZString::length(aCStack_10);
    Value::Value(in_x8,pcVar4,(char *)(lVar3 + (uVar5 & 0xffffffff)));
    Value::CZString::~CZString(aCStack_10);
    return;
  }
  local_18 = Value::CZString::data(aCStack_10);
  Value::Value(in_x8,(StaticString *)&local_18);
  Value::CZString::~CZString(aCStack_10);
  return;
}

