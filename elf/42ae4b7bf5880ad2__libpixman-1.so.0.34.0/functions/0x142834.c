// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: pixman_sample_ceil_y
// address: 0x142834
// body: available
// range: 0x142834-0x142977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint pixman_sample_ceil_y(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar3 = param_1 & 0xffff0000;
  if (param_2 == 1) {
    iVar6 = 0;
    iVar5 = 0x10000;
  }
  else {
    iVar1 = 1 << (ulong)(param_2 / 2 & 0x1f);
    iVar6 = iVar1 + -2;
    iVar1 = iVar1 + -1;
    iVar5 = 0;
    if (iVar1 != 0) {
      iVar5 = 0x10000 / iVar1;
    }
  }
  iVar1 = 0x10000 - iVar5 * iVar6;
  if (param_2 == 1) {
    iVar7 = 0xffff;
  }
  else {
    iVar2 = (1 << (ulong)(param_2 / 2 & 0x1f)) + -1;
    iVar7 = 0;
    if (iVar2 != 0) {
      iVar7 = 0x10000 / iVar2;
    }
    iVar7 = iVar7 + -1;
  }
  uVar4 = ((param_1 & 0xffff) - iVar1 / 2) + iVar7;
  if (param_2 == 1) {
    uVar8 = 0;
  }
  else {
    iVar7 = (1 << (ulong)(param_2 / 2 & 0x1f)) + -1;
    uVar8 = 0;
    if (iVar7 != 0) {
      uVar8 = 0x10000 / iVar7;
    }
    uVar8 = uVar8 >> 0x1f;
  }
  if (-((int)~uVar4 >> 0x1f) == uVar8) {
    if (param_2 == 1) {
      uVar8 = 0;
    }
    else {
      iVar7 = (1 << (ulong)(param_2 / 2 & 0x1f)) + -1;
      uVar8 = 0;
      if (iVar7 != 0) {
        uVar8 = 0x10000 / iVar7;
      }
      uVar8 = uVar8 >> 0x1f;
    }
    iVar7 = 0;
    if (iVar5 != 0) {
      iVar7 = (int)((uVar4 - iVar5) + 1 + uVar8 * -2) / iVar5;
    }
  }
  else {
    iVar7 = 0;
    if (iVar5 != 0) {
      iVar7 = (int)uVar4 / iVar5;
    }
  }
  uVar8 = iVar1 / 2;
  uVar4 = uVar8 + iVar7 * iVar5;
  if ((int)(iVar5 * iVar6 + uVar8) < (int)uVar4) {
    if ((int)param_1 >> 0x10 == 0x7fff) {
      uVar4 = 0xffff;
    }
    else {
      uVar3 = uVar3 + 0x10000;
      uVar4 = uVar8;
    }
  }
  return uVar4 | uVar3;
}

