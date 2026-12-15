// 功能：功能未能确认；函数体调用了 FUN_001113e0、FUN_00111160。
// rea decompile_all
// name: FUN_00112570
// address: 0x112570
// body: available
// range: 0x112570-0x1126bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1125dc to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x112608 to 0x111a2c FUN_00111a2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x112688 to 0x111160 FUN_00111160 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11269c to 0x1112a4 FUN_001112a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1126b0 to 0x1113e0 FUN_001113e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00112570(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  
  uVar6 = param_3 >> 0x10 & 0xff;
  if ((1 < ((uint)param_3 & 0xff)) || (((uint)(param_3 >> 8) & 0xff) != 1)) {
    pcVar5 = "ethernet address used in non-ether expression";
    goto LAB_001125d8;
  }
  iVar1 = *(int *)(param_1 + 0x154);
  if (iVar1 == 0x7a) {
    uVar4 = FUN_001113e0(param_1,param_2,uVar6);
    return uVar4;
  }
  if (iVar1 < 0x7b) {
    if (iVar1 == 10) {
      uVar4 = FUN_00111160(param_1,param_2,uVar6);
      return uVar4;
    }
    if (iVar1 < 0xb) {
      if (iVar1 == 1) {
LAB_00112634:
        lVar3 = FUN_001124c8(param_1);
        uVar4 = FUN_00111024(param_1,param_2,uVar6);
        if (lVar3 != 0) {
          FUN_00110134(lVar3,uVar4);
        }
        return uVar4;
      }
      if (iVar1 == 6) {
        uVar4 = FUN_001112a4(param_1,param_2,uVar6);
        return uVar4;
      }
    }
    else {
      if (iVar1 == 0x69) goto LAB_001125f0;
      bVar2 = iVar1 == 0x77;
LAB_001125ec:
      if (bVar2) {
LAB_001125f0:
        uVar4 = FUN_00111a2c(param_1,param_2,uVar6);
        return uVar4;
      }
    }
  }
  else {
    if (iVar1 == 0xc0) goto LAB_001125f0;
    if (iVar1 < 0xc1) {
      if (iVar1 == 0x7f) goto LAB_001125f0;
      bVar2 = iVar1 == 0xa3;
      goto LAB_001125ec;
    }
    if (iVar1 - 0xf0U < 2) goto LAB_00112634;
  }
  pcVar5 = 
  "ethernet addresses supported only on ethernet/FDDI/token ring/802.11/ATM LANE/Fibre Channel";
LAB_001125d8:
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar5);
}

