// 功能：功能未能确认；函数体调用了 FUN_0019cd04、FUN_0018d1b0。
// rea decompile_all
// name: FUN_001a0db4
// address: 0x1a0db4
// body: available
// range: 0x1a0db4-0x1a0f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1a0e10 to 0x18d1b0 FUN_0018d1b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a0db4(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar4;
  undefined1 uVar3;
  undefined1 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 auStack_50 [80];
  
  iVar2 = *(int *)(param_2 + 3);
  iVar1 = 10;
  if (*(char *)(param_2 + 1) == '\b') {
    iVar1 = 6;
  }
  iVar6 = FUN_0019cd04(param_1,*param_2,auStack_50);
  if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0018d1b0(param_1,"sPLT: invalid keyword");
  }
  FUN_001a0310(param_1,0x73504c54,iVar6 + 2 + iVar2 * iVar1);
  FUN_001a0424(param_1,auStack_50,iVar6 + 1);
  FUN_001a0424(param_1,param_2 + 1,1);
  for (puVar7 = (undefined2 *)param_2[2];
      puVar7 < (undefined2 *)(param_2[2] + (long)*(int *)(param_2 + 3) * 10); puVar7 = puVar7 + 5) {
    uVar5 = (undefined1)puVar7[4];
    local_5f = (undefined1)*puVar7;
    uVar3 = (undefined1)((ushort)puVar7[4] >> 8);
    local_5d = (undefined1)puVar7[1];
    local_5b = (undefined1)puVar7[2];
    uVar4 = (undefined1)puVar7[3];
    if (*(char *)(param_2 + 1) == '\b') {
      local_60 = local_5f;
      local_5f = local_5d;
      local_5e = local_5b;
      local_5d = uVar4;
      local_5c = uVar3;
      local_5b = uVar5;
    }
    else {
      local_60 = (undefined1)((ushort)*puVar7 >> 8);
      local_5e = (undefined1)((ushort)puVar7[1] >> 8);
      local_5c = (undefined1)((ushort)puVar7[2] >> 8);
      local_5a = (undefined1)((ushort)puVar7[3] >> 8);
      local_59 = uVar4;
      local_58 = uVar3;
      local_57 = uVar5;
    }
    FUN_001a0424(param_1,&local_60,iVar1);
  }
  FUN_001a04fc(param_1);
  return;
}

