// 功能：功能未能确认；检查 uVar3 与掩码 0xfffffffb 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0048c7d0
// address: 0x48c7d0
// body: available
// range: 0x48c7d0-0x48c853 inclusive
// range: 0x48c858-0x48cb2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x48cac8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48cae8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48cb08 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x48cb28 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0048c7d0(long *param_1,long *param_2,long param_3,int *param_4,undefined8 *param_5)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  undefined **ppuVar4;
  long lVar5;
  undefined **ppuVar6;
  code *pcVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_148 [8];
  undefined8 local_140;
  long local_138;
  long *local_130;
  long local_100 [32];
  
  ppuVar6 = (undefined **)*param_5;
  ppuVar4 = (undefined **)ppuVar6[5];
  if (ppuVar4 == (undefined **)0x0) {
    if (ppuVar6 == &PTR_LAB_004f81f8) {
      ppuVar4 = &PTR_DAT_004f38e8;
    }
    else {
      FUN_0043ba30(ppuVar6);
      ppuVar4 = (undefined **)ppuVar6[5];
    }
  }
  plVar8 = (long *)*ppuVar4;
  pcVar7 = (code *)plVar8[5];
  if (*plVar8 != 0) {
    pcVar7 = (code *)((ulong)pcVar7 ^ DAT_00525058);
  }
  if (param_1 == (long *)0x0) {
    lVar9 = *param_2;
    lVar10 = 0;
    local_138 = lVar9;
    lVar5 = FUN_00401240(lVar9);
    local_140 = *(undefined8 *)param_4;
    do {
      local_130 = local_100;
      FUN_0046fd28(pcVar7);
      uVar3 = (*pcVar7)(plVar8,&local_130,&local_138,lVar9 + lVar5 + 1,0,auStack_148,0,1);
      lVar10 = lVar10 + ((long)local_130 - (long)local_100 >> 2);
    } while (uVar3 == 5);
    if (((uVar3 & 0xfffffffb) == 0) && (lVar10 = lVar10 + -1, *(int *)((long)local_130 + -4) != 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("((wchar_t *) data.__outbuf)[-1] == L\'\\0\'","mbsrtowcs_l.c",0x62,
                   "__mbsrtowcs_l");
    }
    bVar1 = (uVar3 & 0xfffffffb) != 0;
    bVar2 = uVar3 != 0;
LAB_0048c910:
    if (!bVar1) goto LAB_0048c920;
  }
  else {
    local_100[0] = *param_2;
    local_130 = param_1;
    if (param_3 != 0) {
      while( true ) {
        lVar10 = local_100[0];
        lVar5 = FUN_00401324(local_100[0]);
        lVar10 = lVar10 + lVar5 + 1;
        FUN_0046fd28(pcVar7);
        uVar3 = (*pcVar7)(plVar8,&local_130,local_100,lVar10,0,auStack_148,0,1);
        bVar1 = uVar3 != 4;
        if (bVar1 && uVar3 != 7) break;
        if (lVar10 != local_100[0]) {
          *param_2 = local_100[0];
          bVar2 = true;
          lVar5 = (long)local_130 - (long)param_1;
          lVar10 = lVar5 >> 2;
          if ((uVar3 & 0xfffffffb) != 0) goto LAB_0048c910;
          goto LAB_0048c8f8;
        }
        if ((*(char *)(local_100[0] + -1) == '\0') ||
           ((long)param_1 + (param_3 * 4 - (long)local_130) >> 2 == 0)) goto LAB_0048c8e0;
      }
      bVar1 = bVar1 && uVar3 != 7;
LAB_0048c8e0:
      lVar5 = (long)local_130 - (long)param_1;
      *param_2 = local_100[0];
      bVar2 = true;
      lVar10 = lVar5 >> 2;
      if ((uVar3 & 0xfffffffb) == 0) {
LAB_0048c8f8:
        if (*(int *)((long)param_1 + lVar5 + -4) == 0) {
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("result > 0","mbsrtowcs_l.c",0x91,"__mbsrtowcs_l");
          }
          if (*param_4 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("((data.__statep)->__count == 0)","mbsrtowcs_l.c",0x92,"__mbsrtowcs_l");
          }
          bVar2 = uVar3 != 0;
          lVar10 = lVar10 + -1;
          *param_2 = 0;
          bVar1 = (bool)(bVar2 & bVar1);
        }
        else {
          bVar2 = uVar3 != 0;
          bVar1 = (bool)(bVar2 & bVar1);
        }
      }
      goto LAB_0048c910;
    }
    bVar2 = true;
    uVar3 = 5;
    lVar10 = 0;
  }
  if (2 < uVar3 - 5) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                 ,"mbsrtowcs_l.c",0x9d,"__mbsrtowcs_l");
  }
LAB_0048c920:
  if (((bool)(bVar2 & (uVar3 & 0xfffffffd) != 5)) && (uVar3 != 4)) {
    lVar5 = tpidr_el0;
    lVar10 = -1;
    *(undefined4 *)((undefined *)0x80 + lVar5) = 0x54;
  }
  return lVar10;
}

