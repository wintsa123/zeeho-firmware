// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_00448990
// address: 0x448990
// body: available
// range: 0x448990-0x448b0b inclusive
// range: 0x448b10-0x448b7b inclusive
// range: 0x448b80-0x448c43 inclusive
// range: 0x448c48-0x448c73 inclusive
// range: 0x448c78-0x448c83 inclusive
// range: 0x448c88-0x448d0b inclusive
// range: 0x448d10-0x44902f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x448c40 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44900c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44902c to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00448990(int param_1,long param_2,ulong param_3,ulong param_4,uint param_5,uint param_6,
            ulong param_7)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  long **pplVar9;
  long lVar10;
  int *piVar11;
  uint uVar12;
  long *plVar13;
  long **pplVar14;
  undefined8 uVar15;
  int *piVar16;
  ulong uVar17;
  undefined1 auStack_120 [128];
  long *local_28;
  long local_18;
  long *local_8;
  
  puVar4 = auStack_120 + 0x80;
  piVar11 = (int *)(param_2 + 4);
  pplVar14 = &local_8;
  local_8 = (long *)0x0;
  local_18 = FUN_0048b578(param_2);
  iVar7 = 0;
  bVar3 = false;
  piVar16 = piVar11;
LAB_004489fc:
  iVar5 = *piVar11;
  if (iVar5 != 0) {
    while (iVar5 != 0x5b) {
      if (((iVar5 - 0x2aU < 2 || iVar5 - 0x3fU < 2) || iVar5 == 0x21) && (piVar11[1] == 0x28)) {
        iVar7 = iVar7 + 1;
LAB_00448b20:
        piVar11 = piVar11 + 1;
        goto LAB_004489fc;
      }
      if (iVar5 == 0x29) {
        if (iVar7 != 0) {
          iVar7 = iVar7 + -1;
          piVar11 = piVar11 + 1;
          goto LAB_004489fc;
        }
        if (1 < param_1 - 0x3fU) {
          local_18 = ((long)piVar11 - (long)piVar16 >> 2) + 1;
        }
        lVar10 = (local_18 + 4) * 4;
        uVar17 = lVar10 + param_7;
        if ((uVar17 < 0x8001) || (iVar7 = FUN_004633d8(uVar17), iVar7 != 0)) {
          plVar13 = (long *)(puVar4 + -(lVar10 + 0x1eU & 0xfffffffffffffff0));
          uVar6 = 0;
          param_7 = uVar17;
        }
        else {
          plVar13 = (long *)FUN_00437870(lVar10);
          if (plVar13 == (long *)0x0) goto LAB_00448fbc;
          bVar3 = true;
          uVar6 = 1;
        }
        *(undefined4 *)(plVar13 + 1) = uVar6;
        *plVar13 = 0;
        puVar8 = (undefined4 *)
                 FUN_0043b430((long)plVar13 + 0xc,piVar16,(long)piVar11 - (long)piVar16 >> 2);
        *puVar8 = 0;
        *pplVar14 = plVar13;
        local_28 = local_8;
        piVar16 = piVar11 + 1;
        if (local_8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("list != ((void *)0)","fnmatch_loop.c",0x475,"ext_wmatch");
        }
        if (*piVar11 != 0x29) {
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("p[-1] == L\')\'","fnmatch_loop.c",0x476,"ext_wmatch");
        }
        switch(param_1) {
        case 0x21:
          if (param_4 < param_3) goto LAB_00448f14;
          uVar2 = param_6;
          if ((param_6 & 1) == 0) {
            uVar2 = param_6 & 0xfffffffb;
          }
          uVar17 = param_3;
          goto LAB_00448e9c;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_004154f0("! \"Invalid extended matching operator\"","fnmatch_loop.c",0x4da,
                       "ext_wmatch");
        case 0x2a:
          uVar15 = 0;
          iVar7 = FUN_00449030(piVar16,param_3,param_4,param_5,param_6,0,param_7);
          if (iVar7 == 0) goto LAB_00448ac8;
        case 0x2b:
          uVar2 = param_6;
          if ((param_6 & 1) == 0) {
            uVar2 = param_6 & 0xfffffffb;
          }
          uVar12 = param_6;
          if ((param_6 & 1) == 0) {
            uVar12 = param_6 & 0xfffffffb;
          }
          break;
        case 0x3f:
          uVar15 = 0;
          iVar7 = FUN_00449030(piVar16,param_3,param_4,param_5,param_6,0,param_7);
          if (iVar7 != 0) goto switchD_00448ccc_caseD_40;
          goto LAB_00448ac8;
        case 0x40:
switchD_00448ccc_caseD_40:
          if ((param_6 & 1) == 0) {
            param_6 = param_6 & 0xfffffffb;
          }
          goto LAB_00448d1c;
        }
        goto LAB_00448da8;
      }
      if (iVar5 != 0x7c || iVar7 != 0) goto LAB_00448b20;
      if (param_1 - 0x3fU < 2) {
        lVar10 = local_18;
      }
      else {
        lVar10 = ((long)piVar11 - (long)piVar16 >> 2) + 1;
      }
      lVar10 = (lVar10 + 4) * 4;
      uVar17 = lVar10 + param_7;
      if ((0x8000 < uVar17) && (iVar7 = FUN_004633d8(uVar17), iVar7 == 0)) {
        pplVar9 = (long **)FUN_00437870(lVar10);
        if (pplVar9 != (long **)0x0) {
          bVar3 = true;
          uVar6 = 1;
          goto LAB_00448a80;
        }
LAB_00448fbc:
        uVar15 = 0xfffffffe;
        goto LAB_00448ac8;
      }
      lVar10 = -(lVar10 + 0x1eU & 0xfffffffffffffff0);
      pplVar9 = (long **)(puVar4 + lVar10);
      uVar6 = 0;
      puVar4 = puVar4 + lVar10;
      param_7 = uVar17;
LAB_00448a80:
      lVar10 = (long)piVar11 - (long)piVar16;
      *(undefined4 *)(pplVar9 + 1) = uVar6;
      *pplVar9 = (long *)0x0;
      piVar11 = piVar11 + 1;
      puVar8 = (undefined4 *)FUN_0043b430((long)pplVar9 + 0xc,piVar16,lVar10 >> 2);
      *puVar8 = 0;
      iVar5 = *piVar11;
      *pplVar14 = (long *)pplVar9;
      iVar7 = 0;
      pplVar14 = pplVar9;
      piVar16 = piVar11;
      if (iVar5 == 0) goto LAB_00448ac4;
    }
    if (DAT_00529314 == 0) {
      lVar10 = FUN_0041a800("POSIXLY_CORRECT");
      DAT_00529314 = -(uint)(lVar10 == 0) | 1;
    }
    iVar5 = piVar11[1];
    if ((iVar5 == 0x21) || ((int)DAT_00529314 < 0 && iVar5 == 0x5e)) {
      iVar5 = piVar11[2];
      piVar11 = piVar11 + 2;
    }
    else {
      piVar11 = piVar11 + 1;
    }
    if (iVar5 == 0x5d) {
      iVar5 = piVar11[1];
      piVar11 = piVar11 + 1;
    }
    while (iVar5 != 0x5d) {
      piVar11 = piVar11 + 1;
      if (iVar5 == 0) goto LAB_00448ac4;
      iVar5 = *piVar11;
    }
    piVar11 = piVar11 + 1;
    goto LAB_004489fc;
  }
