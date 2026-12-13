// 功能：功能未能确认；可见对 memmove、gpg_strerror 的调用。
// rea decompile_all
// name: FUN_0014bfc4
// address: 0x14bfc4
// body: available
// range: 0x14bfc4-0x14c11f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x14c048 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014bfc4(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  size_t local_10;
  undefined8 local_8;
  
  iVar2 = FUN_00162780(param_3);
  uVar1 = iVar2 + 7U >> 3;
  uVar7 = (ulong)uVar1;
  iVar2 = uVar1 * 2 + 1;
  puVar4 = (undefined1 *)FUN_0010f904(iVar2);
  puVar8 = puVar4 + 1;
  *puVar4 = 4;
  iVar3 = FUN_00165e2c(5,puVar8,uVar7,&local_10,param_1);
  if (iVar3 == 0) {
    if (local_10 < uVar7) {
      memmove(puVar8 + (uVar7 - local_10),puVar8,local_10);
      memset(puVar8,0,uVar7 - local_10);
    }
    puVar8 = puVar8 + uVar7;
    iVar3 = FUN_00165e2c(5,puVar8,uVar7,&local_10,param_2);
    if (iVar3 == 0) {
      if (local_10 < uVar7) {
        memmove(puVar8 + (uVar7 - local_10),puVar8,local_10);
        memset(puVar8,0,uVar7 - local_10);
      }
      iVar2 = FUN_00165974(&local_8,5,puVar4,iVar2,0);
      if (iVar2 == 0) {
        FUN_0010f0e4(puVar4);
        return local_8;
      }
      uVar5 = gpg_strerror();
      pcVar6 = "mpi_scan failed: %s\n";
      goto LAB_0014c048;
    }
  }
  uVar5 = gpg_strerror();
  pcVar6 = "mpi_print failed: %s\n";
LAB_0014c048:
                    /* WARNING: Subroutine does not return */
  FUN_0010de60(pcVar6,uVar5);
}

