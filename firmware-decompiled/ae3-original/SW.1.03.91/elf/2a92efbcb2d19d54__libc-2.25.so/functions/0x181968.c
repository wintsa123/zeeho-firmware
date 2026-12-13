// 功能：功能未能确认；可见对 wcsnlen、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: wcsnrtombs
// address: 0x181968
// body: available
// range: 0x181968-0x181c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x181aa8 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x181c20 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x181c44 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t wcsnrtombs(char *__dst,wchar_t **__src,size_t __nwc,size_t __len,mbstate_t *__ps)

{
  mbstate_t *pmVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  size_t sVar5;
  undefined **ppuVar6;
  uint uVar7;
  char *pcVar8;
  undefined **ppuVar9;
  code *pcVar10;
  long *plVar11;
  wchar_t *pwVar12;
  wchar_t *pwStack_140;
  undefined1 auStack_138 [8];
  char *local_130;
  char acStack_100 [256];
  
  pmVar1 = (mbstate_t *)&DAT_002496f8;
  if (__ps != (mbstate_t *)0x0) {
    pmVar1 = __ps;
  }
  if (__nwc == 0) {
    return 0;
  }
  pwVar12 = *__src;
  lVar2 = tpidr_el0;
  sVar5 = wcsnlen(pwVar12,__nwc - 1);
  puVar3 = PTR_00246d90;
  pwVar12 = pwVar12 + sVar5 + 1;
  ppuVar9 = (undefined **)**(undefined8 **)(puVar3 + lVar2);
  ppuVar6 = (undefined **)ppuVar9[5];
  if (ppuVar6 == (undefined **)0x0) {
    if (ppuVar9 == &PTR_LAB_002449f0) {
      ppuVar6 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar9);
      ppuVar6 = (undefined **)ppuVar9[5];
    }
  }
  plVar11 = (long *)ppuVar6[2];
  pcVar10 = (code *)plVar11[5];
  if (*plVar11 != 0) {
    pcVar10 = (code *)((ulong)pcVar10 ^ ___pointer_chk_guard);
  }
  if (__dst == (char *)0x0) {
    pwStack_140 = *__src;
    pcVar8 = (char *)0x0;
    do {
      local_130 = acStack_100;
      _dl_mcount_wrapper_check(pcVar10);
      uVar4 = (*pcVar10)(plVar11,&local_130,&pwStack_140,pwVar12,0,auStack_138,0,1);
      pcVar8 = local_130 + ((long)pcVar8 - (long)acStack_100);
    } while (uVar4 == 5);
    if ((uVar4 & 0xfffffffb) == 0) {
      pcVar8 = pcVar8 + -(ulong)(local_130[-1] == '\0');
      uVar7 = uVar4 - 4;
      if (uVar4 == 0 || uVar7 < 4) goto LAB_00181b58;
      goto LAB_00181a88;
    }
  }
  else {
    local_130 = __dst;
    _dl_mcount_wrapper_check(pcVar10);
    uVar4 = (*pcVar10)(plVar11,&local_130,__src,pwVar12,0,acStack_100,0,1);
    pcVar8 = local_130 + -(long)__dst;
    if (((uVar4 & 0xfffffffb) == 0) && (local_130[-1] == '\0')) {
      if (local_130 == __dst) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("data.__outbuf != (unsigned char *) dst","wcsnrtombs.c",0x7d,"__wcsnrtombs");
      }
      if (pmVar1->__count != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("__mbsinit (data.__statep)","wcsnrtombs.c",0x7e,"__wcsnrtombs");
      }
      pcVar8 = pcVar8 + -1;
      *__src = (wchar_t *)0x0;
    }
  }
  uVar7 = uVar4 - 4;
  if (uVar4 == 0 || uVar7 < 4) {
LAB_00181b58:
    if (uVar4 == 0 || uVar7 < 2) {
      return (size_t)pcVar8;
    }
    puVar3 = PTR_00246e40;
    *(undefined4 *)(puVar3 + lVar2) = 0x54;
    return 0xffffffffffffffff;
  }
LAB_00181a88:
                    /* WARNING: Subroutine does not return */
  __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                ,"wcsnrtombs.c",0x89,"__wcsnrtombs");
}

