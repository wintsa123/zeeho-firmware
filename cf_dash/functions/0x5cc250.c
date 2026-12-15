// 功能：功能未能确认；可见对 QMutex::lock、QMutex::unlock 的调用。
// rea decompile_all
// name: FUN_005cc250
// address: 0x5cc250
// body: available
// range: 0x5cc250-0x5cc35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Listing reports a terminal call at 0x5cc31c to 0x42e520 <EXTERNAL>::QMutex::unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5cc358 to 0x42e520 <EXTERNAL>::QMutex::unlock (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005cc250(long param_1,long param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  QMutex::lock();
  puVar3 = *(uint **)(param_1 + 0x20);
  if (1 < *puVar3) {
                    /* try { // try from 005cc290 to 005cc343 has its CatchHandler @ 005cc35c */
    FUN_005d01a0(param_1 + 0x20);
    puVar3 = *(uint **)(param_1 + 0x20);
  }
  puVar1 = *(uint **)(puVar3 + 4);
  puVar4 = (uint *)0x0;
  if (*(uint **)(puVar3 + 4) != (uint *)0x0) {
    do {
      while (puVar2 = puVar1, *(long *)(puVar2 + 6) < param_2) {
        puVar1 = *(uint **)(puVar2 + 4);
        if (*(uint **)(puVar2 + 4) == (uint *)0x0) goto LAB_005cc2c0;
      }
      puVar1 = *(uint **)(puVar2 + 2);
      puVar4 = puVar2;
    } while (*(uint **)(puVar2 + 2) != (uint *)0x0);
LAB_005cc2c0:
    if ((puVar4 != (uint *)0x0) && (*(long *)(puVar4 + 6) <= param_2)) goto LAB_005cc2d4;
  }
  puVar4 = puVar3 + 2;
LAB_005cc2d4:
  if (1 < *puVar3) {
    FUN_005d01a0(param_1 + 0x20);
    puVar3 = *(uint **)(param_1 + 0x20);
  }
  if ((puVar4 == puVar3 + 2) || (*(long *)(puVar4 + 0x16) == -1)) {
    QMutex::unlock();
    return;
  }
  *(long *)(puVar4 + 0x12) = *(long *)(puVar4 + 0x12) + 0x10;
  FUN_005caff0(param_1,puVar4 + 8);
  QMutex::unlock();
  return;
}

