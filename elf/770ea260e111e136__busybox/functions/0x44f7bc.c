// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0044f7bc
// address: 0x44f7bc
// body: available
// range: 0x44f7bc-0x44fa3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44f828 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044f7bc(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  void *pvVar9;
  void *pvVar10;
  void *__ptr;
  ulong uVar11;
  uint local_28;
  int local_24;
  uint local_18;
  uint local_4;
  
  local_18 = 0x44043;
  iVar3 = 1;
  __ptr = (void *)0x0;
  iVar4 = 0;
  iVar5 = 0;
  local_28 = 0x40000;
  local_24 = 1;
  while( true ) {
    uVar1 = FUN_0044f700();
    if (uVar1 == 0) {
      free(__ptr);
      return 1;
    }
    if (uVar1 == 0xffffffff) {
      pcVar7 = "this file is a split lzop file";
      goto LAB_0044f828;
    }
    if (0x4000000 < uVar1) break;
    uVar2 = FUN_0044f700();
    uVar11 = (ulong)uVar2;
    if (uVar2 == 0 || uVar1 < uVar2) break;
    if (local_28 < uVar1) {
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      __ptr = (void *)0x0;
      local_18 = uVar1 + 0x43 + (uVar1 >> 4);
      local_28 = uVar1;
    }
    if ((param_1 & 1) != 0) {
      iVar3 = FUN_0044f700();
    }
    if ((param_1 >> 8 & 1) != 0) {
      iVar4 = FUN_0044f700();
    }
    lVar8 = local_18 - uVar11;
    if (uVar2 < uVar1) {
      if ((param_1 >> 1 & 1) != 0) {
        local_24 = FUN_0044f700();
      }
      if ((param_1 >> 9 & 1) != 0) {
        iVar5 = FUN_0044f700();
      }
      if (__ptr == (void *)0x0) goto LAB_0044f8f4;
      FUN_00484290(0,(void *)((long)__ptr + lVar8),uVar11);
      pvVar9 = (void *)((long)__ptr + lVar8);
LAB_0044f91c:
      pvVar10 = __ptr;
      local_4 = uVar1;
      if (((DAT_004be484 >> 0x11 & 1) != 0) ||
         ((((param_1 >> 1 & 1) == 0 || (iVar6 = FUN_0044f620(1,pvVar9,uVar11), iVar6 == local_24))
          && (((param_1 >> 9 & 1) == 0 || (iVar6 = FUN_0044f724(0,pvVar9,uVar11), iVar6 == iVar5))))
         )) {
        iVar6 = FUN_00457de0(pvVar9,uVar11,pvVar10,&local_4);
        if ((iVar6 != 0) || (local_4 != uVar1)) break;
        __ptr = pvVar10;
        goto LAB_0044f99c;
      }
LAB_0044f94c:
      pcVar7 = "checksum error";
      goto LAB_0044f828;
    }
    if (__ptr == (void *)0x0) {
LAB_0044f8f4:
      __ptr = (void *)FUN_00408b94((ulong)local_18);
      pvVar10 = (void *)((long)__ptr + lVar8);
      FUN_00484290(0,pvVar10,uVar11);
      pvVar9 = pvVar10;
      if (uVar2 < uVar1) goto LAB_0044f91c;
    }
    else {
      pvVar10 = (void *)((long)__ptr + lVar8);
      FUN_00484290(0,pvVar10,uVar11);
    }
LAB_0044f99c:
    if (((DAT_004be484 >> 0x11 & 1) == 0) &&
       ((((param_1 & 1) != 0 && (iVar6 = FUN_0044f620(1,pvVar10,uVar1), iVar3 != iVar6)) ||
        (((param_1 & 0x100) != 0 && (iVar6 = FUN_0044f724(0,pvVar10,uVar1), iVar4 != iVar6))))))
    goto LAB_0044f94c;
    FUN_00408dc0(1,pvVar10,uVar1);
  }
  pcVar7 = "corrupted data";
LAB_0044f828:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar7);
}

