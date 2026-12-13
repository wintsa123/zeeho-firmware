// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrMblkMallocCreate 的调用。
// rea decompile_all
// name: SIG_SignalCreate
// address: 0x4df304
// body: available
// range: 0x4df304-0x4df48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4df48c to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
SIG_SignalCreate(undefined2 param_1,ushort param_2,char param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 uStack0000000000000000;
  void *local_c8;
  undefined2 *puVar4;
  int local_a8;
  
  iVar1 = param_2 + 4;
  puVar2 = (undefined8 *)CsrPmemAlloc(0x20);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  lVar3 = CsrMblkMallocCreate(&local_c8,iVar1);
  puVar2[2] = lVar3;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,5,"BLUESTACK_PANIC");
  }
  memset(local_c8,0,(long)iVar1);
  *(char *)(puVar2 + 1) = param_3;
  *(undefined1 *)((long)puVar2 + 9) = param_4;
  if (param_3 != '\x01') {
    *(undefined1 *)((long)puVar2 + 10) = 1;
    *(undefined1 *)((long)puVar2 + 0xb) = 1;
  }
  *(undefined2 *)((long)puVar2 + 0x1e) = 0xffff;
  *(undefined2 *)((long)puVar2 + 0x1c) = param_1;
  write_uints(&local_c8,0x4122,param_3,param_4,(uint)param_2);
  local_a8 = -0x18;
  puVar4 = (undefined2 *)register0x00000008;
  do {
    if (param_5 == 0) {
      return puVar2;
    }
    while ((iVar1 = local_a8, -1 < local_a8 || (iVar1 = local_a8 + 8, 0 < iVar1))) {
      local_a8 = iVar1;
      write_uint16(&local_c8,*puVar4);
      param_5 = param_5 + -1;
      puVar4 = puVar4 + 4;
      if (param_5 == 0) {
        return puVar2;
      }
    }
    write_uint16(&local_c8,*(undefined2 *)(&uStack0000000000000000 + local_a8));
    param_5 = param_5 + -1;
    local_a8 = iVar1;
  } while( true );
}

