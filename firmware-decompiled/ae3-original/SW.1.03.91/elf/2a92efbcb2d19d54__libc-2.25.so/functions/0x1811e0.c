// 功能：功能未能确认；可见对 _dl_mcount_wrapper_check、__assert_fail 的调用。
// rea decompile_all
// name: c32rtomb
// address: 0x1811e0
// body: available
// range: 0x1811e0-0x181397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x181388 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t c32rtomb(char *__s,wchar_t __wc,mbstate_t *__ps)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined **ppuVar5;
  code *pcVar6;
  undefined **ppuVar7;
  wchar_t local_54;
  undefined1 auStack_50 [8];
  wchar_t *local_48;
  char acStack_40 [16];
  char *local_30;
  char *pcStack_28;
  undefined8 local_20;
  undefined4 local_18;
  mbstate_t *local_10;
  
  local_10 = (mbstate_t *)&DAT_002496d8;
  if (__ps != (mbstate_t *)0x0) {
    local_10 = __ps;
  }
  local_20 = 1;
  local_18 = 1;
  local_54 = __wc;
  if (__s == (char *)0x0) {
    __s = acStack_40;
    local_54 = L'\0';
  }
  puVar2 = PTR_00246d90;
  lVar1 = tpidr_el0;
  ppuVar5 = (undefined **)**(undefined8 **)(puVar2 + lVar1);
  ppuVar7 = (undefined **)ppuVar5[5];
  pcStack_28 = __s + *(uint *)(ppuVar5 + 0x15);
  local_30 = __s;
  if (ppuVar7 == (undefined **)0x0) {
    if (ppuVar5 == &PTR_LAB_002449f0) {
      ppuVar7 = &PTR_DAT_00246088;
    }
    else {
      FUN_0018bf10(ppuVar5);
      ppuVar7 = (undefined **)ppuVar5[5];
    }
  }
  pcVar6 = *(code **)((long)ppuVar7[2] + 0x28);
  if (*(long *)ppuVar7[2] != 0) {
    pcVar6 = (code *)((ulong)pcVar6 ^ ___pointer_chk_guard);
  }
  if (local_54 == L'\0') {
    _dl_mcount_wrapper_check(pcVar6);
    uVar4 = (*pcVar6)(ppuVar7[2],&local_30,0,0,0,auStack_50,1);
    if ((uVar4 & 0xfffffffb) == 0) {
      pcVar3 = local_30 + 1;
      *local_30 = '\0';
      local_30 = pcVar3;
      goto LAB_001812b0;
    }
  }
  else {
    local_48 = &local_54;
    _dl_mcount_wrapper_check(pcVar6);
    uVar4 = (*pcVar6)(ppuVar7[2],&local_30,&local_48,local_48 + 1,0,auStack_50,0,1);
    if ((uVar4 & 0xfffffffb) == 0) goto LAB_001812b0;
  }
  if (2 < uVar4 - 5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("status == __GCONV_OK || status == __GCONV_EMPTY_INPUT || status == __GCONV_ILLEGAL_INPUT || status == __GCONV_INCOMPLETE_INPUT || status == __GCONV_FULL_OUTPUT"
                  ,"wcrtomb.c",0x65,"__wcrtomb");
  }
  if (uVar4 != 5) {
    puVar2 = PTR_00246e40;
    *(undefined4 *)(puVar2 + lVar1) = 0x54;
    return 0xffffffffffffffff;
  }
LAB_001812b0:
  return (long)local_30 - (long)__s;
}

