// 功能：功能未能确认；可见将 2 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_004cb320
// address: 0x4cb320
// body: available
// range: 0x4cb320-0x4cb4c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4cb3c0 to 0x4a5298 FUN_004a5298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_004cb320(undefined8 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_100 [128];
  long local_38;
  uint local_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_38 = 0;
  lVar3 = FUN_00402050(param_1,0x3a);
  if (lVar3 == 0) {
    uVar4 = param_1;
  }
  else {
    uVar4 = FUN_004ca088(auStack_100 +
                         (0x80 - ((long)(((int)lVar3 - (int)param_1) + 1) + 0x1eU &
                                 0xfffffffffffffff0)),param_1);
    param_2 = FUN_004a73a4(lVar3 + 1,0,10);
    if (*DAT_00529350 != 0 || 0xffff < param_2) {
      FUN_004a516c("bad port spec \'%s\'",param_1);
      if ((param_3 >> 1 & 1) == 0) {
        return (undefined4 *)0x0;
      }
      goto LAB_004cb3c0;
    }
  }
  iVar2 = FUN_004672e0(uVar4,&local_30);
  if (iVar2 == 0) {
    local_20 = 0;
    uStack_18 = 0;
    local_28 = 1;
    _local_30 = CONCAT44(2,param_3 & 0xfffffffd);
    local_10 = 0;
    uStack_8 = 0;
    iVar2 = FUN_0045de80(uVar4,0,&local_30,&local_38);
    lVar3 = local_38;
    if ((iVar2 != 0) || (local_38 == 0)) {
      puVar5 = (undefined4 *)0x0;
      FUN_004a516c("bad address \'%s\'",param_1);
      if ((param_3 >> 1 & 1) != 0) {
LAB_004cb3c0:
                    /* WARNING: Subroutine does not return */
        FUN_004a5298();
      }
      goto LAB_004cb498;
    }
    puVar5 = (undefined4 *)FUN_004a593c(*(int *)(local_38 + 0x10) + 4);
    uVar1 = *(undefined4 *)(lVar3 + 0x10);
    uVar4 = *(undefined8 *)(lVar3 + 0x18);
    *puVar5 = uVar1;
    FUN_00401d00(puVar5 + 1,uVar4,uVar1);
  }
  else {
    puVar5 = (undefined4 *)FUN_004a5984(0x14);
    *puVar5 = 0x10;
    *(undefined2 *)(puVar5 + 1) = 2;
    puVar5[2] = local_30;
  }
  if (*(short *)(puVar5 + 1) == 2) {
    *(ushort *)((long)puVar5 + 6) =
         (ushort)(param_2 >> 8) & 0xff | (ushort)((param_2 & 0xff00ff) << 8);
  }
LAB_004cb498:
  if (local_38 != 0) {
    FUN_0045de40();
  }
  return puVar5;
}

