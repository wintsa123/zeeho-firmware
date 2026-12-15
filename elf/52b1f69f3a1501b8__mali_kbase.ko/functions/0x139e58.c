// 功能：功能未能确认；可见对 _mcount、kbase_reg_read 的调用。
// rea decompile_all
// name: kbase_set_mmu_quirks
// address: 0x139e58
// body: available
// range: 0x139e58-0x139f0b inclusive
// range: 0x139f10-0x139f4b inclusive
// range: 0x139f50-0x139f77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_set_mmu_quirks(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  _mcount();
  uVar1 = *(uint *)(param_1 + 0x2884) & 0xf00f0000;
  if (uVar1 == 0x90040000) {
    iVar3 = 0;
  }
  else if (uVar1 == 0x90020000) {
    iVar3 = 1;
  }
  else if (uVar1 == 0x90000000) {
    iVar3 = 2;
  }
  else if (uVar1 == 0x90010000) {
    iVar3 = 3;
  }
  else if (uVar1 == 0x70020000) {
    iVar3 = 4;
  }
  else {
    uVar4 = 0;
    uVar5 = 0xf0ffffff;
    if (uVar1 != 0x70010000) goto LAB_00139ed0;
    iVar3 = 5;
  }
  lVar2 = (long)iVar3;
  uVar5 = ~((&DAT_00141d20)[lVar2 * 7] | (&DAT_00141d2c)[lVar2 * 7]);
  uVar4 = (&DAT_00141d1c)[lVar2 * 7] << (ulong)((&DAT_00141d24)[lVar2 * 7] & 0x1f) |
          (&DAT_00141d28)[lVar2 * 7] << (ulong)((&DAT_00141d30)[lVar2 * 7] & 0x1f);
LAB_00139ed0:
  uVar1 = kbase_reg_read(param_1,0xf0c);
  uVar4 = uVar1 & uVar5 | uVar4;
  *(uint *)(param_1 + 8) = uVar4;
  if (*(int *)(param_1 + 0x2f5c) == 1) {
    *(uint *)(param_1 + 8) = uVar4 | 0x800000;
  }
  return;
}

