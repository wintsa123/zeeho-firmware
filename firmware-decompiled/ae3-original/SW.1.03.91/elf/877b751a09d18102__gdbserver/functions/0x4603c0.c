// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_004603c0
// address: 0x4603c0
// body: available
// range: 0x4603c0-0x460593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004603c0(undefined8 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint *puVar5;
  uint *local_10;
  undefined4 *local_8;
  
  uVar3 = *param_1;
  if (DAT_004ce358 != 0) {
    iVar1 = *param_2;
    uVar4 = FUN_0045c98c(uVar3);
    FUN_0040b5b8("Deferring signal %d for LWP %ld.\n",iVar1 >> 8 & 0xff,uVar4);
  }
  if (DAT_004ce358 != 0) {
    for (local_8 = (undefined4 *)param_1[0x15]; local_8 != (undefined4 *)0x0;
        local_8 = *(undefined4 **)(local_8 + 0x22)) {
      FUN_0040b5b8("   Already queued %d\n",*local_8);
    }
    FUN_0040b5b8("   (no more currently queued signals)\n");
  }
  if ((*param_2 >> 8 & 0xffU) < 0x20) {
    for (local_10 = (uint *)param_1[0x15]; local_10 != (uint *)0x0;
        local_10 = *(uint **)(local_10 + 0x22)) {
      if (*local_10 == (*param_2 >> 8 & 0xffU)) {
        if (DAT_004ce358 == 0) {
          return;
        }
        uVar2 = *local_10;
        uVar3 = FUN_0045c98c(uVar3);
        FUN_0040b5b8("Not requeuing already queued non-RT signal %d for LWP %ld\n",uVar2,uVar3);
        return;
      }
    }
  }
  puVar5 = (uint *)FUN_004699d0();
  *(undefined8 *)(puVar5 + 0x22) = param_1[0x15];
  *puVar5 = *param_2 >> 8 & 0xff;
  uVar3 = FUN_0045c98c(uVar3);
  ptrace(PTRACE_GETSIGINFO,uVar3,0,puVar5 + 2);
  param_1[0x15] = puVar5;
  return;
}

