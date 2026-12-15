// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00119590
// address: 0x119590
// body: available
// range: 0x119590-0x1196ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11966c to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00119590(long param_1,undefined8 param_2,long param_3,ulong param_4,uint param_5)

{
  undefined1 *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long extraout_x8;
  int iVar5;
  ulong uVar6;
  ulong extraout_x9;
  code *pcVar7;
  
  uVar3 = (ulong)*(uint *)(param_1 + 0xe0);
  if (param_4 == 0) {
    uVar2 = (param_5 ^ 1) & 1;
    if (*(uint *)(param_1 + 0xe0) == 0) {
      uVar2 = 1;
    }
    if (uVar2 != 0) {
      return;
    }
  }
  uVar6 = 0;
  iVar5 = 0;
  pcVar7 = *(code **)(param_1 + 0x120);
  if (param_4 == 0) goto LAB_00119628;
  do {
    if ((uVar3 + param_4 < 0x10) || ((int)uVar3 != 0)) {
      uVar4 = (ulong)(0x10 - (int)uVar3);
      uVar6 = param_4;
      if (uVar4 < param_4) {
        uVar6 = uVar4;
      }
      FUN_001193dc(param_1 + uVar3 + 0xd0,param_3,uVar6);
      iVar5 = (int)extraout_x9;
      uVar2 = (int)uVar3 + (int)extraout_x8;
      uVar3 = (ulong)uVar2;
      param_3 = param_3 + extraout_x8;
      param_4 = param_4 - extraout_x8;
      if (param_4 == 0) {
LAB_00119628:
        if (param_5 == 0) break;
        puVar1 = (undefined1 *)(param_1 + uVar3 + 0xd0);
        while (uVar2 = (uint)uVar3, uVar2 < 0x10) {
          *puVar1 = 0;
          puVar1 = puVar1 + 1;
          uVar3 = (ulong)(uVar2 + 1);
        }
        param_4 = 0;
      }
      else {
        uVar6 = extraout_x9;
        if (uVar2 == 0) goto LAB_00119680;
      }
      if (uVar2 != 0x10) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dd34("unused == blocksize","cipher-gcm.c",0x216,"do_ghash_buf");
      }
      uVar6 = (*pcVar7)(param_1,param_2,param_1 + 0xd0,1);
      uVar6 = uVar6 & 0xffffffff;
    }
LAB_00119680:
    if (param_4 >> 4 != 0) {
      uVar6 = (*pcVar7)(param_1,param_2,param_3);
      uVar6 = uVar6 & 0xffffffff;
      param_3 = param_3 + (param_4 & 0xfffffffffffffff0);
      param_4 = param_4 & 0xf;
    }
    iVar5 = (int)uVar6;
    uVar3 = 0;
  } while (param_4 != 0);
  *(int *)(param_1 + 0xe0) = (int)uVar3;
  if (iVar5 != 0) {
    FUN_0010e718(iVar5);
  }
  return;
}

