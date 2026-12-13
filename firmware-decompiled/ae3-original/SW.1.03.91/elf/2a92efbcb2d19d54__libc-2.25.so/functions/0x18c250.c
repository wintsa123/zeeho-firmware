// 功能：功能未能确认；可见对 strlen、_dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: FUN_0018c250
// address: 0x18c250
// body: available
// range: 0x18c250-0x18c5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18c3c4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x18c570 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c590 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x18c5b0 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0018c250(char **param_1,long *param_2,size_t param_3,int *param_4,undefined8 *param_5)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  undefined **ppuVar4;
  size_t sVar5;
  uint uVar6;
  undefined **ppuVar7;
  code *pcVar8;
  long *plVar9;
  char *__s;
  long lVar10;
  undefined1 auStack_148 [8];
  undefined8 local_140;
  char *local_138;
  char **local_130;
  char *local_100 [32];
  
  ppuVar7 = (undefined **)*param_5;
  ppuVar4 = (undefined **)ppuVar7[5];
  if (ppuVar4 == (undefined **)0x0) {
    if (ppuVar7 == &PTR_LAB_002449f0) {
      ppuVar4 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar7);
      ppuVar4 = (undefined **)ppuVar7[5];
    }
  }
  plVar9 = (long *)*ppuVar4;
  pcVar8 = (code *)plVar9[5];
  if (*plVar9 != 0) {
    pcVar8 = (code *)((ulong)pcVar8 ^ ___pointer_chk_guard);
  }
  __s = (char *)*param_2;
  if (param_1 == (char **)0x0) {
    local_138 = __s;
    sVar5 = strlen(__s);
    local_140 = *(undefined8 *)param_4;
    lVar10 = 0;
    do {
      local_130 = local_100;
      _dl_mcount_wrapper_check(pcVar8);
      uVar3 = (*pcVar8)(plVar9,&local_130,&local_138,__s + sVar5 + 1,0,auStack_148,0,1);
      lVar10 = lVar10 + ((long)local_130 - (long)local_100 >> 2);
    } while (uVar3 == 5);
    if ((uVar3 & 0xfffffffb) == 0) {
      if (*(int *)((long)local_130 + -4) != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("((wchar_t *) data.__outbuf)[-1] == L\'\\0\'","mbsrtowcs_l.c",0x5e,
                      "__mbsrtowcs_l");
      }
      lVar10 = lVar10 + -1;
    }
LAB_0018c4a8:
    uVar6 = uVar3 - 4;
    bVar1 = uVar3 == 0 || uVar6 < 4;
  }
  else {
    lVar10 = param_3 * 4;
    if (param_3 == 0) {
      return 0;
    }
    local_130 = param_1;
    local_100[0] = __s;
    while( true ) {
      sVar5 = strnlen(__s,param_3);
      __s = __s + sVar5 + 1;
      _dl_mcount_wrapper_check(pcVar8);
      uVar3 = (*pcVar8)(plVar9,&local_130,local_100,__s,0,auStack_148,0,1);
      if (uVar3 != 4 && uVar3 != 7) break;
      if (local_100[0] != __s) {
        *param_2 = (long)local_100[0];
        goto joined_r0x0018c4d8;
      }
      if ((__s[-1] == '\0') ||
         (param_3 = (long)param_1 + (lVar10 - (long)local_130) >> 2, param_3 == 0))
      goto LAB_0018c354;
    }
    __s = local_100[0];
LAB_0018c354:
    *param_2 = (long)__s;
joined_r0x0018c4d8:
    lVar10 = (long)local_130 - (long)param_1 >> 2;
    if ((uVar3 & 0xfffffffb) != 0) {
      uVar6 = uVar3 - 4;
      if (3 < uVar6) goto LAB_0018c3a8;
      goto LAB_0018c3d8;
    }
    if (*(int *)((long)param_1 + ((long)local_130 - (long)param_1) + -4) != 0) goto LAB_0018c4a8;
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result > 0","mbsrtowcs_l.c",0x8d,"__mbsrtowcs_l");
    }
    if (*param_4 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("__mbsinit (data.__statep)","mbsrtowcs_l.c",0x8e,"__mbsrtowcs_l");
    }
    uVar6 = uVar3 - 4;
    lVar10 = lVar10 + -1;
    bVar1 = uVar3 == 0 || uVar6 < 4;
    *param_2 = 0;
  }
  if (!bVar1) {
LAB_0018c3a8:
                    /* WARNING: Subroutine does not return */
    __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                  ,"mbsrtowcs_l.c",0x99,"__mbsrtowcs_l");
  }
LAB_0018c3d8:
  if ((uVar3 != 0) && ((uVar3 != 7 && uVar6 != 0) && (uVar3 == 7 || uVar6 != 1))) {
    puVar2 = PTR_00246e40;
    lVar10 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar10) = 0x54;
    return -1;
  }
  return lVar10;
}

