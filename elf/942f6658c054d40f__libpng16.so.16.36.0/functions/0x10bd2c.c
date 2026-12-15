// 功能：功能未能确认；可见对 png_error、png_warning 的调用。
// rea decompile_all
// name: FUN_0010bd2c
// address: 0x10bd2c
// body: available
// range: 0x10bd2c-0x10becf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bd50 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10be14 to 0x105070 png_warning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10be38 to 0x105280 png_benign_error (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010bd2c(long param_1,long param_2,long param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  if (param_3 == 0 || param_2 == 0) {
    pcVar4 = "No IDAT data (internal error)";
LAB_0010bd50:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,pcVar4);
  }
  *(long *)(param_1 + 0x1b0) = param_2;
  *(int *)(param_1 + 0x1b8) = (int)param_3;
  do {
    if (*(int *)(param_1 + 0x1b8) == 0) {
      return;
    }
    if ((*(uint *)(param_1 + 0x1a0) >> 3 & 1) != 0) {
      pcVar4 = "Extra compression data in IDAT";
LAB_0010be04:
      png_warning(param_1,pcVar4);
      return;
    }
    if (*(int *)(param_1 + 0x1d0) == 0) {
      bVar1 = *(byte *)(param_1 + 0x2e2);
      iVar2 = (int)((ulong)*(uint *)(param_1 + 0x280) * (ulong)bVar1 + 7 >> 3);
      if (7 < bVar1) {
        iVar2 = (uint)(bVar1 >> 3) * *(uint *)(param_1 + 0x280);
      }
      *(int *)(param_1 + 0x1d0) = iVar2 + 1;
      *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 0x298);
    }
    uVar3 = FUN_00114fd0(param_1,2);
    if (1 < uVar3) {
      *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 8;
      *(undefined4 *)(param_1 + 0x1a8) = 0;
      if ((*(uint *)(param_1 + 0x270) <= *(uint *)(param_1 + 0x284)) ||
         (6 < *(byte *)(param_1 + 0x2dd))) {
        pcVar4 = "Truncated compressed data in IDAT";
        goto LAB_0010be04;
      }
      if (uVar3 == 0xfffffffd) {
        png_benign_error(param_1,"IDAT: ADLER32 checksum mismatch");
        return;
      }
      pcVar4 = "Decompression error in IDAT";
      goto LAB_0010bd50;
    }
    if (*(long *)(param_1 + 0x1c8) != *(long *)(param_1 + 0x298)) {
      if ((*(uint *)(param_1 + 0x270) <= *(uint *)(param_1 + 0x284)) ||
         (6 < *(byte *)(param_1 + 0x2dd))) {
        png_warning(param_1,"Extra compressed data in IDAT");
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 8;
        return;
      }
      if (*(int *)(param_1 + 0x1d0) == 0) {
        FUN_0010b90c(param_1);
      }
    }
    if (uVar3 == 1) {
      *(uint *)(param_1 + 0x1a0) = *(uint *)(param_1 + 0x1a0) | 8;
    }
  } while( true );
}

