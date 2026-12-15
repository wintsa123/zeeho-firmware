// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_004055cc
// address: 0x4055cc
// body: available
// range: 0x4055cc-0x4057db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4055ec to 0x401b98 FUN_00401b98 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004055cc(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  uint local_2c;
  int local_28;
  uint local_24;
  uint local_14;
  
  if (*(int *)(param_1 + 7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00401b98();
  }
  fprintf(stdout,"Time stamping parameters for %s:\n",(char *)*param_1);
  iVar1 = FUN_00402b30(param_1);
  if (iVar1 == 0) {
    lVar2 = 0;
    fputs("Capabilities:\n",stdout);
    do {
      if ((1 << (ulong)((uint)lVar2 & 0x1f) & local_2c) != 0) {
        fprintf(stdout,"\t%s\n",(&PTR_s_hardware_transmit__SOF_TIMESTAMP_0041a330)[lVar2]);
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 7);
    fputs("PTP Hardware Clock: ",stdout);
    if (local_28 < 0) {
      fputs("none\n",stdout);
    }
    else {
      fprintf(stdout,"%d\n",local_28);
    }
    fputs("Hardware Transmit Timestamp Modes:",stdout);
    if (local_24 == 0) {
      fputs(" none\n",stdout);
    }
    else {
      fputc(10,stdout);
    }
    lVar2 = 0;
    do {
      if ((1 << (ulong)((uint)lVar2 & 0x1f) & local_24) != 0) {
        fprintf(stdout,"\t%s\n",(&PTR_s_off__HWTSTAMP_TX_OFF__0041a368)[lVar2]);
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 != 3);
    fputs("Hardware Receive Filter Modes:",stdout);
    if (local_14 == 0) {
      fputs(" none\n",stdout);
    }
    else {
      fputc(10,stdout);
    }
    lVar2 = 0;
    do {
      if ((1 << (ulong)((uint)lVar2 & 0x1f) & local_14) != 0) {
        fprintf(stdout,"\t%s\n",(&PTR_s_none__HWTSTAMP_FILTER_NONE__0041a380)[lVar2]);
      }
      lVar2 = lVar2 + 1;
      uVar3 = 0;
    } while (lVar2 != 0x10);
  }
  else {
    uVar3 = 0xffffffff;
    perror("Cannot get device time stamping settings");
  }
  return uVar3;
}

