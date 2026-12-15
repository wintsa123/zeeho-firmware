// 功能：析构 FilePos 对象。
// rea decompile_all
// name: ECSDK_MARKUP::FilePos::~FilePos
// address: 0x319dc8
// body: available
// range: 0x319dc8-0x319e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x319e80 to 0x1e6f40 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::FilePos::~FilePos() */

void __thiscall ECSDK_MARKUP::FilePos::~FilePos(FilePos *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (*(FilePos **)(this + 0x108) != this + 0x118) {
    operator_delete(*(FilePos **)(this + 0x108));
  }
  puVar3 = *(undefined8 **)(this + 0x88);
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = puVar3 + puVar3[-1] * 8;
    puVar1 = puVar2;
    if (puVar3 != puVar2) {
      do {
        puVar3 = puVar1 + -8;
        if ((undefined8 *)*puVar3 != puVar1 + -6) {
          operator_delete((undefined8 *)*puVar3);
        }
        puVar2 = *(undefined8 **)(this + 0x88);
        puVar1 = puVar3;
      } while (puVar2 != puVar3);
    }
    operator_delete__(puVar2 + -1);
  }
  if (*(FilePos **)(this + 0x50) != this + 0x60) {
    operator_delete(*(FilePos **)(this + 0x50));
  }
  if (*(FilePos **)(this + 0x30) == this + 0x40) {
    return;
  }
  operator_delete(*(FilePos **)(this + 0x30));
  return;
}

