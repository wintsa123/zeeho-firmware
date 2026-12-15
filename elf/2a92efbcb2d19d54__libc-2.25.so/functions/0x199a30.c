// 功能：功能未能确认；可见对 __assert_fail、__nss_database_lookup 的调用。
// rea decompile_all
// name: FUN_00199a30
// address: 0x199a30
// body: available
// range: 0x199a30-0x199d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x199d24 to 0x169ad8 __libc_fatal (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x199d50 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00199a30(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  code *pcVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  long *plVar11;
  ulong local_8;
  
  if (DAT_0024c228 < 1) {
    if (DAT_0024c228 != 0) goto LAB_00199a7c;
  }
  else {
    DAT_0024c228 = DAT_0024c228 + 1;
    if (DAT_0024c228 < 0x65) goto LAB_00199a7c;
    DAT_0024c228 = 0;
  }
  if (DAT_0024c0ba == '\0') {
    uVar5 = FUN_001fa310(param_1,param_2,param_3,param_4,param_5);
    if (-1 < (int)uVar5) {
      return uVar5;
    }
    DAT_0024c228 = 1;
  }
LAB_00199a7c:
  plVar11 = DAT_0024be38;
  if (*param_3 < 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("*size > 0","initgroups.c",0x4c,"internal_getgrouplist");
  }
  *(undefined4 *)*param_4 = param_2;
  local_8 = 1;
  if (plVar11 == (long *)0x0) {
    iVar3 = __nss_database_lookup("initgroups",0,"",&DAT_0024be38);
    if (iVar3 < 0) {
      if (DAT_0024c0e8 == (long *)0x0) {
        iVar3 = __nss_database_lookup("group",0,"compat files",&DAT_0024c0e8);
        DAT_0024be38 = DAT_0024c0e8;
        if (iVar3 != 0) {
LAB_00199bd8:
          return local_8 & 0xffffffff;
        }
        plVar11 = DAT_0024c0e8;
      }
      else {
        DAT_0024be38 = DAT_0024c0e8;
        plVar11 = DAT_0024c0e8;
      }
    }
    else {
      DAT_002498f0 = '\x01';
      plVar11 = DAT_0024be38;
    }
  }
  else {
    DAT_002498f0 = DAT_0024c0e8 != plVar11;
  }
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  do {
    uVar5 = local_8;
    pcVar4 = (code *)__nss_lookup_function(plVar11,"initgroups_dyn");
    if (pcVar4 == (code *)0x0) {
      iVar3 = FUN_00199778(plVar11,param_1,param_2,&local_8,param_3,param_4,param_5);
    }
    else {
      _dl_mcount_wrapper_check();
      iVar3 = (*pcVar4)(param_1,param_2,&local_8,param_3,param_4,param_5,puVar2 + lVar1);
    }
    bVar10 = false;
    uVar8 = uVar5;
    uVar9 = local_8;
LAB_00199b3c:
    if ((long)uVar8 < (long)uVar9) {
      do {
        if (0 < (long)uVar5) {
          piVar7 = (int *)*param_4;
          if (*piVar7 == piVar7[uVar8]) goto LAB_00199c38;
          uVar6 = 0;
          while (uVar6 = uVar6 + 1, uVar6 != uVar5) {
            if (piVar7[uVar6] == piVar7[uVar8]) goto LAB_00199c38;
          }
        }
        uVar8 = uVar8 + 1;
        if ((long)uVar9 <= (long)uVar8) break;
      } while( true );
    }
    if (bVar10) {
      local_8 = uVar9;
    }
    if (4 < iVar3 + 2U) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("illegal status in internal_getgrouplist");
    }
    if (((DAT_002498f0 != '\0' || iVar3 != 1) &&
        (*(int *)((long)plVar11 + (long)(int)(iVar3 + 2U) * 4 + 8) == 1)) ||
       (plVar11 = (long *)*plVar11, plVar11 == (long *)0x0)) goto LAB_00199bd8;
  } while( true );
LAB_00199c38:
  uVar9 = uVar9 - 1;
  bVar10 = true;
  piVar7[uVar8] = piVar7[uVar9];
  goto LAB_00199b3c;
}

