// 功能：功能未能确认；可见对 printf、puts 的调用。
// rea decompile_all
// name: FUN_00441734
// address: 0x441734
// body: available
// range: 0x441734-0x4419a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x441794 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x441984 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00441734(undefined8 param_1,long param_2)

{
  char *param1;
  int iVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  uint uStack_a8;
  uint local_a0;
  uint local_9c;
  int local_98;
  uint local_94;
  undefined1 auStack_80 [16];
  uint local_70;
  
  iVar1 = FUN_0047c67c(param_2,&DAT_004a4292);
  lVar5 = (long)optind * 8;
  FUN_0040929c(*(undefined8 *)(param_2 + lVar5),auStack_80);
  if ((local_70 & 0xf000) != 0x6000) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("%s: not a block device",*(undefined8 *)(param_2 + lVar5));
  }
  uVar4 = 0;
  uVar3 = FUN_00408ca4(*(undefined8 *)(param_2 + lVar5),2);
  uVar7 = uVar3 & 0xffffffff;
  FUN_00409454(uVar3,0x80200204,&local_a0,"FDGETPRM");
  param1 = "Double";
  if (local_98 != 2) {
    param1 = "Single";
  }
  printf("%s-sided, %u tracks, %u sec/track. Total capacity %d kB\n",param1,local_94,local_9c,
         local_a0 >> 1);
  printf("Formatting... ");
  FUN_00409454(uVar7,0x247,0,"FDFMTBEG");
  for (; uVar4 < local_94; uVar4 = uVar4 + 1) {
    local_ac = 0;
    uStack_a8 = uVar4;
    FUN_00409454(uVar7,0x400c0248,auStack_b0,"FDFMTTRK");
    printf("%3d\b\b\b",(ulong)uVar4);
    if (local_98 == 2) {
      local_ac = 1;
      FUN_00409454(uVar7,0x400c0248,auStack_b0,"FDFMTTRK");
    }
  }
  FUN_00409454(uVar7,0x249,0,"FDFMTEND");
  puts("Done");
  if (iVar1 == 0) {
    iVar1 = local_9c * local_98 * 0x200;
    lVar5 = FUN_00408b4c((long)iVar1);
    printf("Verifying... ");
    for (uVar4 = 0; uVar4 < local_94; uVar4 = uVar4 + 1) {
      printf("%3d\b\b\b",(ulong)uVar4);
      iVar2 = FUN_004099b4(uVar7,lVar5,(long)iVar1);
      if (iVar1 != iVar2) {
        if (iVar2 < 0) {
          FUN_0040801c("read error");
        }
                    /* WARNING: Subroutine does not return */
        FUN_004083a8("problem reading cylinder %d, expected %d, read %d",uVar4,iVar1,iVar2);
      }
      for (lVar6 = (long)(iVar1 + -1); -1 < (int)lVar6; lVar6 = lVar6 + -1) {
        if (*(char *)(lVar5 + lVar6) != -10) {
          printf("bad data in cyl %d\nContinuing... ",uVar4);
        }
      }
    }
    puts("Done");
  }
  return 0;
}

