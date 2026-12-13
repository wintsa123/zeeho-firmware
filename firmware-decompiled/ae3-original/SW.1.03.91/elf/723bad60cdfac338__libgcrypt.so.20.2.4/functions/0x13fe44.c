// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0013fe44
// address: 0x13fe44
// body: available
// range: 0x13fe44-0x13ffab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13fea4 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013fe44(long param_1,long param_2,long param_3,ulong param_4,undefined4 param_5)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  long extraout_x9;
  uint uVar8;
  long lVar9;
  long lVar10;
  
  uVar8 = *(uint *)(param_1 + 0x80);
  if (uVar8 == 0) {
LAB_0013feec:
    uVar8 = 0;
    param_3 = param_3 + param_4;
    param_2 = param_2 + param_4;
    lVar1 = param_1 + 0x40;
    do {
      lVar10 = param_3 - param_4;
      lVar9 = param_2 - param_4;
      if (param_4 == 0) {
LAB_0013ff88:
        FUN_0010e718(uVar8);
        return;
      }
      uVar4 = (**(code **)(param_1 + 0x98))(lVar1,param_1,param_5);
      if (uVar8 < uVar4) {
        uVar8 = uVar4;
      }
      if (param_4 < 0x41) {
        FUN_0013fd44(lVar9,lVar10,lVar1,param_4);
        *(int *)(param_1 + 0x80) = 0x40 - (int)param_4;
        goto LAB_0013ff88;
      }
      param_4 = param_4 - 0x40;
      FUN_0013fd44(lVar9,lVar10,lVar1,0x40);
    } while( true );
  }
  if (uVar8 < 0x40) {
    uVar7 = (ulong)uVar8;
    uVar2 = param_4;
    if (uVar7 < param_4) {
      uVar2 = uVar7;
    }
    FUN_0013fd44(param_2,param_3,(param_1 - uVar7) + 0x80,uVar2);
    param_4 = param_4 - extraout_x9;
    iVar3 = *(int *)(param_1 + 0x80) - (int)extraout_x9;
    *(int *)(param_1 + 0x80) = iVar3;
    if (param_4 == 0) {
      return;
    }
    if (iVar3 == 0) {
      param_2 = param_2 + extraout_x9;
      param_3 = param_3 + extraout_x9;
      goto LAB_0013feec;
    }
    pcVar5 = "!ctx->unused";
    uVar6 = 0x1ab;
  }
  else {
    pcVar5 = "ctx->unused < 64";
    uVar6 = 0x19f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34(pcVar5,"salsa20.c",uVar6,"salsa20_do_encrypt_stream");
}

