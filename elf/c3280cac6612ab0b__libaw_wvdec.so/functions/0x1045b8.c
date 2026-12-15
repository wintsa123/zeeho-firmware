// 功能：更新 error_limit。
// rea decompile_all
// name: update_error_limit
// address: 0x1045b8
// body: available
// range: 0x1045b8-0x104683 inclusive
// range: 0x104688-0x1046db inclusive
// range: 0x1046e0-0x104703 inclusive
// range: 0x104708-0x10473b inclusive
// range: 0x104740-0x104763 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void update_error_limit(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_1[2];
  param_1[2] = iVar4 + *param_1;
  uVar2 = (uint)(iVar4 + *param_1) >> 0x10;
  if ((param_2 & 0x40000004) != 0) {
    if ((param_2 >> 9 & 1) == 0) {
      iVar4 = exp2s();
      param_1[0xd] = iVar4;
      return;
    }
    iVar4 = (param_1[0xc] + 0x80U >> 8) - uVar2;
    if (iVar4 < -0xff) {
      param_1[0xd] = 0;
      return;
    }
    iVar4 = exp2s(iVar4 + 0x100);
    param_1[0xd] = iVar4;
    return;
  }
  iVar4 = param_1[3];
  param_1[3] = iVar4 + param_1[1];
  uVar5 = (uint)(iVar4 + param_1[1]) >> 0x10;
  if ((param_2 >> 9 & 1) == 0) {
    iVar4 = exp2s();
    param_1[0xd] = iVar4;
    iVar4 = exp2s(uVar5);
    param_1[0x12] = iVar4;
    return;
  }
  uVar3 = param_1[0xc] + 0x80U >> 8;
  uVar1 = param_1[0x11] + 0x80U >> 8;
  if ((param_2 >> 10 & 1) == 0) {
LAB_00104654:
    uVar3 = uVar3 - uVar2;
    if ((int)uVar3 < -0xff) {
      param_1[0xd] = 0;
      goto joined_r0x001046bc;
    }
  }
  else {
    iVar4 = (int)((uVar1 - uVar3) + uVar5 + 1) >> 1;
    if (iVar4 <= (int)uVar2) {
      if ((int)uVar2 < -iVar4) {
        uVar2 = uVar2 << 1;
        uVar5 = 0;
      }
      else {
        uVar5 = uVar2 + iVar4;
        uVar2 = uVar2 - iVar4;
      }
      goto LAB_00104654;
    }
    uVar5 = uVar2 << 1;
  }
  iVar4 = exp2s(uVar3 + 0x100);
  param_1[0xd] = iVar4;
joined_r0x001046bc:
  iVar4 = uVar1 - uVar5;
  if (iVar4 < -0xff) {
    param_1[0x12] = 0;
    return;
  }
  iVar4 = exp2s(iVar4 + 0x100);
  param_1[0x12] = iVar4;
  return;
}

