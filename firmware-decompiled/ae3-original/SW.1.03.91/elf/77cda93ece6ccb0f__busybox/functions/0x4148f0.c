// 功能：功能未能确认；函数体调用了 FUN_004154f0、FUN_00413618。
// rea decompile_all
// name: FUN_004148f0
// address: 0x4148f0
// body: available
// range: 0x4148f0-0x414b4b inclusive
// range: 0x414b50-0x414c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x414c40 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004148f0(int *param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar4;
  int *piVar3;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_520 [328];
  undefined1 auStack_3d8 [328];
  int local_290 [4];
  long local_280;
  int aiStack_278 [76];
  undefined1 auStack_148 [328];
  
  lVar6 = (long)param_3;
  iVar1 = *param_1 * 0x18;
  iVar7 = *(int *)(&DAT_004ec500 + lVar6 * 4);
  for (lVar5 = *(long *)(param_1 + 4); lVar5 < 0x800000; lVar5 = lVar5 * 2) {
    iVar1 = iVar1 + -1;
  }
  if (lVar5 == 0x800000) {
    if ((param_3 < 2) || (*(long *)(param_1 + 6) != 0)) {
      iVar8 = 2;
    }
    else {
      iVar8 = 2;
      do {
        iVar8 = iVar8 + 1;
        if (param_3 < iVar8) break;
      } while (*(long *)(param_1 + (long)iVar8 * 2 + 2) == 0);
    }
    iVar1 = iVar1 - (uint)(param_3 + 1 == iVar8);
  }
  iVar8 = iVar1 + *(int *)(&DAT_004ec588 + lVar6 * 4);
  if (iVar8 < 1) {
    if (0x11 < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("p < 18","../sysdeps/ieee754/dbl-64/mpexp.c",0x67,"__mpexp");
    }
    iVar7 = iVar7 + -1;
    if (0 < iVar7) {
      do {
        if (0 < iVar1 + *(int *)(&DAT_004ec610 + (lVar6 + (long)iVar7 * 0x12) * 4))
        goto LAB_00414bd0;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar7 = 0;
    }
LAB_00414bd0:
    local_280 = 1;
    iVar8 = 0;
    local_290[0] = 1;
  }
  else {
    local_290[0] = -iVar8 / 0x18;
    uVar2 = local_290[0] * -0x18 - iVar8;
    if ((int)uVar2 < 0) {
      iVar7 = iVar7 + -1;
      local_280 = (long)(1 << (ulong)(uVar2 + 0x18 & 0x1f));
    }
    else {
      iVar7 = iVar7 + -1;
      local_290[0] = local_290[0] + 1;
      local_280 = (long)(1 << (ulong)(uVar2 & 0x1f));
    }
  }
  local_290[2] = 1;
  local_290[3] = 0;
  if (1 < param_3) {
    piVar3 = aiStack_278;
    do {
      piVar4 = piVar3 + 2;
      piVar3[0] = 0;
      piVar3[1] = 0;
      piVar3 = piVar4;
    } while (local_290 + ((ulong)(param_3 - 2) + 4) * 2 != piVar4);
  }
  FUN_00413618(param_1,local_290,auStack_520,param_3);
  FUN_00413200(auStack_520,auStack_148,param_3);
  if (iVar7 < 1) {
    dVar10 = 1.0;
  }
  else {
    iVar7 = iVar7 + 1;
    dVar10 = 1.0;
    do {
      dVar9 = (double)iVar7;
      iVar7 = iVar7 + -1;
      dVar10 = dVar10 * dVar9;
      FUN_00413248(dVar10,auStack_3d8,param_3);
      FUN_00413358(auStack_148,auStack_3d8,local_290,param_3);
      FUN_00413618(auStack_520,local_290,auStack_148,param_3);
    } while (iVar7 != 1);
  }
  FUN_00413248(dVar10,auStack_3d8,param_3);
  FUN_00413bf0(auStack_148,auStack_3d8,local_290,param_3);
  FUN_00413358(&DAT_004ebc80,local_290,auStack_148,param_3);
  if (iVar8 != 0) {
    iVar7 = 0;
    do {
      FUN_004139b0(auStack_148,local_290,param_3);
      if (iVar8 == iVar7 + 1) {
        FUN_00413200(local_290,param_2);
        return;
      }
      iVar7 = iVar7 + 2;
      FUN_004139b0(local_290,auStack_148,param_3);
    } while (iVar7 < iVar8);
  }
  FUN_00413200(auStack_148,param_2,param_3);
  return;
}

