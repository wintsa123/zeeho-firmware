// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0049e760
// address: 0x49e760
// body: available
// range: 0x49e760-0x49e80b inclusive
// range: 0x49e810-0x49e85b inclusive
// range: 0x49e860-0x49e8a3 inclusive
// range: 0x49e8a8-0x49ea0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x49e8f4 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x49ea08 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_0049e760(long param_1,undefined8 param_2,ulong param_3,undefined8 param_4,uint param_5)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  int *piVar13;
  undefined1 auStack_110 [128];
  char local_49;
  long local_48;
  undefined8 local_40;
  long local_38;
  long *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  uint local_18;
  long *local_8;
  
  local_48 = 0;
  plVar6 = (long *)FUN_004976a8(param_3);
  plVar7 = (long *)PTR_DAT_005267d0;
  if (plVar6 != (long *)0x0) {
    plVar7 = plVar6;
  }
  if (param_1 == 0) {
    lVar12 = tpidr_el0;
    if (*(int *)(lVar12 + -0x6f0) == 0) {
      plVar7 = (long *)FUN_00492c00(param_2,plVar7,&local_48,plVar7[0x70],param_4,0,param_5 | 1,0);
    }
    else {
      local_18 = param_5 | 5;
      local_8 = &local_48;
      piVar13 = (int *)(lVar12 + -0x6ec);
      *piVar13 = 1;
      DataMemoryBarrier(2,3);
      local_38 = 0;
      local_30 = plVar7;
      uStack_28 = param_2;
      local_20 = param_4;
      uVar5 = FUN_00495570(&local_40,&local_38,&local_49,FUN_0049e718,&local_30);
      lVar12 = local_38;
      uVar11 = 0;
      do {
        iVar1 = *piVar13;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar13,0x10);
        if (bVar3) {
          *piVar13 = 0;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 == 2) {
        uVar11 = 0x81;
        CallSupervisor(0);
      }
      if (local_38 != 0) {
        lVar9 = FUN_00401240(local_38,uVar11,iVar1 == 2);
        lVar4 = -(lVar9 + 0x1fU & 0xfffffffffffffff0);
        uVar11 = FUN_00401d00(auStack_110 + lVar4 + 0x80,lVar12,lVar9 + 1);
        lVar9 = FUN_00401240(local_40);
        uVar10 = FUN_00401d00(auStack_110 + (lVar4 - (lVar9 + 0x1fU & 0xfffffffffffffff0)) + 0x80,
                              local_40,lVar9 + 1);
        if (local_49 != '\0') {
          FUN_00437fd0(lVar12);
        }
                    /* WARNING: Subroutine does not return */
        FUN_00495308(uVar5,uVar10,0,uVar11);
      }
      plVar7 = local_30;
    }
  }
  else if (param_1 == -1) {
    plVar6 = plVar7;
    if ((plVar7 == (long *)PTR_DAT_005267d0) &&
       (((plVar7 == (long *)0x0 || (param_3 < (ulong)plVar7[0x68])) ||
        ((ulong)plVar7[0x69] <= param_3)))) {
                    /* WARNING: Subroutine does not return */
      FUN_00495308(0,0,0,"RTLD_NEXT used in code not dynamically loaded");
    }
    while ((long *)plVar6[0x5b] != (long *)0x0) {
      plVar6 = (long *)plVar6[0x5b];
    }
    plVar7 = (long *)FUN_00492c00(param_2,plVar7,&local_48,plVar6 + 0x71,param_4,0,0,plVar7);
  }
  else {
    plVar7 = (long *)FUN_00492c00(param_2,param_1,&local_48,param_1 + 0x388,param_4,0,param_5,0);
  }
  if (local_48 == 0) {
    pcVar8 = (code *)0x0;
  }
  else {
    if (plVar7 == (long *)0x0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *plVar7;
    }
    pcVar8 = (code *)(lVar12 + *(long *)(local_48 + 8));
    if ((*(byte *)(local_48 + 4) & 0xf) == 10) {
      pcVar8 = (code *)(*pcVar8)(DAT_00528d48);
    }
  }
  return pcVar8;
}

