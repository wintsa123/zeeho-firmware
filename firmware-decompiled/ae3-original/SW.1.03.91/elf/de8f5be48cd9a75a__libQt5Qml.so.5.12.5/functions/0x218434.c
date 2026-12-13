// 功能：功能未能确认；可见对 QV4::Heap::StringOrSymbol::createHashValue、QV4::Heap::String::simplifyString 的调用。
// rea decompile_all
// name: FUN_00218434
// address: 0x218434
// body: available
// range: 0x218434-0x21854b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00218434(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 uVar2;
  StringOrSymbol *this;
  StringOrSymbol *this_00;
  undefined8 uVar3;
  undefined8 local_10;
  undefined8 local_8;
  
  this_00 = (StringOrSymbol *)*param_1;
  this = (StringOrSymbol *)*param_2;
  if (this != this_00) {
    if (2 < *(uint *)(this_00 + 0x18)) {
      QV4::Heap::StringOrSymbol::createHashValue(this_00);
    }
    iVar1 = *(int *)(this_00 + 0x1c);
    if (2 < *(uint *)(this + 0x18)) {
      QV4::Heap::StringOrSymbol::createHashValue(this);
    }
    if (*(int *)(this + 0x1c) != iVar1) {
      return 0;
    }
    if ((*(long *)(this_00 + 0x10) == 0) || (*(long *)(this_00 + 0x10) != *(long *)(this + 0x10))) {
      if (*(uint *)(this_00 + 0x18) == 2) {
        if (*(int *)(this + 0x18) == 2) {
          return 1;
        }
      }
      else if (3 < *(uint *)(this_00 + 0x18)) {
        QV4::Heap::String::simplifyString((String *)this_00);
      }
      uVar3 = *(undefined8 *)(this_00 + 8);
      FUN_001b9930(uVar3);
      local_10 = uVar3;
      if (3 < *(uint *)(this + 0x18)) {
        QV4::Heap::String::simplifyString((String *)this);
      }
      uVar3 = *(undefined8 *)(this + 8);
      FUN_001b9930(uVar3);
      local_8 = uVar3;
      uVar2 = operator==((QString *)&local_10,(QString *)&local_8);
      FUN_001be5ec((QString *)&local_8);
      FUN_001be5ec((QString *)&local_10);
      return uVar2;
    }
  }
  return 1;
}

