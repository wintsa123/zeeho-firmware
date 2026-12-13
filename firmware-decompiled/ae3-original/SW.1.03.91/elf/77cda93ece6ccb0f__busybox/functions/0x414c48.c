// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00414c48
// address: 0x414c48
// body: available
// range: 0x414c48-0x414eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x414cfc to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x414e8c to 0x41b170 FUN_0041b170 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x414ee8 to 0x41b170 FUN_0041b170 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00414c7c) */
/* WARNING: Removing unreachable block (ram,0x00414d34) */
/* WARNING: Removing unreachable block (ram,0x00414d48) */
/* WARNING: Removing unreachable block (ram,0x00414d64) */
/* WARNING: Removing unreachable block (ram,0x00414d74) */
/* WARNING: Removing unreachable block (ram,0x00414ce0) */

void FUN_00414c48(code *param_1,int param_2,long param_3,code *param_4,long param_5,long param_6,
                 undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined1 auStack_d8 [184];
  undefined8 local_20;
  undefined8 uStack_18;
  
  while( true ) {
    DAT_00526cf8 = 0;
    DAT_00527ed0 = (long *)(param_3 + ((long)param_2 + 1) * 8);
    plVar5 = DAT_00527ed0;
    do {
      lVar6 = *plVar5;
      plVar5 = plVar5 + 1;
    } while (lVar6 != 0);
    DAT_005250e8 = param_7;
    FUN_0046ee78();
    if (DAT_00529de8 == (Elf64_Phdr *)0x0) {
      DAT_00529de8 = Elf64_Phdr_ARRAY_00400040;
      DAT_00529e10 = 5;
    }
    if (DAT_00526cf8 != 0) break;
    uVar3 = FUN_00470030();
    if ((int)uVar3 < 0) {
      FUN_0042edf8("FATAL: cannot determine kernel version\n");
      goto LAB_00414edc;
    }
    if ((DAT_00529e54 == 0) || (uVar3 < DAT_00529e54)) {
      DAT_00529e54 = uVar3;
    }
    if (0x306ff < (int)uVar3) break;
    FUN_0042edf8("FATAL: kernel too old\n");
  }
  FUN_00415240();
  DAT_00525058 = DAT_00525060[1];
  DAT_00525050 = *DAT_00525060 & 0xffffffffffffff00;
  if (param_6 != 0) {
    FUN_0041b380(param_6,0,0);
  }
  FUN_00470148(param_2,param_3,DAT_00527ed0);
  if (param_5 != 0) {
    FUN_0041b380(param_5,0,0);
  }
  if (DAT_00525130 != 0) {
LAB_00414edc:
    FUN_00414fe0();
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_2,param_3,DAT_00527ed0);
  }
  FUN_0046ede8(0,0);
  iVar4 = FUN_00401e90(auStack_d8);
  plVar5 = DAT_00527ed0;
  if (iVar4 == 0) {
    lVar6 = tpidr_el0;
    uStack_18 = *(undefined8 *)(lVar6 + -0x5f8);
    local_20 = *(undefined8 *)(lVar6 + -0x5f0);
    *(undefined1 **)(lVar6 + -0x5f0) = auStack_d8;
    (*param_1)(param_2,param_3,plVar5);
                    /* WARNING: Subroutine does not return */
    FUN_0041b170();
  }
  do {
    iVar4 = iRam0000000000000000;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0,0x10);
    if (bVar2) {
      cVar1 = ExclusiveMonitorsStatus();
      iRam0000000000000000 = iRam0000000000000000 + -1;
    }
  } while (cVar1 != '\0');
  if (iVar4 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0041b170(0);
  }
  do {
    CallSupervisor(0);
  } while( true );
}

