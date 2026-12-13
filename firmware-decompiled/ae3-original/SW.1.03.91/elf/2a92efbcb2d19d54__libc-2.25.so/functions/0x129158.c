// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00129158
// address: 0x129158
// body: available
// range: 0x129158-0x12941b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x129418 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00129158(uint param_1,uint *param_2,ulong param_3)

{
  long lVar1;
  undefined *puVar2;
  void *__ptr;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_3 < 8) {
LAB_001293c8:
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x16;
    return (void *)0x0;
  }
  if (param_1 == 3) {
    uVar4 = 0x20051017;
  }
  else {
    uVar4 = param_1 ^ 0x20031115;
    if (param_1 == 0) {
      uVar4 = 0x20090720;
    }
  }
  if (*param_2 != uVar4) goto LAB_001293c8;
  uVar4 = param_2[1];
  uVar6 = (ulong)uVar4;
  if ((uVar6 < *(ulong *)(&DAT_00205bb8 + (long)(int)param_1 * 8)) || (param_3 <= (uVar6 + 2) * 4))
  {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x16;
    return (void *)0x0;
  }
  __ptr = malloc((uVar6 + 8) * 8);
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  *(uint **)((long)__ptr + 8) = param_2;
  *(ulong *)((long)__ptr + 0x10) = param_3;
  *(undefined8 *)((long)__ptr + 0x20) = 0;
  *(undefined8 *)((long)__ptr + 0x28) = 0;
  *(undefined8 *)((long)__ptr + 0x30) = 0;
  *(uint *)((long)__ptr + 0x38) = uVar4;
  if (uVar6 == 0) {
    return __ptr;
  }
  uVar5 = (ulong)param_2[2];
  if (param_3 < uVar5) {
LAB_001292dc:
    free(__ptr);
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 0x16;
    return (void *)0x0;
  }
  uVar3 = 0;
LAB_0012926c:
  if (param_1 == 7) {
    if (2 < uVar3) goto LAB_001292dc;
  }
  else if ((int)param_1 < 8) {
    if (param_1 == 3) {
      if (uVar3 < 0x13) goto LAB_001292a0;
      goto LAB_001292dc;
    }
    if (3 < (int)param_1) {
      if (param_1 == 4) {
        if (uVar3 < 0x2e) goto LAB_001292a0;
        goto LAB_001292dc;
      }
      if (param_1 == 5) goto LAB_00129364;
LAB_001293a0:
      if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("category == LC_CTYPE","loadlocale.c",0x8d,"_nl_intern_locale_data");
      }
      if (uVar3 < 0x48) goto LAB_001292a0;
LAB_001292b0:
      *(ulong *)((long)__ptr + uVar3 * 8 + 0x40) = (long)param_2 + uVar5;
      goto LAB_001292bc;
    }
    if (param_1 == 1) {
      if (uVar3 < 6) goto LAB_001292a0;
      goto LAB_001292dc;
    }
    if (param_1 != 2) goto LAB_001293a0;
    if (0x6e < uVar3) goto LAB_001292dc;
  }
  else if (param_1 == 10) {
LAB_00129364:
    if (4 < uVar3) goto LAB_001292dc;
  }
  else if ((int)param_1 < 0xb) {
    if (param_1 == 8) {
      if (6 < uVar3) goto LAB_001292dc;
    }
    else {
      if (param_1 != 9) goto LAB_001293a0;
      if (0xc < uVar3) goto LAB_001292dc;
    }
  }
  else {
    if (param_1 != 0xb) {
      if (param_1 != 0xc) goto LAB_001293a0;
      if (uVar3 < 0x10) goto LAB_001292a0;
      goto LAB_001292dc;
    }
    if (1 < uVar3) goto LAB_001292dc;
  }
LAB_001292a0:
  if (*(int *)((&PTR_LAB_00244988)[(int)param_1] + uVar3 * 4) != 5) goto LAB_001292b0;
  if ((uVar5 & 3) != 0) goto LAB_001292dc;
  *(undefined4 *)((long)__ptr + uVar3 * 8 + 0x40) = *(undefined4 *)((long)param_2 + uVar5);
LAB_001292bc:
  if (uVar6 <= uVar3 + 1) {
    return __ptr;
  }
  uVar5 = (ulong)param_2[uVar3 + 3];
  uVar3 = uVar3 + 1;
  if (param_3 < uVar5) goto LAB_001292dc;
  goto LAB_0012926c;
}

