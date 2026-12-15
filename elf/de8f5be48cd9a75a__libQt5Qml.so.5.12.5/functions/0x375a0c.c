// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: QQmlJS::Parser::reallocateStack
// address: 0x375a0c
// body: available
// range: 0x375a0c-0x375a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x375a88 to 0x380734 FUN_00380734 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlJS::Parser::reallocateStack() */

void __thiscall QQmlJS::Parser::reallocateStack(Parser *this)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = 0x80;
  if (*(int *)(this + 0x14) != 0) {
    uVar1 = *(int *)(this + 0x14) << 1;
  }
  *(uint *)(this + 0x14) = uVar1;
  pvVar2 = realloc(*(void **)(this + 0x18),
                   -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  *(void **)(this + 0x18) = pvVar2;
  pvVar2 = realloc(*(void **)(this + 0x20),(long)*(int *)(this + 0x14) << 2);
  *(void **)(this + 0x20) = pvVar2;
  pvVar2 = realloc(*(void **)(this + 0x28),(long)*(int *)(this + 0x14) << 4);
  *(void **)(this + 0x28) = pvVar2;
  FUN_00380734(this + 0x30,*(undefined4 *)(this + 0x14));
  FUN_00380734(this + 0x38,*(undefined4 *)(this + 0x14));
  return;
}

