// 功能：功能未能确认；可见调用方 cosl。
// rea decompile_all
// name: FUN_00118050
// address: 0x118050
// body: available
// range: 0x118050-0x1182fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00118050(undefined1 param_1 [16],undefined1 (*param_2) [16])

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar8;
  undefined1 auVar7 [16];
  undefined8 uVar9;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar8 = param_1._8_8_;
  uVar3 = param_1._0_8_;
  uVar2 = uVar8 & 0x7fffffffffffffff;
  if (uVar2 < 0x3ffe921fb54442d2) {
    *(undefined8 *)param_2[1] = 0;
    *(undefined8 *)(param_2[1] + 8) = 0;
    *(ulong *)(*param_2 + 8) = uVar8;
    *(ulong *)*param_2 = uVar3;
    return 0;
  }
  if (uVar2 < 0x40002d97c7f3321d) {
    if ((long)uVar8 < 1) {
      iVar1 = -1;
      uVar4 = FUN_00154488(uVar3,0x8469898cc51701b8);
      auVar7 = FUN_00154488(uVar4,0xa67cc74020bbea64);
      *param_2 = auVar7;
      uVar4 = FUN_00156600(uVar4,auVar7._0_8_);
      auVar7 = FUN_00154488(uVar4,0xa67cc74020bbea64);
      param_2[1] = auVar7;
    }
    else {
      iVar1 = 1;
      uVar4 = FUN_00156600(uVar3,0x8469898cc51701b8);
      auVar7 = FUN_00156600(uVar4,0xa67cc74020bbea64);
      *param_2 = auVar7;
      uVar4 = FUN_00156600(uVar4,auVar7._0_8_);
      auVar7 = FUN_00156600(uVar4,0xa67cc74020bbea64);
      param_2[1] = auVar7;
    }
    return iVar1;
  }
  if (0x7ffeffffffffffff < uVar2) {
    auVar7 = FUN_00156600(uVar3,uVar3);
    *param_2 = auVar7;
    param_2[1] = auVar7;
    return 0;
  }
  dStack_38 = (double)(uVar2 >> 1 & 0xffffff);
  local_20 = (double)((uVar3 & 0x1ffff) * 0x80);
  local_40 = (double)(uVar2 >> 0x19 & 0x7fffff | 0x800000);
  local_30 = (double)(uVar3 >> 0x29 | (uVar8 & 1) << 0x17);
  dStack_28 = (double)(uVar3 >> 0x11 & 0xffffff);
  iVar1 = FUN_001529d0(&local_40,&local_18,(ushort)(uVar2 >> 0x30) - 0x4016,
                       ((uVar3 & 0x1ffff) != 0) + '\x04',3,&DAT_00163260);
  uVar4 = FUN_001577b0(local_10);
  uVar5 = FUN_001577b0(local_8);
  auVar7 = FUN_00154488(uVar4,uVar5);
  uVar4 = auVar7._0_8_;
  uVar5 = FUN_001577b0(local_18,uVar4,auVar7._8_8_);
  if ((long)uVar8 < 0) {
    iVar1 = -iVar1;
    auVar7 = FUN_00154488(uVar4,uVar5);
    uVar9 = auVar7._0_8_;
    *(undefined8 *)*param_2 = uVar9;
    *(ulong *)(*param_2 + 8) = auVar7._8_8_ ^ 0x8000000000000000;
    uVar6 = uVar5;
  }
  else {
    auVar7 = FUN_00154488(uVar4,uVar5);
    *param_2 = auVar7;
    uVar6 = auVar7._0_8_;
    uVar9 = uVar5;
  }
  uVar5 = FUN_00156600(uVar6,uVar9);
  auVar7 = FUN_00156600(uVar4,uVar5);
  param_2[1] = auVar7;
  return iVar1;
}

