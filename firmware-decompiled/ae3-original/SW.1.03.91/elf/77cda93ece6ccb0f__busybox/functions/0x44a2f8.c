// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0044a2f8
// address: 0x44a2f8
// body: available
// range: 0x44a2f8-0x44a4db inclusive
// range: 0x44a4e0-0x44a5c3 inclusive
// range: 0x44a5c8-0x44a5d3 inclusive
// range: 0x44a5d8-0x44a65b inclusive
// range: 0x44a660-0x44a97f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44a594 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44a95c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44a97c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0044a2f8(int param_1,long param_2,ulong param_3,ulong param_4,uint param_5,uint param_6,
            char *param_7)

{
  long *plVar1;
  char *pcVar2;
  uint uVar3;
  bool bVar4;
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long **pplVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  long **pplVar16;
  undefined8 uVar17;
  char *pcVar18;
  ulong uVar19;
  undefined1 auStack_120 [128];
  long *local_28;
  char *local_18;
  long *local_8;
  
  puVar9 = auStack_120 + 0x80;
  pcVar12 = (char *)(param_2 + 1);
  pplVar16 = &local_8;
  local_8 = (long *)0x0;
  local_18 = (char *)FUN_00401240(param_2);
  iVar7 = 0;
  bVar4 = false;
  pcVar18 = pcVar12;
LAB_0044a364:
  cVar6 = *pcVar12;
  if (cVar6 != '\0') {
    while (cVar6 != '[') {
      if ((((byte)(cVar6 - 0x2aU) < 2 || (cVar6 == '?' || cVar6 == '@')) || cVar6 == '!') &&
         (pcVar12[1] == '(')) {
        iVar7 = iVar7 + 1;
LAB_0044a480:
        pcVar12 = pcVar12 + 1;
        goto LAB_0044a364;
      }
      if (cVar6 == ')') {
        if (iVar7 != 0) {
          iVar7 = iVar7 + -1;
          pcVar12 = pcVar12 + 1;
          goto LAB_0044a364;
        }
        if (1 < param_1 - 0x3fU) {
          local_18 = pcVar12 + (1 - (long)pcVar18);
        }
        pcVar11 = local_18 + 0x10 + (long)param_7;
        if ((pcVar11 < (char *)0x8001) || (iVar7 = FUN_004633d8(pcVar11), iVar7 != 0)) {
          plVar15 = (long *)(puVar9 + -((ulong)(local_18 + 0x2e) & 0xfffffffffffffff0));
          uVar5 = 0;
          param_7 = pcVar11;
        }
        else {
          plVar15 = (long *)FUN_00437870(local_18 + 0x10);
          if (plVar15 == (long *)0x0) goto LAB_0044a90c;
          bVar4 = true;
          uVar5 = 1;
        }
        *(undefined1 *)(plVar15 + 1) = uVar5;
        *plVar15 = 0;
        puVar9 = (undefined1 *)FUN_0043b060((long)plVar15 + 9,pcVar18,(long)pcVar12 - (long)pcVar18)
        ;
        *puVar9 = 0;
        *pplVar16 = plVar15;
        local_28 = local_8;
        pcVar18 = pcVar12 + 1;
        if (local_8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("list != ((void *)0)","fnmatch_loop.c",0x475,"ext_match");
        }
        if (*pcVar12 != ')') {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("p[-1] == \')\'","fnmatch_loop.c",0x476,"ext_match");
        }
        switch(param_1) {
        case 0x21:
          if (param_4 < param_3) goto LAB_0044a864;
          uVar3 = param_6;
          if ((param_6 & 1) == 0) {
            uVar3 = param_6 & 0xfffffffb;
          }
          uVar19 = param_3;
          goto LAB_0044a7ec;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("! \"Invalid extended matching operator\"","fnmatch_loop.c",0x4da,"ext_match"
                      );
        case 0x2a:
          uVar17 = 0;
          iVar7 = FUN_0044a980(pcVar18,param_3,param_4,param_5,param_6,0,param_7);
          if (iVar7 == 0) goto LAB_0044a42c;
        case 0x2b:
          uVar3 = param_6;
          if ((param_6 & 1) == 0) {
            uVar3 = param_6 & 0xfffffffb;
          }
          uVar14 = param_6;
          if ((param_6 & 1) == 0) {
            uVar14 = param_6 & 0xfffffffb;
          }
          break;
        case 0x3f:
          uVar17 = 0;
          iVar7 = FUN_0044a980(pcVar18,param_3,param_4,param_5,param_6,0,param_7);
          if (iVar7 != 0) goto switchD_0044a61c_caseD_40;
          goto LAB_0044a42c;
        case 0x40:
switchD_0044a61c_caseD_40:
          if ((param_6 & 1) == 0) {
            param_6 = param_6 & 0xfffffffb;
          }
          goto LAB_0044a66c;
        }
        goto LAB_0044a6f8;
      }
      if (cVar6 != '|' || iVar7 != 0) goto LAB_0044a480;
      if (param_1 - 0x3fU < 2) {
        pcVar11 = local_18;
      }
      else {
        pcVar11 = pcVar12 + (1 - (long)pcVar18);
      }
      pcVar2 = pcVar11 + 0x10 + (long)param_7;
      if (((char *)0x8000 < pcVar2) && (iVar7 = FUN_004633d8(pcVar2), iVar7 == 0)) {
        pplVar10 = (long **)FUN_00437870(pcVar11 + 0x10);
        if (pplVar10 != (long **)0x0) {
          bVar4 = true;
          uVar5 = 1;
          goto LAB_0044a3e8;
        }
LAB_0044a90c:
        uVar17 = 0xfffffffe;
        goto LAB_0044a42c;
      }
      pplVar10 = (long **)(puVar9 + -((ulong)(pcVar11 + 0x2e) & 0xfffffffffffffff0));
      uVar5 = 0;
      puVar9 = puVar9 + -((ulong)(pcVar11 + 0x2e) & 0xfffffffffffffff0);
      param_7 = pcVar2;
LAB_0044a3e8:
      *(undefined1 *)(pplVar10 + 1) = uVar5;
      lVar13 = (long)pcVar12 - (long)pcVar18;
      pcVar12 = pcVar12 + 1;
      *pplVar10 = (long *)0x0;
      puVar8 = (undefined1 *)FUN_0043b060((long)pplVar10 + 9,pcVar18,lVar13);
      *puVar8 = 0;
      iVar7 = 0;
      cVar6 = *pcVar12;
      *pplVar16 = (long *)pplVar10;
      pplVar16 = pplVar10;
      pcVar18 = pcVar12;
      if (cVar6 == '\0') goto LAB_0044a428;
    }
    if (DAT_00529314 == 0) {
      lVar13 = FUN_0041a800("POSIXLY_CORRECT");
      DAT_00529314 = -(uint)(lVar13 == 0) | 1;
    }
    cVar6 = pcVar12[1];
    if ((cVar6 == '!') || ((int)DAT_00529314 < 0 && cVar6 == '^')) {
      cVar6 = pcVar12[2];
      pcVar12 = pcVar12 + 2;
    }
    else {
      pcVar12 = pcVar12 + 1;
    }
    if (cVar6 == ']') {
      cVar6 = pcVar12[1];
      pcVar12 = pcVar12 + 1;
    }
    while (cVar6 != ']') {
      pcVar12 = pcVar12 + 1;
      if (cVar6 == '\0') goto LAB_0044a428;
      cVar6 = *pcVar12;
    }
    pcVar12 = pcVar12 + 1;
    goto LAB_0044a364;
  }
LAB_0044a428:
  uVar17 = 0xffffffff;
  goto LAB_0044a42c;
  while( true ) {
    local_28 = (long *)*local_28;
    local_8 = local_28;
    if (local_28 == (long *)0x0) break;
LAB_0044a66c:
    uVar17 = FUN_00439de0((long)local_28 + 9,pcVar18);
    iVar7 = FUN_0044a980(uVar17,param_3,param_4,param_5,param_6,0,param_7);
    if (iVar7 == 0) goto LAB_0044a698;
  }
  goto LAB_0044a864;
LAB_0044a6f8:
  do {
    for (uVar19 = param_3; uVar19 <= param_4; uVar19 = uVar19 + 1) {
      iVar7 = FUN_0044a980((long)local_28 + 9,param_3,uVar19,param_5,uVar3,0,param_7);
      if (iVar7 == 0) {
        if (param_3 == uVar19) {
          iVar7 = FUN_0044a980(pcVar18,param_3,param_4,param_5,uVar14,0,param_7);
          if (iVar7 == 0) {
            uVar17 = 0;
            goto LAB_0044a42c;
          }
        }
        else {
          iVar7 = FUN_0044a980(pcVar18,uVar19,param_4,
                               *(char *)(uVar19 - 1) == '/' && (param_6 & 5) == 5,uVar14,0,param_7);
          if ((iVar7 == 0) ||
             (iVar7 = FUN_0044a980(param_2 + -1,uVar19,param_4,
                                   *(char *)(uVar19 - 1) == '/' && (param_6 & 5) == 5,uVar14,0,
                                   param_7), iVar7 == 0)) goto LAB_0044a698;
        }
      }
    }
    local_28 = (long *)*local_28;
    local_8 = local_28;
  } while (local_28 != (long *)0x0);
  uVar17 = 1;
  goto LAB_0044a42c;
LAB_0044a698:
  uVar17 = 0;
  goto LAB_0044a42c;
LAB_0044a7ec:
  do {
    plVar15 = local_28;
    do {
      iVar7 = FUN_0044a980((long)plVar15 + 9,param_3,uVar19,param_5,uVar3,0,param_7);
      if (iVar7 == 0) goto LAB_0044a858;
      plVar15 = (long *)*plVar15;
    } while (plVar15 != (long *)0x0);
    uVar14 = param_5;
    if ((param_3 != uVar19) && (uVar14 = 0, *(char *)(uVar19 - 1) == '/')) {
      uVar14 = (uint)((param_6 & 5) == 5);
    }
    iVar7 = FUN_0044a980(pcVar18,uVar19,param_4,uVar14,uVar3,0,param_7);
    if (iVar7 == 0) goto LAB_0044a698;
LAB_0044a858:
    uVar19 = uVar19 + 1;
  } while (uVar19 <= param_4);
LAB_0044a864:
  uVar17 = 1;
LAB_0044a42c:
  if (bVar4) {
    plVar15 = local_8;
    while (plVar15 != (long *)0x0) {
      while (plVar1 = plVar15 + 1, plVar15 = (long *)*plVar15, (char)*plVar1 == '\0') {
        if (plVar15 == (long *)0x0) {
          return uVar17;
        }
      }
      local_8 = plVar15;
      FUN_00437fd0();
    }
  }
  return uVar17;
}

