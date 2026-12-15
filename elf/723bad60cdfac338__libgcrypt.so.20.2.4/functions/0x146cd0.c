// 功能：功能未能确认；检查 bVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00146cd0
// address: 0x146cd0
// body: available
// range: 0x146cd0-0x146e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x146e20 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00146cd0(undefined8 *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar6 = FUN_00168750(0);
  uVar7 = FUN_00168750(param_2);
  uVar8 = FUN_00168750(param_2);
  uVar9 = FUN_00168750(param_2);
  local_18 = *param_1;
  local_10 = param_1[1];
  local_8 = param_1[2];
  FUN_0016876c(uVar6,param_2,0);
  FUN_0014639c(uVar7,uVar8,uVar6,&local_18);
  FUN_001465f0(uVar9,uVar7,uVar8,param_1);
  iVar5 = FUN_00162fe4(uVar6,uVar9);
  bVar4 = iVar5 != 0;
  FUN_00146084(uVar7,uVar8,uVar6,param_1);
  iVar5 = FUN_001469e8(uVar7,uVar8,uVar6,&local_18);
  if (iVar5 == 0) {
    bVar4 = bVar4 | 2;
  }
  FUN_00168768(uVar6);
  FUN_00168768(uVar7);
  FUN_00168768(uVar8);
  FUN_00168768(uVar9);
  uVar1 = (param_3 ^ 1) & 1;
  if (bVar4 == 0) {
    uVar1 = 0;
  }
  if (uVar1 != 0) {
    pcVar2 = "encrypt+decrypt";
    if ((bVar4 & 1) == 0) {
      pcVar2 = "";
    }
    pcVar3 = "sign+verify";
    if ((bVar4 & 2) == 0) {
      pcVar3 = "";
    }
                    /* WARNING: Subroutine does not return */
    FUN_0010de60("Elgamal test key for %s %s failed\n",pcVar2,pcVar3);
  }
  if ((bVar4 != 0) && (iVar5 = FUN_0010fc48(1), iVar5 != 0)) {
    pcVar2 = "encrypt+decrypt";
    if ((bVar4 & 1) == 0) {
      pcVar2 = "";
    }
    pcVar3 = "sign+verify";
    if ((bVar4 & 2) == 0) {
      pcVar3 = "";
    }
    FUN_0010df58("Elgamal test key for %s %s failed\n",pcVar2,pcVar3);
  }
  return bVar4;
}

