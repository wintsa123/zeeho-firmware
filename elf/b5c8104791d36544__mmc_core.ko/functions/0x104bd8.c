// 功能：功能未能确认；可见对 _mcount、LZCOUNT 的调用。
// rea decompile_all
// name: mmc_init_erase
// address: 0x104bd8
// body: available
// range: 0x104bd8-0x104cb3 inclusive
// range: 0x104cb8-0x104d07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_init_erase(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  _mcount();
  uVar3 = *(uint *)(param_1 + 0x2cc);
  if ((uVar3 == 0) || ((uVar3 - 1 & uVar3) != 0)) {
    iVar1 = *(int *)(param_1 + 0x2c0);
    *(undefined4 *)(param_1 + 0x2d0) = 0;
  }
  else {
    uVar4 = (uVar3 & 0xaaaaaaaa) >> 1 | (uVar3 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar5 = (undefined4)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10);
    if (uVar3 == 0) {
      uVar5 = 0xffffffff;
    }
    *(undefined4 *)(param_1 + 0x2d0) = uVar5;
    iVar1 = *(int *)(param_1 + 0x2c0);
  }
  if ((iVar1 == 1) && (uVar4 = *(uint *)(param_1 + 0x434), uVar4 != 0)) {
    uVar3 = (uVar4 & 0xaaaaaaaa) >> 1 | (uVar4 & 0x55555555) << 1;
    uVar3 = (uVar3 & 0xcccccccc) >> 2 | (uVar3 & 0x33333333) << 2;
    uVar3 = (uVar3 & 0xf0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f) << 4;
    uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
    *(uint *)(param_1 + 0x2d4) = uVar4;
    *(int *)(param_1 + 0x2d0) = (int)LZCOUNT(uVar3 >> 0x10 | uVar3 << 0x10);
    return;
  }
  if (uVar3 == 0) {
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    return;
  }
  uVar4 = (uint)(*(int *)(param_1 + 0x388) << (ulong)(*(int *)(param_1 + 0x380) - 9U & 0x1f)) >> 0xb
  ;
  if (uVar4 < 0x80) {
    uVar4 = 0x400;
    *(undefined4 *)(param_1 + 0x2d4) = 0x400;
  }
  else if (uVar4 < 0x200) {
    uVar4 = 0x800;
    *(undefined4 *)(param_1 + 0x2d4) = 0x800;
  }
  else if (uVar4 < 0x400) {
    uVar4 = 0x1000;
    *(undefined4 *)(param_1 + 0x2d4) = 0x1000;
  }
  else {
    uVar4 = 0x2000;
    *(undefined4 *)(param_1 + 0x2d4) = 0x2000;
  }
  if (uVar3 <= uVar4) {
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar2 = uVar4 / uVar3;
    }
    iVar1 = uVar4 - uVar2 * uVar3;
    if (iVar1 == 0) {
      return;
    }
    uVar3 = (uVar3 + uVar4) - iVar1;
  }
  *(uint *)(param_1 + 0x2d4) = uVar3;
  return;
}

