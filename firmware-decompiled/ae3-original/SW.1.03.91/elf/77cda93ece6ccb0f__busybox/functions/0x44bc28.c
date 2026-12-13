// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffffffff。
// rea decompile_all
// name: FUN_0044bc28
// address: 0x44bc28
// body: available
// range: 0x44bc28-0x44bd53 inclusive
// range: 0x44bd58-0x44be73 inclusive
// range: 0x44be78-0x44befb inclusive
// range: 0x44bf00-0x44bf7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44bf3c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44bf5c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44bf7c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044bc28(long param_1,long param_2,uint param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 auStack_f0 [128];
  long local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  puVar5 = auStack_f0 + 0x80;
  lVar3 = tpidr_el0;
  local_20 = param_2;
  local_18 = param_1;
  if (*(int *)(**(long **)((undefined *)0x18 + lVar3) + 0xa8) == 1) {
    lVar3 = FUN_00401240(param_2);
    uVar2 = FUN_0044a980(local_18,param_2,param_2 + lVar3,param_3 & 4,param_3,0,0);
    return uVar2;
  }
  local_10 = 0;
  local_8 = param_1;
  uVar2 = FUN_00401324(param_1,0x400);
  if (uVar2 < 0x400) {
    lVar6 = (uVar2 + 1) * 4;
    lVar1 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
    puVar5 = auStack_f0 + lVar1 + 0x80;
    puVar4 = auStack_f0 + lVar1 + 0x80;
    lVar7 = FUN_0048bae0(auStack_f0 + lVar1 + 0x80,&local_8,uVar2 + 1,&local_10);
    if (lVar7 == -1) {
      return 0xffffffff;
    }
    if (local_8 != 0) {
      local_10 = 0;
      uVar2 = FUN_0048bae0(0,&local_18,0,&local_10);
      puVar5 = auStack_f0 + lVar1 + 0x80;
      goto joined_r0x0044bd30;
    }
    puVar8 = (undefined1 *)0x0;
  }
  else {
    lVar6 = 0;
    uVar2 = FUN_0048bae0(0,&local_18,0,&local_10);
joined_r0x0044bd30:
    if (uVar2 == 0xffffffffffffffff) {
      return 0xffffffff;
    }
    if (0x3ffffffffffffffe < uVar2) goto LAB_0044bca8;
    puVar4 = (undefined1 *)FUN_00437870((uVar2 + 1) * 4);
    if ((int)local_10 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("((&ps)->__count == 0)","fnmatch.c",0x183,"__fnmatch");
    }
    if (puVar4 == (undefined1 *)0x0) {
      return 0xfffffffe;
    }
    FUN_0048bae0(puVar4,&local_18,uVar2 + 1,&local_10);
    puVar8 = puVar4;
  }
  lVar1 = local_20;
  if ((int)local_10 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((&ps)->__count == 0)","fnmatch.c",0x189,"__fnmatch");
  }
  uVar2 = FUN_00401324(local_20,0x400);
  local_8 = lVar1;
  if (uVar2 < 0x400) {
    lVar7 = (uVar2 + 1) * 4;
    lVar1 = -(lVar7 + 0x1eU & 0xfffffffffffffff0);
    puVar9 = puVar5 + lVar1;
    uVar2 = FUN_0048bae0((long)puVar5 + lVar1,&local_8,uVar2 + 1,&local_10);
    if (uVar2 == 0xffffffffffffffff) goto LAB_0044be80;
    lVar6 = lVar6 + lVar7;
    if (local_8 == 0) {
      puVar5 = (undefined1 *)0x0;
      goto LAB_0044bec0;
    }
    local_10 = 0;
  }
  uVar2 = FUN_0048bae0(0,&local_20,0,&local_10);
  if (uVar2 != 0xffffffffffffffff) {
    if (0x3ffffffffffffffe < uVar2) {
      FUN_00437fd0(puVar8);
LAB_0044bca8:
      *(undefined4 *)((undefined *)0x80 + lVar3) = 0xc;
      return 0xfffffffe;
    }
    puVar5 = (undefined1 *)FUN_00437870((uVar2 + 1) * 4);
    if (puVar5 == (undefined1 *)0x0) {
      FUN_00437fd0(puVar8);
      return 0xfffffffe;
    }
    if ((int)local_10 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("((&ps)->__count == 0)","fnmatch.c",0x1bb,"__fnmatch");
    }
    FUN_0048bae0(puVar5,&local_20,uVar2 + 1,&local_10);
    puVar9 = puVar5;
LAB_0044bec0:
    uVar2 = FUN_00449030(puVar4,puVar9,puVar9 + uVar2 * 4,param_3 & 4,param_3,0,lVar6);
    FUN_00437fd0(puVar5);
    FUN_00437fd0(puVar8);
    return uVar2 & 0xffffffff;
  }
LAB_0044be80:
  FUN_00437fd0(puVar8);
  return 0xffffffff;
}

