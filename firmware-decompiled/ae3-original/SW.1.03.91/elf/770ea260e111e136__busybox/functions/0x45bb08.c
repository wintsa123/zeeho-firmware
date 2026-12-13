// 功能：功能未能确认；可见对 strlen、strcspn 的调用。
// rea decompile_all
// name: FUN_0045bb08
// address: 0x45bb08
// body: available
// range: 0x45bb08-0x45bd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x45bbcc to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x45bbf0 to 0x45b748 FUN_0045b748 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0045bb08(void)

{
  long *plVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 *unaff_x19;
  
  if ((*DAT_004be068 == 0) || (iVar6 = FUN_00407d98("quote"), iVar6 == -1)) {
    plVar3 = DAT_004be068;
    plVar4 = DAT_004be068;
    if (*DAT_004be068 != 0) {
      plVar1 = DAT_004be068 + 1;
      iVar6 = FUN_0045b9a4("(");
      if (iVar6 == 0) {
        iVar6 = FUN_0045b9a4(&DAT_0049fd8c);
        plVar4 = DAT_004be068;
        if (iVar6 == 0) {
          lVar8 = *plVar3;
          DAT_004be068 = plVar1;
          goto LAB_0045bbe4;
        }
      }
      else {
        DAT_004be068 = plVar1;
        puVar7 = (undefined4 *)FUN_0045ba84();
        iVar6 = FUN_0045b9a4(&DAT_0049fd8c);
        plVar4 = DAT_004be068;
        if (iVar6 != 0) {
          DAT_004be068 = DAT_004be068 + 1;
          return puVar7;
        }
      }
    }
LAB_0045bbc4:
    DAT_004be068 = plVar4;
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("syntax error");
  }
  plVar4 = DAT_004be068 + 1;
  if (iVar6 == 0) {
    lVar8 = DAT_004be068[1];
    if (lVar8 != 0) {
      DAT_004be068 = DAT_004be068 + 2;
LAB_0045bbe4:
      puVar7 = (undefined4 *)FUN_0045b748(lVar8);
      return puVar7;
    }
    goto LAB_0045bbc4;
  }
  DAT_004be068 = plVar4;
  if (iVar6 == 1) {
    lVar9 = FUN_0045bb08();
    FUN_0045b6f4();
    strlen(*(char **)(lVar9 + 8));
    puVar7 = (undefined4 *)FUN_0045b72c();
    goto LAB_0045bc1c;
  }
  lVar8 = FUN_0045bb08();
  if (iVar6 == 2) {
    lVar9 = FUN_0045bb08();
    puVar7 = (undefined4 *)FUN_0045b784(lVar8,lVar9);
LAB_0045bc4c:
    lVar11 = lVar8;
  }
  else {
    if (iVar6 == 3) {
      lVar9 = FUN_0045bb08();
      FUN_0045b6f4(lVar8);
      FUN_0045b6f4(lVar9);
      sVar10 = strcspn(*(char **)(lVar8 + 8),*(char **)(lVar9 + 8));
      puVar7 = (undefined4 *)FUN_0045b72c(sVar10 + 1);
      sVar10 = strlen(*(char **)(lVar8 + 8));
      if (*(long *)(puVar7 + 2) == sVar10 + 1) {
        *(undefined8 *)(puVar7 + 2) = 0;
      }
      goto LAB_0045bc4c;
    }
    if (iVar6 != 4) {
      return unaff_x19;
    }
    lVar11 = FUN_0045bb08();
    lVar9 = FUN_0045bb08();
    FUN_0045b6f4(lVar8);
    cVar5 = FUN_0045b874(lVar11);
    if ((cVar5 == '\0') || (cVar5 = FUN_0045b874(lVar9), cVar5 == '\0')) {
LAB_0045bce4:
      puVar7 = (undefined4 *)FUN_0045b748(&DAT_004abdba);
    }
    else {
      sVar10 = strlen(*(char **)(lVar8 + 8));
      if (((long)sVar10 < *(long *)(lVar11 + 8)) ||
         ((*(long *)(lVar11 + 8) < 1 || (*(long *)(lVar9 + 8) < 1)))) goto LAB_0045bce4;
      puVar7 = (undefined4 *)FUN_00408b4c(0x10);
      lVar13 = *(long *)(lVar8 + 8);
      uVar2 = *(undefined4 *)(lVar9 + 8);
      *puVar7 = 1;
      uVar12 = FUN_00408bd8(lVar13 + *(long *)(lVar11 + 8) + -1,uVar2);
      *(undefined8 *)(puVar7 + 2) = uVar12;
    }
    FUN_0045b97c(lVar8);
  }
  FUN_0045b97c(lVar11);
LAB_0045bc1c:
  FUN_0045b97c(lVar9);
  return puVar7;
}

