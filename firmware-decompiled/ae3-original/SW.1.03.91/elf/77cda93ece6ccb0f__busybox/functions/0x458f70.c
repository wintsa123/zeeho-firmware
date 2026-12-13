// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_00458f70
// address: 0x458f70
// body: available
// range: 0x458f70-0x4591db inclusive
// range: 0x4591e0-0x45925b inclusive
// range: 0x459260-0x459283 inclusive
// range: 0x459288-0x4592d3 inclusive
// range: 0x4592d8-0x459373 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x459330 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x459350 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x459370 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00458f70(long *param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                undefined4 param_6,uint *param_7,int param_8)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  
  if (param_4 < 0 || param_3 < param_4) {
    return -1;
  }
  if (param_3 < param_4 + param_5) {
    param_5 = param_3 - param_4;
  }
  else if (param_4 + param_5 < 0) {
    param_5 = -param_4;
  }
  piVar2 = (int *)(*param_1 + 0xd8);
  do {
    iVar9 = *piVar2;
    if (iVar9 != 0) break;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar9 != 0) {
    FUN_00463408(piVar2);
  }
  bVar8 = *(byte *)(param_1 + 7);
  bVar6 = bVar8 >> 5;
  bVar7 = bVar8 >> 6;
  if (((0 < param_5) && (param_1[4] != 0)) && ((bVar8 >> 3 & 1) == 0)) {
    FUN_00458ea0(param_1);
    bVar8 = *(byte *)(param_1 + 7);
  }
  if ((bVar8 & 0x10) == 0 && param_7 != (uint *)0x0) {
    if ((bVar8 & 6) == 4) {
      uVar16 = (ulong)*param_7;
      if (param_1[6] + 1U <= uVar16) goto LAB_00459044;
      if ((int)*param_7 < 1) goto LAB_004591c8;
    }
    else {
LAB_00459044:
      uVar16 = (ulong)((int)param_1[6] + 1);
    }
    lVar14 = (long)(int)uVar16;
    lVar10 = lVar14 << 3;
  }
  else {
LAB_004591c8:
    lVar14 = 1;
    lVar10 = 8;
    uVar16 = 1;
    param_7 = (uint *)0x0;
  }
  piVar11 = (int *)FUN_00437870(lVar10);
  if (piVar11 == (int *)0x0) {
    param_4 = -2;
    goto LAB_00459158;
  }
  iVar9 = FUN_00453e78(param_1,param_2,param_3,param_4,param_5,param_6,lVar14,piVar11,
                       bVar6 & 1 | (bVar7 & 1) << 1);
  if (iVar9 == 0) {
    if (param_7 != (uint *)0x0) {
      uVar15 = (uint)uVar16;
      uVar1 = uVar15 + 1;
      bVar8 = *(byte *)(param_1 + 7) >> 1 & 3;
      if ((*(byte *)(param_1 + 7) >> 1 & 3) == 0) {
        uVar13 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        lVar10 = FUN_00437870(uVar13);
        *(long *)(param_7 + 2) = lVar10;
        if (lVar10 == 0) {
LAB_004592ec:
          bVar8 = 0;
        }
        else {
          lVar14 = FUN_00437870(uVar13);
          *(long *)(param_7 + 4) = lVar14;
          if (lVar14 != 0) {
            bVar8 = 1;
            *param_7 = uVar1;
            goto LAB_004590bc;
          }
          bVar8 = 0;
          FUN_00437fd0(lVar10);
        }
      }
      else {
        if (bVar8 == 1) {
          if (*param_7 < uVar1) {
            uVar13 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            lVar10 = FUN_00438090(*(undefined8 *)(param_7 + 2),uVar13);
            if (lVar10 == 0) goto LAB_004592ec;
            lVar14 = FUN_00438090(*(undefined8 *)(param_7 + 4),uVar13);
            if (lVar14 == 0) {
              bVar8 = 0;
              FUN_00437fd0(lVar10);
              goto LAB_00459134;
            }
            *param_7 = uVar1;
            *(long *)(param_7 + 2) = lVar10;
            *(long *)(param_7 + 4) = lVar14;
          }
        }
        else {
          if (bVar8 != 2) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("regs_allocated == 2","regexec.c",0x222,"re_copy_regs");
          }
          if (*param_7 < uVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_004154f0("regs->num_regs >= nregs","regexec.c",0x224,"re_copy_regs");
          }
        }
LAB_004590bc:
        if ((int)uVar15 < 1) {
          uVar16 = 0;
        }
        else {
          lVar14 = *(long *)(param_7 + 2);
          lVar3 = *(long *)(param_7 + 4);
          lVar10 = 0;
          piVar12 = piVar11;
          do {
            *(int *)(lVar14 + lVar10 * 4) = *piVar12;
            *(int *)(lVar3 + lVar10 * 4) = piVar12[1];
            lVar10 = lVar10 + 1;
            piVar12 = piVar12 + 2;
          } while ((int)lVar10 < (int)uVar15);
        }
        if ((uint)uVar16 < *param_7) {
          lVar14 = *(long *)(param_7 + 2);
          lVar3 = *(long *)(param_7 + 4);
          uVar13 = -(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2;
          lVar10 = 0;
          do {
            *(undefined4 *)(lVar3 + uVar13 + lVar10) = 0xffffffff;
            uVar1 = (int)uVar16 + 1;
            uVar16 = (ulong)uVar1;
            *(undefined4 *)(lVar14 + uVar13 + lVar10) = 0xffffffff;
            lVar10 = lVar10 + 4;
          } while (uVar1 < *param_7);
        }
      }
LAB_00459134:
      *(byte *)(param_1 + 7) =
           *(byte *)(param_1 + 7) & 0xf8 | *(byte *)(param_1 + 7) & 1 | bVar8 << 1;
      if (bVar8 == 0) {
        param_4 = -2;
        FUN_00437fd0(piVar11);
        goto LAB_00459158;
      }
    }
    if (param_8 == 0) {
      param_4 = *piVar11;
    }
    else {
      if (param_4 != *piVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("pmatch[0].rm_so == start","regexec.c",0x1e5,"re_search_stub");
      }
      param_4 = piVar11[1] - param_4;
    }
  }
  else {
    param_4 = -1;
  }
  FUN_00437fd0(piVar11);
LAB_00459158:
  do {
    iVar9 = *piVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar9 < 2) {
    return param_4;
  }
  CallSupervisor(0);
  return param_4;
}

