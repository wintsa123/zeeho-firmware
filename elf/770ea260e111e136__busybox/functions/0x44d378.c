// 功能：功能未能确认；可见对 sprintf、close 的调用。
// rea decompile_all
// name: FUN_0044d378
// address: 0x44d378
// body: available
// range: 0x44d378-0x44d5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44d3e8 to 0x4077fc FUN_004077fc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044d378(undefined8 param_1,long param_2)

{
  char cVar1;
  uint *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint *puVar5;
  undefined8 *puVar6;
  char *param2;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  char acStack_118 [24];
  undefined1 auStack_100 [48];
  long local_d0;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  long local_50;
  undefined8 local_28;
  
  puVar2 = (uint *)FUN_00457488();
  if (((*(char **)(param_2 + 8) != (char *)0x0) && (cVar1 = **(char **)(param_2 + 8), cVar1 != '-'))
     && (cVar1 != '\0')) {
    uVar3 = FUN_00408f08(&DAT_004a5b2e);
    *(undefined8 *)(param_2 + 8) = uVar3;
  }
  uVar4 = FUN_0047c67c(param_2,"^vocptxr");
  uVar7 = (uint)(uVar4 >> 3) & 0x1fffffff;
  lVar9 = (long)optind * 8;
  plVar10 = (long *)(param_2 + lVar9);
  if ((uVar7 - 1 & uVar7) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004077fc();
  }
  uVar7 = (uint)uVar4;
  if ((uVar7 >> 3 & 1) != 0) {
    *(undefined1 **)(puVar2 + 0x10) = &LAB_004522b4;
  }
  if ((uVar7 >> 4 & 1) != 0) {
    *(undefined1 **)(puVar2 + 0xe) = &LAB_004573f0;
  }
  if ((uVar7 >> 5 & 1) != 0) {
    *(code **)(puVar2 + 0x10) = FUN_00451d8c;
  }
  if ((uVar7 >> 1 & 1) != 0) {
    *puVar2 = *puVar2 | 1;
  }
  if ((uVar4 & 1) != 0) {
    *(code **)(puVar2 + 0xe) = FUN_0044d1f8;
  }
  *(undefined8 *)(puVar2 + 0x28) = *(undefined8 *)(param_2 + lVar9);
  uVar8 = 0x42;
  if ((uVar4 & 0x40) == 0) {
    uVar8 = 0;
  }
  uVar7 = FUN_00408ca4(*(undefined8 *)(param_2 + lVar9),uVar8);
  puVar2[1] = uVar7;
  if (plVar10[1] != 0) {
    *(code **)(puVar2 + 2) = FUN_004567fc;
  }
  while( true ) {
    plVar10 = plVar10 + 1;
    if (*plVar10 == 0) break;
    FUN_004809d0(puVar2 + 4);
  }
  if ((uVar4 & 0x40) == 0) {
    FUN_004583f8(puVar2);
  }
  else {
    FUN_004092c4(puVar2[1],auStack_100,*(undefined8 *)(puVar2 + 0x28));
    if (local_d0 == 0) {
      puVar5 = puVar2;
    }
    else {
      puVar5 = (uint *)FUN_00457488();
      FUN_00408cf4(*(undefined8 *)(puVar2 + 0x28));
      uVar7 = FUN_00408ca4(*(undefined8 *)(puVar2 + 0x28),0x241);
      puVar5[1] = uVar7;
      *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar2 + 4);
    }
    uVar7 = puVar5[1];
    *(uint **)(puVar2 + 0x2a) = puVar5;
    FUN_00408dc0(uVar7,"!<arch>\n",8);
    *(long *)(puVar5 + 0x14) = *(long *)(puVar5 + 0x14) + 8;
    if (local_d0 != 0) {
      *(code **)(puVar2 + 2) = FUN_0044d354;
      *(code **)(puVar2 + 0x10) = FUN_0044d308;
      FUN_004583f8(puVar2);
    }
    while (lVar9 = FUN_00480a0c(puVar5 + 4), lVar9 != 0) {
      FUN_0040929c(lVar9,auStack_80);
      puVar6 = *(undefined8 **)(puVar5 + 10);
      puVar6[5] = local_28;
      *(undefined4 *)(puVar6 + 3) = local_68;
      *(undefined4 *)((long)puVar6 + 0x1c) = local_64;
      *(undefined4 *)(puVar6 + 4) = local_70;
      *puVar6 = acStack_118;
      puVar6[2] = local_50;
      param2 = (char *)FUN_00407f38(lVar9);
      sprintf(acStack_118,"%.15s/",param2);
      FUN_0044d254(puVar5);
      uVar3 = FUN_00408ca4(lVar9,0);
      FUN_00409910(uVar3,puVar5[1],local_50);
      close((int)uVar3);
      *(long *)(puVar5 + 0x14) = *(long *)(puVar5 + 0x14) + local_50;
    }
  }
  return 0;
}

