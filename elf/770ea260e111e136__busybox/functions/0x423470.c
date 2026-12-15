// 功能：功能未能确认；可见对 fileno_unlocked、clearerr 的调用。
// rea decompile_all
// name: FUN_00423470
// address: 0x423470
// body: available
// range: 0x423470-0x42368f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4235d0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4235fc to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42362c to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00423470(FILE *param_1)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  size_t sVar4;
  __off64_t __length;
  ulong uVar5;
  long lVar6;
  int iVar7;
  int local_8;
  undefined2 local_4;
  
  puVar2 = DAT_004be038;
  iVar7 = (int)DAT_004be038[0xe];
  local_8 = fileno_unlocked(param_1);
  local_4 = 3;
  FUN_004233e4(0xffffffff);
  if ((int)puVar2[0x10] != 0) goto LAB_00423588;
  do {
    FUN_004084c0(local_8);
LAB_004234c4:
    clearerr(param_1);
    puVar2 = DAT_004be038;
    piVar1 = DAT_004be030;
    *DAT_004be030 = 0;
    if ((*(int *)((long)puVar2 + 0x84) == 0) || (uVar5 = *puVar2, 0xfff < (long)uVar5)) {
      uVar5 = 0x1000;
    }
    else if ((int)uVar5 < 1) goto LAB_00423564;
    sVar4 = fread(puVar2 + 0x12,1,uVar5 & 0xffffffff,param_1);
    if (0 < (int)sVar4) {
      lVar6 = (long)(int)sVar4;
      FUN_00408dc0((int)puVar2[0xf],puVar2 + 0x12,lVar6);
      puVar2[2] = puVar2[2] + lVar6;
      if ((*(int *)((long)puVar2 + 0x84) != 0) &&
         (uVar5 = *puVar2, *puVar2 = uVar5 - lVar6, uVar5 - lVar6 == 0)) goto LAB_00423564;
      iVar7 = (int)puVar2[0xe];
LAB_00423540:
      FUN_004233e4(1);
      goto LAB_004234c4;
    }
    if (*piVar1 == 0xb) {
      iVar3 = FUN_00484b44(&local_8,1,1000);
      if ((iVar3 == 0) && (iVar7 != 0)) {
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) {
          FUN_004233e4();
                    /* WARNING: Subroutine does not return */
          FUN_004083a8("download timed out");
        }
      }
      goto LAB_00423540;
    }
    iVar3 = ferror_unlocked(param_1);
    if (iVar3 != 0) {
      FUN_004233e4(0);
                    /* WARNING: Subroutine does not return */
      FUN_004080b8("read error");
    }
LAB_00423564:
    clearerr(param_1);
    FUN_004084fc(local_8);
    if ((int)puVar2[0x10] == 0) {
LAB_00423640:
      puVar2 = DAT_004be038;
      __length = lseek64((int)DAT_004be038[0xf],0,1);
      if (__length != -1) {
        ftruncate64((int)puVar2[0xf],__length);
      }
      puVar2[0x10] = 0x100000000;
      FUN_004233e4(0);
      return;
    }
    FUN_004230b8(param_1,0);
LAB_00423588:
    FUN_004230b8(param_1,0);
    puVar2 = DAT_004be038;
    piVar1 = DAT_004be030;
    *DAT_004be030 = 0;
    uVar5 = strtoul((char *)(puVar2 + 0x12),(char **)0x0,0x10);
    *puVar2 = uVar5;
    if (((long)uVar5 < 0) || (*piVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("bad chunk length \'%s\'",puVar2 + 0x12);
    }
    if (uVar5 == 0) goto LAB_00423640;
    *(undefined4 *)((long)puVar2 + 0x84) = 1;
  } while( true );
}

