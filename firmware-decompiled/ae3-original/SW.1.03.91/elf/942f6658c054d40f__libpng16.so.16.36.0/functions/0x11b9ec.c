// 功能：功能未能确认；可见对 png_error、png_benign_error 的调用。
// rea decompile_all
// name: png_write_end
// address: 0x11b9ec
// body: available
// range: 0x11b9ec-0x11bb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11ba20 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11bad0 to 0x11e644 FUN_0011e644 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_write_end(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  
  if (param_1 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x19c) >> 2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"No IDATs written into file");
  }
  if ((int)(uint)*(ushort *)(param_1 + 0x2d0) < *(int *)(param_1 + 0x2d4)) {
    png_benign_error(param_1,"Wrote palette index exceeding num_palette");
  }
  if (param_2 != 0) {
    if (((*(uint *)(param_2 + 8) >> 9 & 1) != 0) && ((*(uint *)(param_1 + 0x19c) >> 9 & 1) == 0)) {
      FUN_0011f5c4(param_1,param_2 + 0xa8);
    }
    for (lVar4 = 0; (int)lVar4 < *(int *)(param_2 + 0x94); lVar4 = lVar4 + 1) {
      lVar3 = lVar4 * 0x38;
      lVar1 = *(long *)(param_2 + 0xa0) + lVar3;
      iVar2 = *(int *)(*(long *)(param_2 + 0xa0) + lVar3);
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          FUN_0011ef6c(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
          *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar3) = 0xfffffffe;
        }
        else if (iVar2 == -1) {
          FUN_0011ee98(param_1,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),0);
          *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar3) = 0xfffffffd;
        }
      }
      else {
        FUN_0011f06c(param_1,iVar2,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x28),
                     *(undefined8 *)(lVar1 + 0x30),*(undefined8 *)(lVar1 + 0x10));
        uVar5 = 0xfffffffd;
        if (*(int *)(*(long *)(param_2 + 0xa0) + lVar3) != -1) {
          uVar5 = 0xfffffffe;
        }
        *(undefined4 *)(*(long *)(param_2 + 0xa0) + lVar3) = uVar5;
      }
    }
    if ((*(uint *)(param_2 + 8) >> 0x10 & 1) != 0) {
      FUN_0011ed84(param_1,*(undefined8 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xec));
    }
    if (*(int *)(param_2 + 0x138) != 0) {
      FUN_0011b524(param_1,param_2,8);
    }
  }
  *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 8;
  FUN_0011e644(param_1);
  return;
}

