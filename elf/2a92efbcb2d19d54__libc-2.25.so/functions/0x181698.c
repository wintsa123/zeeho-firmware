// 功能：功能未能确认；可见对 strnlen、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: mbsnrtowcs
// address: 0x181698
// body: available
// range: 0x181698-0x181963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x181918 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18193c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x181960 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t mbsnrtowcs(wchar_t *__dst,char **__src,size_t __nmc,size_t __len,mbstate_t *__ps)

{
  mbstate_t *pmVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  size_t sVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  code *pcVar8;
  char *pcVar9;
  long *plVar10;
  undefined1 auStack_148 [8];
  mbstate_t local_140;
  char *pcStack_138;
  wchar_t *local_130;
  wchar_t awStack_100 [64];
  
  pmVar1 = (mbstate_t *)&DAT_002496f0;
  if (__ps != (mbstate_t *)0x0) {
    pmVar1 = __ps;
  }
  if (__nmc == 0) {
    return 0;
  }
  pcVar9 = *__src;
  lVar2 = tpidr_el0;
  sVar5 = strnlen(pcVar9,__nmc - 1);
  puVar3 = PTR_00246d90;
  pcVar9 = pcVar9 + sVar5 + 1;
  ppuVar7 = (undefined **)**(undefined8 **)(puVar3 + lVar2);
  ppuVar6 = (undefined **)ppuVar7[5];
  if (ppuVar6 == (undefined **)0x0) {
    if (ppuVar7 == &PTR_LAB_002449f0) {
      ppuVar6 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar7);
      ppuVar6 = (undefined **)ppuVar7[5];
    }
  }
  plVar10 = (long *)*ppuVar6;
  pcVar8 = (code *)plVar10[5];
  if (*plVar10 != 0) {
    pcVar8 = (code *)((ulong)pcVar8 ^ ___pointer_chk_guard);
  }
  if (__dst == (wchar_t *)0x0) {
    pcStack_138 = *__src;
    local_140 = *pmVar1;
    sVar5 = 0;
    do {
      local_130 = awStack_100;
      _dl_mcount_wrapper_check(pcVar8);
      uVar4 = (*pcVar8)(plVar10,&local_130,&pcStack_138,pcVar9,0,auStack_148,0,1);
      sVar5 = sVar5 + ((long)local_130 - (long)awStack_100 >> 2);
    } while (uVar4 == 5);
    if ((uVar4 & 0xfffffffb) != 0) goto LAB_00181854;
    sVar5 = sVar5 - (local_130[-1] == L'\0');
  }
  else {
    local_130 = __dst;
    _dl_mcount_wrapper_check(pcVar8);
    uVar4 = (*pcVar8)(plVar10,&local_130,__src,pcVar9,0,auStack_148,0,1);
    sVar5 = (long)local_130 - (long)__dst >> 2;
    if ((uVar4 & 0xfffffffb) != 0) {
LAB_00181854:
      if (2 < uVar4 - 5) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                      ,"mbsnrtowcs.c",0x84,"__mbsnrtowcs");
      }
      goto LAB_00181860;
    }
    if (sVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result > 0","mbsnrtowcs.c",0x76,"__mbsnrtowcs");
    }
    if (*(int *)((long)__dst + ((long)local_130 - (long)__dst) + -4) == 0) {
      if (pmVar1->__count != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("__mbsinit (data.__statep)","mbsnrtowcs.c",0x79,"__mbsnrtowcs");
      }
      sVar5 = sVar5 - 1;
      *__src = (char *)0x0;
    }
  }
  if (uVar4 == 0) {
    return sVar5;
  }
LAB_00181860:
  if (1 < uVar4 - 4 && uVar4 != 7) {
    puVar3 = PTR_00246e40;
    sVar5 = 0xffffffffffffffff;
    *(undefined4 *)(puVar3 + lVar2) = 0x54;
  }
  return sVar5;
}

