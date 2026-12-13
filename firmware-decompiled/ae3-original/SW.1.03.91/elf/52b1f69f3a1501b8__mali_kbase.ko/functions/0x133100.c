// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: kbase_backend_nr_atoms_on_slot
// address: 0x133100
// body: available
// range: 0x133100-0x133197 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char kbase_backend_nr_atoms_on_slot(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  
  _mcount();
  lVar4 = param_1 + (long)param_2 * 0x20;
  bVar1 = *(byte *)(lVar4 + 0x2d30);
  iVar2 = (int)(char)(*(char *)(lVar4 + 0x2d31) - bVar1);
  if (iVar2 + -1 < 0) {
    return '\0';
  }
  lVar4 = (long)param_2 * 4;
  cVar3 = *(long *)(param_1 + (lVar4 + ((ulong)bVar1 & 1)) * 8 + 0x2d18) != 0;
  if ((iVar2 != 1) && (*(long *)(param_1 + (lVar4 + ((ulong)(bVar1 + 1) & 1)) * 8 + 0x2d18) != 0)) {
    cVar3 = cVar3 + '\x01';
  }
  return cVar3;
}

