// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 DAT_004be068 的操作。
// rea decompile_all
// name: FUN_0044db34
// address: 0x44db34
// body: available
// range: 0x44db34-0x44dcdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44dbcc to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044db34(undefined8 param_1,long param_2)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 local_10;
  undefined8 local_8;
  
  DAT_004be068 = 0xffffffffffffffff;
  puVar4 = (uint *)FUN_00457488();
  *puVar4 = 8;
  uVar3 = FUN_0047c6f8(param_2,"it0uvdmLF:R:","extract",&local_10,&local_8);
  plVar6 = (long *)(param_2 + (long)optind * 8);
  if ((uVar3 >> 9 & 1) != 0) {
    FUN_004870b8(&DAT_004be068,local_8);
    *(undefined8 *)(puVar4 + 0x22) = DAT_004be068;
  }
  if ((uVar3 >> 8 & 1) != 0) {
    uVar5 = FUN_00408ca4(local_10,0);
    FUN_00408d9c(uVar5,0);
  }
  if ((uVar3 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  if ((uVar3 >> 1 & 1) != 0) {
    uVar3 = uVar3 & 0xfffffffe;
    *(undefined1 **)(puVar4 + 0xe) = &LAB_004573f0;
  }
  if (((uVar3 & 1) != 0) && (*(code **)(puVar4 + 0x10) = FUN_00451d8c, (uVar3 >> 0xb & 1) != 0)) {
    *(undefined1 **)(puVar4 + 0x10) = &LAB_004522b4;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    *puVar4 = *puVar4 & 0xfffffff7 | 4;
  }
  if ((uVar3 >> 4 & 1) != 0) {
    puVar1 = &LAB_004573f8;
    if (*(undefined1 **)(puVar4 + 0xe) != &LAB_004573f0) {
      puVar1 = &LAB_004573f0;
    }
    *(undefined1 **)(puVar4 + 0xe) = puVar1;
  }
  if ((uVar3 >> 5 & 1) != 0) {
    *puVar4 = *puVar4 | 2;
  }
  if ((uVar3 >> 6 & 1) != 0) {
    *puVar4 = *puVar4 | 1;
  }
  for (; *plVar6 != 0; plVar6 = plVar6 + 1) {
    *(code **)(puVar4 + 2) = FUN_004567fc;
    FUN_004809a0(puVar4 + 4);
  }
  puVar4[0x20] = 0xffffffff;
  puVar4[0x21] = 0xffffffff;
  do {
    cVar2 = FUN_00456978(puVar4);
  } while (cVar2 == '\0');
  FUN_004585b0(*(undefined8 *)(puVar4 + 0xc));
  if ((*(ulong *)(puVar4 + 0x20) != 0xffffffffffffffff) && ((uVar3 >> 10 & 1) == 0)) {
    fprintf(stderr,"%lu blocks\n",*(ulong *)(puVar4 + 0x20));
  }
  return 0;
}

