// 功能：功能未能确认；检查 param_2 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00497748
// address: 0x497748
// body: available
// range: 0x497748-0x49783b inclusive
// range: 0x497840-0x49786b inclusive
// range: 0x497870-0x49796b inclusive
// range: 0x497970-0x4979fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x497868 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4978b4 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49794c to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49798c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4979d8 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4979f8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00497810) */
/* WARNING: Removing unreachable block (ram,0x004978e4) */
/* WARNING: Removing unreachable block (ram,0x00497790) */
/* WARNING: Removing unreachable block (ram,0x004978c0) */
/* WARNING: Removing unreachable block (ram,0x00497950) */
/* WARNING: Removing unreachable block (ram,0x004978c4) */
/* WARNING: Removing unreachable block (ram,0x00497848) */

undefined8 FUN_00497748(undefined8 param_1,uint param_2,undefined8 param_3,long param_4)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 auStack_130 [128];
  char local_59;
  undefined1 *local_58;
  long local_50;
  undefined8 local_48;
  uint local_40;
  undefined8 local_38;
  
  if ((param_2 & 3) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00495308(0x16,param_1,0,"invalid mode for dlopen()");
  }
  if (param_4 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00495308(0x16,param_1,0,"no more namespaces available for dlmopen()");
  }
  if (((param_4 + 2U & 0xfffffffffffffffd) != 0) &&
     (((&DAT_005267d8)[param_4 * 0x26] == 0 ||
      (((byte)(&PTR_DAT_005267d0)[param_4 * 0x13][0x315] >> 3 & 1) != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_00495308(0x16,param_1,0,"invalid target namespace in dlmopen()");
  }
  local_48 = param_1;
  local_40 = param_2;
  local_38 = param_3;
  uVar1 = FUN_00495570(&local_58,&local_50,&local_59,FUN_00497b58,&local_48);
  FUN_004996b8();
  if (local_50 == 0) {
    lVar2 = FUN_0046ede8(0,param_4);
    if (*(int *)(lVar2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",0x2c5
                   ,"_dl_open");
    }
    return 0;
  }
  lVar3 = FUN_0046ede8(0,param_4);
  lVar2 = local_50;
  if (*(int *)(lVar3 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("_dl_debug_initialize (0, args.nsid)->r_state == RT_CONSISTENT","dl-open.c",0x2a8,
                 "_dl_open");
  }
  lVar4 = FUN_00401240(local_50);
  lVar3 = lVar4 + 1;
  if ((undefined1 *)(lVar2 + lVar3) == local_58) {
    lVar5 = FUN_00401240();
    lVar4 = -(lVar4 + lVar5 + 0x20U & 0xfffffffffffffff0);
    puVar6 = auStack_130 + lVar4 + 0x80;
    FUN_00401d00(auStack_130 + lVar4 + 0x80,lVar2);
    local_58 = auStack_130 + lVar3 + lVar4 + 0x80;
  }
  else {
    lVar4 = -(lVar4 + 0x1fU & 0xfffffffffffffff0);
    puVar6 = auStack_130 + lVar4 + 0x80;
    FUN_00401d00(auStack_130 + lVar4 + 0x80,lVar2,lVar3);
  }
  if (local_59 != '\0') {
    FUN_00437fd0(local_50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00495308(uVar1,local_58,0,puVar6);
}

