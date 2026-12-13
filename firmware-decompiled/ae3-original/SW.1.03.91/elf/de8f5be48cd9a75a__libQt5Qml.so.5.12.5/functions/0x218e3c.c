// 功能：构造 IdentifierTable 对象。
// rea decompile_all
// name: QV4::IdentifierTable::IdentifierTable
// address: 0x218e3c
// body: available
// range: 0x218e3c-0x218ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x218ecc to 0x1aeec0 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::IdentifierTable::IdentifierTable(QV4::ExecutionEngine*, int) */

void __thiscall
QV4::IdentifierTable::IdentifierTable(IdentifierTable *this,ExecutionEngine *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  void *__s;
  void *__s_00;
  
  *(undefined8 **)(this + 0x28) = &QHashData::shared_null;
  *(ExecutionEngine **)this = param_1;
  *(undefined4 *)(this + 0xc) = 0;
  *(int *)(this + 0x10) = param_2;
  uVar1 = (1 << (ulong)(param_2 & 0x1f)) + (uint)(byte)(&DAT_00388d8b)[param_2];
  *(uint *)(this + 8) = uVar1;
  __size = (ulong)uVar1 << 3;
  __s = malloc(__size);
  *(void **)(this + 0x18) = __s;
  __s_00 = malloc(__size);
  *(void **)(this + 0x20) = __s_00;
  memset(__s,0,__size);
  memset(__s_00,0,__size);
  return;
}

