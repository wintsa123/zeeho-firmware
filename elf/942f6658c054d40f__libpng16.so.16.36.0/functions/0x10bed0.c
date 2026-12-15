// 功能：功能未能确认；可见对 png_get_uint_31、png_error 的调用。
// rea decompile_all
// name: FUN_0010bed0
// address: 0x10bed0
// body: available
// range: 0x10bed0-0x10c0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bf88 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bed0(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_10 [8];
  uint local_8 [2];
  
  if ((*(uint *)(param_1 + 0x19c) >> 8 & 1) == 0) {
    if (*(ulong *)(param_1 + 0x3d8) < 8) goto LAB_0010bef8;
    FUN_0010aedc(param_1,auStack_10,4);
    uVar1 = png_get_uint_31(param_1,auStack_10);
    *(undefined4 *)(param_1 + 0x3c0) = uVar1;
    FUN_00105cb4(param_1);
    FUN_00114d7c(param_1,local_8,4);
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x100;
    uVar2 = (local_8[0] & 0xff00ff00) >> 8 | (local_8[0] & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    *(uint *)(param_1 + 0x288) = uVar2;
    if (uVar2 != 0x49444154) {
      *(undefined4 *)(param_1 + 1000) = 1;
      if ((*(uint *)(param_1 + 0x1a0) >> 3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Not enough compressed data");
      }
      return;
    }
    *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_1 + 0x3c0);
  }
  uVar2 = *(uint *)(param_1 + 0x2c0);
  if ((uVar2 != 0) && (uVar3 = *(ulong *)(param_1 + 0x3c8), uVar3 != 0)) {
    uVar4 = (ulong)uVar2;
    if (uVar3 <= uVar2) {
      uVar2 = (uint)uVar3;
      uVar4 = uVar3;
    }
    FUN_00105ce4(param_1,*(undefined8 *)(param_1 + 0x3a0),uVar4);
    FUN_0010bd2c(param_1,*(undefined8 *)(param_1 + 0x3a0),uVar4);
    *(uint *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) - uVar2;
    *(ulong *)(param_1 + 0x3d8) = *(long *)(param_1 + 0x3d8) - uVar4;
    *(ulong *)(param_1 + 0x3c8) = *(long *)(param_1 + 0x3c8) - uVar4;
    *(ulong *)(param_1 + 0x3a0) = *(long *)(param_1 + 0x3a0) + uVar4;
  }
  uVar2 = *(uint *)(param_1 + 0x2c0);
  if ((uVar2 != 0) && (uVar3 = *(ulong *)(param_1 + 0x3e0), uVar3 != 0)) {
    uVar4 = (ulong)uVar2;
    if (uVar3 <= uVar2) {
      uVar2 = (uint)uVar3;
      uVar4 = uVar3;
    }
    FUN_00105ce4(param_1,*(undefined8 *)(param_1 + 0x3b0),uVar4);
    FUN_0010bd2c(param_1,*(undefined8 *)(param_1 + 0x3b0),uVar4);
    *(uint *)(param_1 + 0x2c0) = *(int *)(param_1 + 0x2c0) - uVar2;
    *(ulong *)(param_1 + 0x3d8) = *(long *)(param_1 + 0x3d8) - uVar4;
    *(ulong *)(param_1 + 0x3e0) = *(long *)(param_1 + 0x3e0) - uVar4;
    *(ulong *)(param_1 + 0x3b0) = *(long *)(param_1 + 0x3b0) + uVar4;
  }
  if (*(int *)(param_1 + 0x2c0) != 0) {
    return;
  }
  if (3 < *(ulong *)(param_1 + 0x3d8)) {
    FUN_00114e50(param_1,0);
    *(undefined4 *)(param_1 + 0x1a8) = 0;
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) & 0xfffffeff | 8;
    return;
  }
LAB_0010bef8:
  FUN_0010b084(param_1);
  return;
}

