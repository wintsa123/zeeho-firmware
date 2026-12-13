// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_001036f8
// address: 0x1036f8
// body: available
// range: 0x1036f8-0x10385b inclusive
// range: 0x103860-0x1038e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001036f8(long *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  _mcount();
  uVar2 = *(uint *)(param_1 + 0x5a);
  uVar5 = *(uint *)(*param_1 + 0x338);
  if (uVar5 == 0) {
    uVar5 = 60000;
  }
  if (uVar2 == 0) {
    if ((int)param_1[0x58] == 1) {
      uVar10 = 0xffffffff;
      uVar7 = *(uint *)((long)param_1 + 0x2d4);
    }
    else {
      uVar11 = *(uint *)((long)param_1 + 0x2cc);
      uVar10 = 0;
      if (uVar11 != 0) {
        uVar10 = 0xffffffff / uVar11;
      }
      uVar7 = 0;
      if (uVar11 != 0) {
        uVar7 = *(uint *)((long)param_1 + 0x2d4) / uVar11;
      }
    }
  }
  else {
    uVar10 = 0xffffffff >> (ulong)(uVar2 & 0x1f);
    uVar7 = *(uint *)((long)param_1 + 0x2d4) >> (ulong)(uVar2 & 0x1f);
  }
  uVar6 = 0;
  uVar11 = 0;
  while (uVar10 != 0) {
    if (uVar10 - 1 < uVar11) goto LAB_00103818;
    lVar4 = param_1[0x58];
    uVar3 = 1;
    uVar8 = 0;
    uVar9 = uVar6;
    while( true ) {
      uVar13 = uVar3;
      uVar1 = uVar11 + uVar13;
      if ((int)lVar4 != 1) break;
      if ((int)param_1[0x87] == 0) {
        uVar6 = uVar1 * 0xfa;
      }
      else {
        uVar6 = *(int *)((long)param_1 + 0x43c) + uVar1 * (int)param_1[0x87];
      }
      if (uVar6 < 1000) {
        uVar6 = 1000;
      }
      if (!(uVar1 <= uVar7 || uVar6 <= uVar5)) goto LAB_00103808;
LAB_001037a4:
      if (uVar6 < uVar9) goto LAB_00103808;
      uVar3 = uVar13 * 2;
      if ((uVar3 == 0 || uVar10 < uVar3) || (uVar10 + uVar13 * -2 < uVar11)) goto LAB_00103874;
      uVar8 = uVar13;
      uVar9 = uVar6;
    }
    uVar6 = FUN_00100238(param_1,param_2,uVar1);
    if (!(uVar7 < uVar1 && uVar5 < uVar6)) goto LAB_001037a4;
LAB_00103808:
    uVar11 = uVar11 + uVar8;
    if (uVar8 == 0) break;
    uVar1 = uVar11;
    uVar6 = uVar9;
LAB_00103874:
    uVar11 = uVar1;
  }
  iVar12 = 0;
  if (uVar11 != 0) {
LAB_00103818:
    if (uVar11 == 1) {
      *(undefined4 *)(param_1 + 0x5b) = 1;
      iVar12 = 1;
    }
    else {
      iVar12 = uVar11 - 1;
    }
    if (uVar2 != 0) {
      return iVar12 << (ulong)(uVar2 & 0x1f);
    }
    if ((int)param_1[0x58] == 1) {
      iVar12 = iVar12 + 1;
    }
    else {
      iVar12 = iVar12 * *(int *)((long)param_1 + 0x2cc);
    }
  }
  return iVar12;
}

