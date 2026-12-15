// 功能：功能未能确认；可见对 getc_unlocked 的调用。
// rea decompile_all
// name: FUN_0046c1a4
// address: 0x46c1a4
// body: available
// range: 0x46c1a4-0x46c3ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46c364 to 0x47b734 FUN_0047b734 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046c1a4(undefined8 param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  FILE *__stream;
  FILE *__stream_00;
  undefined1 *puVar6;
  char *__format;
  undefined1 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  FILE *local_20;
  char *local_10;
  
  local_20 = stdout;
  uVar1 = FUN_0047c67c(param_2,&DAT_004aa8b5);
  lVar5 = param_2 + (long)optind * 8;
  puVar7 = *(undefined1 **)(param_2 + (long)optind * 8);
  puVar6 = *(undefined1 **)(lVar5 + 8);
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_004aab40;
    lVar5 = 0;
    lVar4 = 0;
  }
  else if (*(long *)(lVar5 + 0x10) == 0) {
    lVar5 = 0;
    lVar4 = 0;
  }
  else {
    lVar4 = FUN_004862f8(*(long *)(lVar5 + 0x10),0,0x7fffffffffffffff);
    if (*(long *)(lVar5 + 0x18) == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = FUN_004862f8(*(long *)(lVar5 + 0x18),0,0x7fffffffffffffff);
    }
  }
  DAT_004bdd54 = 2;
  if ((uVar1 & 1) != 0) {
    DAT_004bdd40 = 0;
  }
  __stream = (FILE *)FUN_00486154(puVar7);
  __stream_00 = (FILE *)FUN_00486154(puVar6);
  if (__stream == __stream_00) {
    return 0;
  }
  DAT_004bdd40 = 1;
  __format = "%.0s%.0s%lu %3o %3o\n";
  if ((uVar1 & 2) == 0) {
    __format = "%s %s differ: char %lu, line %u\n";
  }
  for (; lVar4 != 0; lVar4 = lVar4 + -1) {
    getc_unlocked(__stream);
  }
  for (; lVar5 != 0; lVar5 = lVar5 + -1) {
    getc_unlocked(__stream_00);
  }
  uVar9 = 0;
  uVar8 = 1;
  local_10 = "cmp: EOF on %s\n";
  lVar5 = 0;
LAB_0046c2b0:
  do {
    uVar2 = getc_unlocked(__stream);
    lVar5 = lVar5 + 1;
    uVar3 = getc_unlocked(__stream_00);
    if (uVar2 == uVar3) {
      if (uVar2 == 10) {
        uVar8 = uVar8 + 1;
        goto LAB_0046c2b0;
      }
    }
    else {
      if (uVar3 == 0xffffffff) {
        __stream = __stream_00;
        puVar7 = puVar6;
LAB_0046c2e4:
        FUN_00408ec0(__stream,puVar7);
        local_20 = stderr;
        uVar2 = 0xffffffff;
        FUN_00408efc();
        __format = local_10;
      }
      else if (uVar2 == 0xffffffff) goto LAB_0046c2e4;
      if ((uVar1 & 1) != 0) {
        uVar9 = 1;
        goto LAB_0046c348;
      }
      if ((uVar1 & 2) != 0) {
        uVar8 = uVar2;
      }
      uVar9 = 1;
      fprintf(local_20,__format,puVar7,puVar6,lVar5,(ulong)uVar8,(ulong)uVar3);
      if (uVar1 == 0) goto LAB_0046c348;
    }
    if (uVar2 == 0xffffffff) {
LAB_0046c348:
      FUN_00408ec0(__stream,puVar7);
      FUN_00408ec0(__stream_00,puVar6);
                    /* WARNING: Subroutine does not return */
      FUN_0047b734(uVar9);
    }
  } while( true );
}

