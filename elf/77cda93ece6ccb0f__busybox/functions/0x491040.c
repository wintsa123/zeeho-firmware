// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00491040
// address: 0x491040
// body: available
// range: 0x491040-0x4910eb inclusive
// range: 0x4910f0-0x49118b inclusive
// range: 0x491190-0x491293 inclusive
// range: 0x491298-0x491313 inclusive
// range: 0x491318-0x491383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x491380 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00491040(undefined8 param_1,undefined8 *param_2,undefined8 param_3,int param_4,long param_5,
            long param_6,undefined8 param_7)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  long *plVar14;
  char *local_30;
  long local_28;
  undefined8 local_8;
  
  local_30 = "./";
  lVar11 = 0;
  local_8 = param_1;
  lVar5 = FUN_0043b1f8(&local_8,param_3);
joined_r0x004910a8:
  if (lVar5 == 0) {
    param_2[lVar11] = 0;
    return param_2;
  }
  pcVar6 = (char *)FUN_00490f00(param_7,lVar5,1);
  uVar7 = FUN_00401240();
  if (uVar7 == 0) {
    if (param_4 == 0) {
      uVar13 = 0;
      pcVar12 = local_30;
      goto LAB_004910d8;
    }
    goto LAB_00491150;
  }
  pcVar12 = pcVar6;
  if (uVar7 < 2) {
LAB_004912b4:
    if (*pcVar6 == '/') {
      if (param_4 != 0) goto LAB_00491150;
      uVar13 = 1;
    }
    else {
      lVar5 = 1;
LAB_004912d8:
      uVar13 = lVar5 + 1;
      pcVar6[lVar5] = '/';
      if (param_4 != 0) goto LAB_004912f0;
    }
LAB_004910d8:
    plVar3 = DAT_00529e28;
    if (DAT_00529e28 != (long *)0x0) {
      plVar14 = DAT_00529e28;
      do {
        if ((plVar14[4] == uVar13) && (iVar4 = FUN_00401540(pcVar12,plVar14[3],uVar13), iVar4 == 0))
        {
          if (lVar11 == 0) goto LAB_00491148;
          if (plVar14 == (long *)*param_2) goto LAB_00491150;
          lVar5 = 0;
          goto LAB_0049113c;
        }
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
    if (param_6 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_00401240(param_6);
      local_28 = local_28 + 1;
    }
    lVar2 = DAT_00525100;
    lVar9 = (DAT_00525100 + 10) * 4;
    lVar5 = lVar9 + 1;
    plVar14 = (long *)FUN_00437870(lVar5 + local_28 + uVar13);
    if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00495308(0xc,0,0,"cannot create cache for search path");
    }
    lVar9 = (long)plVar14 + lVar9;
    plVar14[3] = lVar9;
    puVar8 = (undefined1 *)FUN_0043b060(lVar9,pcVar12,uVar13);
    *puVar8 = 0;
    plVar14[4] = uVar13;
    if (DAT_00528f28 < uVar13) {
      DAT_00528f28 = uVar13;
    }
    cVar1 = *pcVar12;
    lVar9 = 0;
    plVar10 = plVar14 + 5;
    if (lVar2 != 0) {
      do {
        lVar9 = lVar9 + 1;
        *(uint *)plVar10 = (uint)(cVar1 != '/') << 1;
        plVar10 = (long *)((long)plVar10 + 4);
      } while (lVar2 != lVar9);
    }
    plVar14[1] = param_5;
    if (param_6 == 0) {
      plVar14[2] = 0;
    }
    else {
      lVar5 = FUN_00401d00((long)plVar14 + lVar5 + uVar13,param_6,local_28);
      plVar14[2] = lVar5;
    }
    DAT_00529e28 = plVar14;
    *plVar14 = (long)plVar3;
LAB_00491148:
    param_2[lVar11] = plVar14;
    lVar11 = lVar11 + 1;
  }
  else {
    lVar5 = uVar7 - 1;
    if (pcVar6[uVar7 - 1] == '/') {
      for (; lVar5 != 1; lVar5 = lVar5 + -1) {
        if (pcVar6[lVar5 + -1] != '/') goto LAB_004912d8;
      }
      goto LAB_004912b4;
    }
    uVar13 = uVar7 + 1;
    pcVar6[uVar7] = '/';
    if (param_4 == 0) goto LAB_004910d8;
LAB_004912f0:
    if (uVar13 == 5) {
      iVar4 = FUN_00401540("/lib/",pcVar6,5);
      if (iVar4 == 0) goto LAB_004910d8;
    }
    else if ((uVar13 == 9) && (iVar4 = FUN_00401540("/usr/lib/",pcVar6,9), iVar4 == 0))
    goto LAB_004910d8;
  }
  goto LAB_00491150;
  while ((long *)param_2[lVar5] != plVar14) {
LAB_0049113c:
    lVar5 = lVar5 + 1;
    if (lVar11 == lVar5) goto LAB_00491148;
  }
LAB_00491150:
  FUN_00437fd0(pcVar6);
  lVar5 = FUN_0043b1f8(&local_8,param_3);
  goto joined_r0x004910a8;
}