LAB_00448ac4:
  uVar15 = 0xffffffff;
  goto LAB_00448ac8;
  while( true ) {
    local_28 = (long *)*local_28;
    local_8 = local_28;
    if (local_28 == (long *)0x0) break;
LAB_00448d1c:
    uVar15 = FUN_0048b528((long)local_28 + 0xc,piVar16);
    iVar7 = FUN_00449030(uVar15,param_3,param_4,param_5,param_6,0,param_7);
    if (iVar7 == 0) goto LAB_00448d48;
  }
  goto LAB_00448f14;
LAB_00448da8:
  do {
    for (uVar17 = param_3; uVar17 <= param_4; uVar17 = uVar17 + 4) {
      iVar7 = FUN_00449030((long)local_28 + 0xc,param_3,uVar17,param_5,uVar2,0,param_7);
      if (iVar7 == 0) {
        if (param_3 == uVar17) {
          iVar7 = FUN_00449030(piVar16,param_3,param_4,param_5,uVar12,0,param_7);
          if (iVar7 == 0) {
            uVar15 = 0;
            goto LAB_00448ac8;
          }
        }
        else {
          iVar7 = FUN_00449030(piVar16,uVar17,param_4,
                               *(int *)(uVar17 - 4) == 0x2f && (param_6 & 5) == 5,uVar12,0,param_7);
          if ((iVar7 == 0) ||
             (iVar7 = FUN_00449030(param_2 + -4,uVar17,param_4,
                                   *(int *)(uVar17 - 4) == 0x2f && (param_6 & 5) == 5,uVar12,0,
                                   param_7), iVar7 == 0)) goto LAB_00448d48;
        }
      }
    }
    local_28 = (long *)*local_28;
    local_8 = local_28;
  } while (local_28 != (long *)0x0);
  uVar15 = 1;
  goto LAB_00448ac8;
LAB_00448d48:
  uVar15 = 0;
  goto LAB_00448ac8;
LAB_00448e9c:
  do {
    plVar13 = local_28;
    do {
      iVar7 = FUN_00449030((long)plVar13 + 0xc,param_3,uVar17,param_5,uVar2,0,param_7);
      if (iVar7 == 0) goto LAB_00448f08;
      plVar13 = (long *)*plVar13;
    } while (plVar13 != (long *)0x0);
    uVar12 = param_5;
    if ((param_3 != uVar17) && (uVar12 = 0, *(int *)(uVar17 - 4) == 0x2f)) {
      uVar12 = (uint)((param_6 & 5) == 5);
    }
    iVar7 = FUN_00449030(piVar16,uVar17,param_4,uVar12,uVar2,0,param_7);
    if (iVar7 == 0) goto LAB_00448d48;
LAB_00448f08:
    uVar17 = uVar17 + 4;
  } while (uVar17 <= param_4);
LAB_00448f14:
  uVar15 = 1;
LAB_00448ac8:
  if (bVar3) {
    plVar13 = local_8;
    while (plVar13 != (long *)0x0) {
      while (plVar1 = plVar13 + 1, plVar13 = (long *)*plVar13, (int)*plVar1 == 0) {
        if (plVar13 == (long *)0x0) {
          return uVar15;
        }
      }
      local_8 = plVar13;
      FUN_00437fd0();
    }
  }
  return uVar15;
}

