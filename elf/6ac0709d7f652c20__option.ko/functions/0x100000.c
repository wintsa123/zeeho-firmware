// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00100000
// address: 0x100000
// body: available
// range: 0x100000-0x100073 inclusive
// range: 0x100078-0x100093 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 32be64d476909cf8ec1567dc1a380439df1563b865dfb8169a45bec3a148d29f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100000(long *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  
  _mcount();
  cVar1 = *(char *)(*(long *)(param_1[2] + 8) + 5);
  if (((cVar1 == '\b') ||
      ((1L << ((ulong)*(byte *)(*(long *)(param_1[2] + 8) + 2) & 0x3f) &
       *(ulong *)(param_2 + 0x18) & 0xff) != 0)) ||
     ((*(short *)(*param_1 + 0x350) == 0x4e8 &&
      (*(short *)(*param_1 + 0x352) == 0x6889 && cVar1 != '\n')))) {
    uVar2 = 0xffffffed;
  }
  else {
    uVar2 = 0;
    param_1[0x12] = *(ulong *)(param_2 + 0x18);
  }
  return uVar2;
}

