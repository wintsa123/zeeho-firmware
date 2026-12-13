// 功能：功能未能确认；可见对 snd_ctl_card_info_sizeof、snd_card_next 的调用。
// rea decompile_all
// name: FUN_00404818
// address: 0x404818
// body: available
// range: 0x404818-0x4049b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b53f0994fc7a646988e1300f8ca096c2f2f34f6cd44386728e179c75ee0f2399
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4048b0 to 0x4054c0 FUN_004054c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404818(void)

{
  int iVar1;
  long lVar2;
  size_t __n;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  int iVar7;
  undefined1 auStack_e0 [128];
  uint local_1c;
  undefined8 local_18;
  char acStack_10 [16];
  
  DAT_0041c918 = "-";
  DAT_0041c920 = "(default)";
  DAT_0041c928 = "default";
  iVar7 = 1;
  lVar2 = snd_ctl_card_info_sizeof();
  lVar2 = -(lVar2 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_ctl_card_info_sizeof();
  memset(auStack_e0 + lVar2 + 0x80,0,__n);
  local_1c = 0xffffffff;
  plVar6 = &DAT_0041c910;
  while( true ) {
    iVar1 = snd_card_next(&local_1c);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004054c0("cannot enumerate sound cards",iVar1);
    }
    if ((int)local_1c < 0) break;
    sprintf(acStack_10,"hw:%d");
    iVar1 = snd_ctl_open(&local_18,acStack_10,0);
    if (-1 < iVar1) {
      iVar1 = snd_ctl_card_info(local_18,auStack_e0 + lVar2 + 0x80);
      snd_ctl_close(local_18);
      if (-1 < iVar1) {
        plVar3 = (long *)FUN_00405788(1,0x20);
        iVar7 = iVar7 + 1;
        sprintf(acStack_10,"%d",(ulong)local_1c);
        lVar4 = FUN_004057fc(acStack_10);
        plVar3[1] = lVar4;
        snd_ctl_card_info_get_name(auStack_e0 + lVar2 + 0x80);
        lVar4 = FUN_004057fc();
        plVar3[2] = lVar4;
        sprintf(acStack_10,"hw:%d",(ulong)local_1c);
        lVar4 = FUN_004057fc(acStack_10);
        plVar3[3] = lVar4;
        *plVar6 = (long)plVar3;
        plVar6 = plVar3;
      }
    }
  }
  lVar2 = FUN_00405788(1,0x20);
  uVar5 = FUN_004057fc(&DAT_0040a662);
  *(undefined8 *)(lVar2 + 8) = uVar5;
  uVar5 = FUN_004057fc("enter device name...");
  *(undefined8 *)(lVar2 + 0x10) = uVar5;
  *plVar6 = lVar2;
  return iVar7 + 1;
}

