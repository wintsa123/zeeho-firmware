// 功能：功能未能确认；检查条件 param_3 < 8。
// rea decompile_all
// name: FUN_001568a4
// address: 0x1568a4
// body: available
// range: 0x1568a4-0x156ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1569d8 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001568a4(long param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 auStack_8 [8];
  
  uVar10 = 0;
  uVar1 = *(uint *)(param_1 + 0xcc);
  uVar7 = *(uint *)(param_1 + 0xd0);
  while( true ) {
    bVar3 = uVar7 != 0;
    if ((param_3 == 0 || !bVar3) ||
       ((uVar6 = uVar7 & 7, 7 < param_3 && (bVar3 = param_3 != 0 && bVar3, uVar6 == 0)))) break;
    uVar5 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x10))(param_1,uVar7 >> 3,auStack_8,8);
    if (uVar10 < uVar5) {
      uVar10 = uVar5;
    }
    iVar2 = uVar7 - uVar6;
    for (; uVar7 = iVar2 + uVar6, param_3 != 0 && uVar6 < 8; param_3 = param_3 - 1) {
      *param_2 = auStack_8[uVar6];
      uVar6 = uVar6 + 1;
      param_2 = param_2 + 1;
    }
    if (uVar1 < uVar7) {
      uVar9 = 0x390;
      goto LAB_001569c8;
    }
    if (uVar1 == uVar7) {
      uVar7 = 0;
    }
  }
  uVar11 = (ulong)uVar1;
  if (bVar3 && 7 < param_3) {
    uVar5 = uVar7 >> 3;
    uVar4 = (uint)(uVar11 - uVar7 >> 3);
    uVar6 = (uint)(param_3 >> 3);
    if (uVar4 <= uVar6) {
      uVar6 = uVar4;
    }
    uVar6 = uVar6 * 8;
    uVar7 = uVar7 + uVar6;
    uVar5 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x10))(param_1,uVar5,param_2,uVar6);
    if (uVar10 < uVar5) {
      uVar10 = uVar5;
    }
    param_3 = param_3 - uVar6;
    if (uVar1 < uVar7) {
      uVar9 = 0x3a3;
LAB_001569c8:
      pcVar8 = "count <= bsize";
      goto LAB_001569d8;
    }
    if (uVar1 == uVar7) {
      uVar7 = 0;
    }
    param_2 = param_2 + uVar6;
  }
  while (uVar11 <= param_3) {
    if (uVar7 != 0) {
      pcVar8 = "count == 0";
      uVar9 = 0x3ab;
      goto LAB_001569d8;
    }
    param_3 = param_3 - uVar11;
    uVar6 = (*(code *)**(undefined8 **)(param_1 + 0xd8))(param_1);
    uVar5 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x10))(param_1,0,param_2,uVar1);
    if (uVar6 < uVar5) {
      uVar6 = uVar5;
    }
    if (uVar10 < uVar6) {
      uVar10 = uVar6;
    }
    param_2 = param_2 + uVar11;
  }
  if (param_3 == 0) goto LAB_00156b80;
  if (uVar7 == 0) {
    uVar6 = (*(code *)**(undefined8 **)(param_1 + 0xd8))(param_1);
    if (uVar10 < uVar6) {
      uVar10 = uVar6;
    }
  }
  uVar6 = uVar7;
  if (param_3 < 8) {
LAB_00156b0c:
    uVar7 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x10))(param_1,uVar6 >> 3,auStack_8,8);
    if (uVar10 < uVar7) {
      uVar10 = uVar7;
    }
    uVar11 = 0;
    while( true ) {
      uVar5 = (uVar6 & 7) + (int)uVar11;
      uVar7 = uVar6 + (int)uVar11;
      if (uVar11 == param_3 || 7 < uVar5) break;
      param_2[uVar11] = auStack_8[uVar5];
      uVar11 = uVar11 + 1;
    }
    if (uVar7 < uVar1) {
LAB_00156b80:
      *(uint *)(param_1 + 0xd0) = uVar7;
      if (uVar10 != 0) {
        FUN_0010e718(uVar10);
      }
      return;
    }
    uVar9 = 0x3de;
  }
  else {
    uVar6 = (int)(param_3 >> 3) * 8;
    uVar5 = (**(code **)(*(long *)(param_1 + 0xd8) + 0x10))(param_1,uVar7 >> 3,param_2,uVar6);
    uVar7 = uVar7 + uVar6;
    if (uVar10 < uVar5) {
      uVar10 = uVar5;
    }
    param_3 = param_3 - uVar6;
    param_2 = param_2 + uVar6;
    if (uVar7 < uVar1) {
      uVar6 = uVar7;
      if (param_3 == 0) goto LAB_00156b80;
      goto LAB_00156b0c;
    }
    uVar9 = 0x3ce;
  }
  pcVar8 = "count < bsize";
LAB_001569d8:
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34(pcVar8,"keccak.c",uVar9,"keccak_extract");
}

