// 功能：功能未能确认；可见对 strlen、strnlen 的调用。
// rea decompile_all
// name: fnmatch
// address: 0x1a4f40
// body: available
// range: 0x1a4f40-0x1a525b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1a5218 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5238 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a5258 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int fnmatch(char *__pattern,char *__name,int __flags)

{
  long lVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  wchar_t *__dst;
  long lVar6;
  wchar_t *pwVar7;
  long lVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  wchar_t awStack_280 [128];
  char *local_20;
  char *pcStack_18;
  mbstate_t local_10;
  char *local_8;
  
  pwVar7 = awStack_280 + 0x80;
  puVar2 = PTR_00246d90;
  lVar1 = tpidr_el0;
  local_20 = __name;
  pcStack_18 = __pattern;
  if (*(int *)(**(long **)(puVar2 + lVar1) + 0xa8) == 1) {
    sVar5 = strlen(__name);
    iVar4 = FUN_001a3b50(__pattern,__name,__name + sVar5,__flags & 4,__flags,0,0);
    return iVar4;
  }
  local_10.__count = 0;
  local_10.__value.__wch = 0;
  local_8 = __pattern;
  sVar5 = strnlen(__pattern,0x400);
  if (sVar5 < 0x400) {
    lVar8 = (sVar5 + 1) * 4;
    lVar6 = -(lVar8 + 0x1eU & 0xfffffffffffffff0);
    pwVar7 = (wchar_t *)((long)awStack_280 + lVar6 + 0x200);
    pwVar9 = (wchar_t *)((long)awStack_280 + lVar6 + 0x200);
    sVar5 = mbsrtowcs((wchar_t *)((long)awStack_280 + lVar6 + 0x200),&local_8,sVar5 + 1,&local_10);
    if (sVar5 == 0xffffffffffffffff) {
      return -1;
    }
    if (local_8 != (char *)0x0) {
      local_10.__count = 0;
      local_10.__value.__wch = 0;
      pwVar7 = (wchar_t *)((long)awStack_280 + lVar6 + 0x200);
      goto LAB_001a5034;
    }
    __dst = (wchar_t *)0x0;
  }
  else {
    lVar8 = 0;
LAB_001a5034:
    sVar5 = mbsrtowcs((wchar_t *)0x0,&pcStack_18,0,&local_10);
    if (sVar5 == 0xffffffffffffffff) {
      return -1;
    }
    if (0x3ffffffffffffffe < sVar5) goto LAB_001a51d4;
    __dst = malloc((sVar5 + 1) * 4);
    if (local_10.__count != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mbsinit (&ps)","fnmatch.c",0x17c,"__fnmatch");
    }
    if (__dst == (wchar_t *)0x0) {
      return -2;
    }
    mbsrtowcs(__dst,&pcStack_18,sVar5 + 1,&local_10);
    pwVar9 = __dst;
  }
  pcVar3 = local_20;
  if (local_10.__count != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("mbsinit (&ps)","fnmatch.c",0x182,"__fnmatch");
  }
  sVar5 = strnlen(local_20,0x400);
  local_8 = pcVar3;
  if (sVar5 < 0x400) {
    lVar6 = (sVar5 + 1) * 4;
    lVar8 = lVar8 + lVar6;
    lVar6 = -(lVar6 + 0x1eU & 0xfffffffffffffff0);
    pwVar10 = (wchar_t *)((long)pwVar7 + lVar6);
    sVar5 = mbsrtowcs((wchar_t *)((long)pwVar7 + lVar6),&local_8,sVar5 + 1,&local_10);
    if (sVar5 == 0xffffffffffffffff) goto LAB_001a51bc;
    if (local_8 == (char *)0x0) {
      pwVar7 = (wchar_t *)0x0;
      goto LAB_001a515c;
    }
    local_10.__count = 0;
    local_10.__value.__wch = 0;
  }
  sVar5 = mbsrtowcs((wchar_t *)0x0,&local_20,0,&local_10);
  if (sVar5 != 0xffffffffffffffff) {
    if (0x3ffffffffffffffe < sVar5) {
      free(__dst);
LAB_001a51d4:
      puVar2 = PTR_00246e40;
      *(undefined4 *)(puVar2 + lVar1) = 0xc;
      return -2;
    }
    pwVar7 = malloc((sVar5 + 1) * 4);
    if (pwVar7 == (wchar_t *)0x0) {
      free(__dst);
      return -2;
    }
    if (local_10.__count != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("mbsinit (&ps)","fnmatch.c",0x1b4,"__fnmatch");
    }
    mbsrtowcs(pwVar7,&local_20,sVar5 + 1,&local_10);
    pwVar10 = pwVar7;
LAB_001a515c:
    iVar4 = FUN_001a2230(pwVar9,pwVar10,pwVar10 + sVar5,__flags & 4,__flags,0,lVar8);
    free(pwVar7);
    free(__dst);
    return iVar4;
  }
LAB_001a51bc:
  free(__dst);
  return -1;
}

