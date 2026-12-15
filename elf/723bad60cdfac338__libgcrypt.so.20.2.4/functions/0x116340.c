// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00116340
// address: 0x116340
// body: available
// range: 0x116340-0x116593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1163c0 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1163e0 to 0x118068 FUN_00118068 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11640c to 0x11aab8 FUN_0011aab8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116448 to 0x115980 FUN_00115980 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11645c to 0x117418 FUN_00117418 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116470 to 0x117a04 FUN_00117a04 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116484 to 0x117d28 FUN_00117d28 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x116498 to 0x117e78 FUN_00117e78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1164ac to 0x118424 FUN_00118424 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1164c0 to 0x118d5c FUN_00118d5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason 
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


undefined8 FUN_00116340(long param_1,void *param_2,size_t param_3,void *param_4,size_t param_5)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_4 == (void *)0x0) {
    param_5 = param_3;
    param_4 = param_2;
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 == 0) {
    iVar1 = FUN_0011404c();
    if ((iVar1 != 0) || (iVar1 = FUN_0010fc48(), iVar1 == 0)) {
      FUN_001145d4("cipher.c",0x440,"cipher_decrypt",0,"cipher mode NONE used");
      return 0x47;
    }
    if (param_4 != param_2) {
      memmove(param_2,param_4,param_5);
    }
    return 0;
  }
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    FUN_0010dde0("cipher_decrypt: key not set\n");
    return 0xb5;
  }
  if (iVar1 == 7) {
    uVar2 = FUN_00118424(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  if (iVar1 < 8) {
    if (iVar1 == 3) {
      uVar2 = FUN_00117418(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    if (3 < iVar1) {
      if (iVar1 == 5) {
        uVar2 = FUN_00117e78(param_1,param_2,param_3,param_4);
        return uVar2;
      }
      if (iVar1 < 6) {
        (**(code **)(*(long *)(param_1 + 0x18) + 0x58))(param_1 + 0x240,param_2,param_4,param_5);
        return 0;
      }
      uVar2 = FUN_00118068(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    if (iVar1 == 1) {
      uVar2 = FUN_00115980(param_1,param_2,param_3,param_4,param_5,
                           *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x48));
      return uVar2;
    }
    if (iVar1 == 2) {
      uVar2 = FUN_00117a04(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  else {
    if (iVar1 == 0xb) {
      uVar2 = FUN_0011b884(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    if (iVar1 < 0xc) {
      if (iVar1 == 9) {
        uVar2 = FUN_00119e40(param_1,param_2,param_3,param_4);
        return uVar2;
      }
      if (iVar1 < 10) {
        uVar2 = FUN_00118d5c(param_1,param_2,param_3,param_4);
        return uVar2;
      }
      uVar2 = FUN_0011aab8(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    if (iVar1 == 0xd) {
      uVar2 = FUN_0011ba5c(param_1,param_2,param_3,param_4,param_5,0);
      return uVar2;
    }
    if (iVar1 < 0xd) {
      uVar2 = FUN_00117d28(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    if (iVar1 == 0x10001) {
      return 0x47;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010de60("cipher_decrypt: invalid mode %d\n");
}

