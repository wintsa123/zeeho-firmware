// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: FUN_00114740
// address: 0x114740
// body: available
// range: 0x114740-0x114bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1147e0 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00114740(long param_1,int param_2,long *param_3,int param_4)

{
  long *plVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  char *pcVar7;
  uint uVar8;
  
  uVar2 = FUN_0010f6ac();
  *(undefined4 *)(param_1 + (long)(int)param_3[2] * 4 + 0x1f8) = 0;
  if (param_4 == 2) {
    uVar8 = 8;
  }
  else if (param_4 == 4) {
    uVar8 = 0;
  }
  else {
    if (param_4 != 1) {
      pcVar7 = "data size must be 1, 2, or 4";
      goto LAB_001147dc;
    }
    uVar8 = 0x10;
  }
  plVar1 = param_3 + 2;
  uVar8 = uVar8 | 0x40;
  if (param_2 < 0x12) {
    if (param_2 < 0xb) {
      if (4 < param_2) goto LAB_001148f0;
      if (param_2 < 2) {
        if (param_2 != 1) goto LAB_001147c8;
        lVar4 = FUN_0010f70c(param_1,param_1 + 0x180);
        if (lVar4 == 0) {
          lVar4 = FUN_0010f680(param_1,plVar1);
        }
        else {
          uVar5 = FUN_0010f654();
          FUN_0011023c(lVar4,uVar5);
          uVar5 = FUN_0010f5d8(param_1,0xc);
          FUN_0011023c(lVar4,uVar5);
          uVar5 = FUN_0010f5d8(param_1,7);
          FUN_0011023c(lVar4,uVar5);
        }
        lVar6 = FUN_0010f5d8(param_1,uVar8);
        *(undefined4 *)(lVar6 + 0x18) = *(undefined4 *)(param_1 + 0x184);
        goto LAB_00114a10;
      }
    }
    lVar4 = FUN_0010f70c(param_1,param_1 + 0x1a4);
    if (lVar4 == 0) {
      lVar4 = FUN_0010f680(param_1,plVar1);
    }
    else {
      uVar5 = FUN_0010f654();
      FUN_0011023c(lVar4,uVar5);
      uVar5 = FUN_0010f5d8(param_1,0xc);
      FUN_0011023c(lVar4,uVar5);
      uVar5 = FUN_0010f5d8(param_1,7);
      FUN_0011023c(lVar4,uVar5);
    }
    lVar6 = FUN_0010f5d8(param_1,uVar8);
    *(int *)(lVar6 + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0);
    FUN_0011023c(lVar4,lVar6);
    FUN_0011023c(param_3[1],lVar4);
    lVar4 = FUN_00114298(param_1,param_2);
    if (*param_3 != 0) {
      FUN_00110134(*param_3,lVar4);
    }
    *param_3 = lVar4;
    goto LAB_00114b60;
  }
  if (param_2 < 0x17) {
    if (0x14 < param_2) {
LAB_001148f0:
      uVar5 = FUN_00110a34(param_1);
      uVar3 = FUN_0010f654(param_1,plVar1);
      FUN_0011023c(uVar5,uVar3);
      uVar3 = FUN_0010f5d8(param_1,0xc);
      FUN_0011023c(uVar5,uVar3);
      uVar3 = FUN_0010f5d8(param_1,7);
      FUN_0011023c(uVar5,uVar3);
      lVar4 = FUN_0010f5d8(param_1,uVar8);
      FUN_0011023c(uVar5,lVar4);
      *(int *)(lVar4 + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0);
      FUN_0011023c(param_3[1],uVar5);
      uVar5 = FUN_00114298(param_1,param_2);
      lVar4 = FUN_00110d3c(param_1);
      FUN_00110134(uVar5,lVar4);
      if (*param_3 != 0) {
        FUN_00110134(*param_3,lVar4);
      }
      uVar5 = FUN_00114298(param_1,2);
      FUN_00110134(uVar5,lVar4);
      *param_3 = lVar4;
      goto LAB_00114b60;
    }
    if (param_2 != 0x12) {
LAB_001147c8:
      pcVar7 = "unsupported index operation";
LAB_001147dc:
                    /* WARNING: Subroutine does not return */
      FUN_0010f434(param_1,pcVar7);
    }
    lVar4 = FUN_00114298(param_1,0x11);
    if (*param_3 != 0) {
      FUN_00110134(*param_3,lVar4);
    }
    *param_3 = lVar4;
    lVar4 = FUN_00110e90(param_1,6,6,0x10,0x3a);
    if (*param_3 != 0) {
      FUN_00110134(*param_3,lVar4);
    }
    *param_3 = lVar4;
    lVar4 = FUN_0010f70c(param_1,param_1 + 0x1a4);
    if (lVar4 == 0) {
      lVar4 = FUN_0010f680(param_1,plVar1);
    }
    else {
      uVar5 = FUN_0010f654();
      FUN_0011023c(lVar4,uVar5);
      uVar5 = FUN_0010f5d8(param_1,0xc);
      FUN_0011023c(lVar4,uVar5);
      uVar5 = FUN_0010f5d8(param_1,7);
      FUN_0011023c(lVar4,uVar5);
    }
    lVar6 = FUN_0010f5d8(param_1,uVar8);
    *(int *)(lVar6 + 0x18) = *(int *)(param_1 + 0x1a8) + *(int *)(param_1 + 0x1f0) + 0x28;
  }
  else {
    if (param_2 != 0x28) {
      if (param_2 != 0x29) goto LAB_001147c8;
      goto LAB_001148f0;
    }
    if ((*(uint *)(param_1 + 0x154) != 0xa3) && ((*(uint *)(param_1 + 0x154) & 0xfffffff7) != 0x77))
    {
      pcVar7 = "radio information not present in capture";
      goto LAB_001147dc;
    }
    lVar4 = FUN_0010f680(param_1,plVar1);
    lVar6 = FUN_0010f5d8(param_1,uVar8);
  }
LAB_00114a10:
  FUN_0011023c(lVar4,lVar6);
  FUN_0011023c(param_3[1],lVar4);
LAB_00114b60:
  *(undefined4 *)(param_3 + 2) = uVar2;
  lVar4 = FUN_0010f5d8(param_1,2);
  *(undefined4 *)(lVar4 + 0x18) = uVar2;
  FUN_0011023c(param_3[1],lVar4);
  return param_3;
}

