// 功能：功能未能确认；可见对 wcslen、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: wcsrtombs
// address: 0x1813c0
// body: available
// range: 0x1813c0-0x181693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1814d0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x18164c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x181670 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x181690 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t wcsrtombs(char *__dst,wchar_t **__src,size_t __len,mbstate_t *__ps)

{
  mbstate_t *pmVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  undefined **ppuVar5;
  size_t sVar6;
  undefined **ppuVar7;
  code *pcVar8;
  wchar_t *__s;
  char *pcVar9;
  long *plVar10;
  wchar_t *pwStack_140;
  undefined1 auStack_138 [8];
  char *local_130;
  char acStack_100 [256];
  
  puVar3 = PTR_00246d90;
  lVar2 = tpidr_el0;
  pmVar1 = (mbstate_t *)&DAT_002496e8;
  if (__ps != (mbstate_t *)0x0) {
    pmVar1 = __ps;
  }
  ppuVar7 = (undefined **)**(undefined8 **)(puVar3 + lVar2);
  ppuVar5 = (undefined **)ppuVar7[5];
  if (ppuVar5 == (undefined **)0x0) {
    if (ppuVar7 == &PTR_LAB_002449f0) {
      ppuVar5 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar7);
      ppuVar5 = (undefined **)ppuVar7[5];
    }
  }
  plVar10 = (long *)ppuVar5[2];
  pcVar8 = (code *)plVar10[5];
  if (*plVar10 != 0) {
    pcVar8 = (code *)((ulong)pcVar8 ^ ___pointer_chk_guard);
  }
  __s = *__src;
  if (__dst == (char *)0x0) {
    sVar6 = wcslen(__s);
    pcVar9 = (char *)0x0;
    pwStack_140 = __s;
    do {
      local_130 = acStack_100;
      _dl_mcount_wrapper_check(pcVar8);
      uVar4 = (*pcVar8)(plVar10,&local_130,&pwStack_140,__s + sVar6 + 1,0,auStack_138,0,1);
      pcVar9 = local_130 + ((long)pcVar9 - (long)acStack_100);
    } while (uVar4 == 5);
    if ((uVar4 & 0xfffffffb) == 0) {
      if (local_130[-1] != '\0') {
                    /* WARNING: Subroutine does not return */
        __assert_fail("data.__outbuf[-1] == \'\\0\'","wcsrtombs.c",0x5e,"__wcsrtombs");
      }
      pcVar9 = pcVar9 + -1;
    }
  }
  else {
    sVar6 = wcsnlen(__s,__len);
    local_130 = __dst;
    _dl_mcount_wrapper_check(pcVar8);
    uVar4 = (*pcVar8)(plVar10,&local_130,__src,__s + sVar6 + 1,0,acStack_100,0,1);
    pcVar9 = local_130 + -(long)__dst;
    if (((uVar4 & 0xfffffffb) == 0) && (local_130[-1] == '\0')) {
      if (local_130 == __dst) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("data.__outbuf != (unsigned char *) dst","wcsrtombs.c",0x7a,"__wcsrtombs");
      }
      if (pmVar1->__count != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("__mbsinit (data.__statep)","wcsrtombs.c",0x7b,"__wcsrtombs");
      }
      pcVar9 = pcVar9 + -1;
      *__src = (wchar_t *)0x0;
    }
  }
  if (uVar4 != 0 && 3 < uVar4 - 4) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                  ,"wcsrtombs.c",0x86,"__wcsrtombs");
  }
  if (uVar4 == 0 || (uVar4 == 4 || uVar4 - 4 == 1)) {
    return (size_t)pcVar9;
  }
  puVar3 = PTR_00246e40;
  *(undefined4 *)(puVar3 + lVar2) = 0x54;
  return 0xffffffffffffffff;
}

