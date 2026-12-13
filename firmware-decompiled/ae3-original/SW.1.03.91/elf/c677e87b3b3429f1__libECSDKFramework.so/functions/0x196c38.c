// 功能：析构 BuiltStyledStreamWriter 对象。
// rea decompile_all
// name: Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter
// address: 0x196c38
// body: available
// range: 0x196c38-0x196d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x196d1c to 0x1360d0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter() */

void __thiscall
Json::BuiltStyledStreamWriter::~BuiltStyledStreamWriter(BuiltStyledStreamWriter *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  *(undefined ***)this = &PTR__BuiltStyledStreamWriter_001cf550;
  if (*(BuiltStyledStreamWriter **)(this + 0xb8) != this + 200) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0xb8));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x98) != this + 0xa8) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x98));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x78) != this + 0x88) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x78));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x50) != this + 0x60) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x50));
  }
  if (*(BuiltStyledStreamWriter **)(this + 0x28) != this + 0x38) {
    operator_delete(*(BuiltStyledStreamWriter **)(this + 0x28));
  }
  puVar3 = *(undefined8 **)(this + 0x18);
  puVar2 = *(undefined8 **)(this + 0x10);
  if (*(undefined8 **)(this + 0x10) != puVar3) {
    do {
      while( true ) {
        puVar1 = puVar2 + 4;
        if ((undefined8 *)*puVar2 == puVar2 + 2) break;
        operator_delete((undefined8 *)*puVar2);
        puVar2 = puVar1;
        if (puVar3 == puVar1) {
          puVar3 = *(undefined8 **)(this + 0x10);
          goto LAB_00196cf8;
        }
      }
      puVar2 = puVar1;
    } while (puVar3 != puVar1);
    puVar3 = *(undefined8 **)(this + 0x10);
  }
LAB_00196cf8:
  if (puVar3 != (undefined8 *)0x0) {
    operator_delete(puVar3);
  }
  StreamWriter::~StreamWriter((StreamWriter *)this);
  operator_delete(this);
  return;
}

