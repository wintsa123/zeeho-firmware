// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00104b54
// address: 0x104b54
// body: available
// range: 0x104b54-0x104c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00104b54(undefined8 *param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 local_8;
  
  if ((int)param_2 < 0x1e) {
    if (3 < (int)param_2) goto LAB_00104b94;
    if (-1 < (int)param_2) {
      uVar1 = *(uint *)(param_1 + 9);
      uVar2 = 1 << (ulong)(param_2 & 0x1f);
      lVar5 = (long)(int)param_2;
      if (param_4 != 0) {
        param_1[lVar5 + 5] = *param_3;
        *(uint *)(param_1 + 9) = uVar2 | uVar1;
        return 0;
      }
      if ((uVar2 & uVar1) != 0) {
        uVar6 = param_1[lVar5 + 5];
        goto LAB_00104c24;
      }
      lVar7 = param_1[(lVar5 + 5) * 2];
      lVar5 = param_1[(lVar5 + 5) * 2 + 1];
      goto LAB_00104c40;
    }
LAB_00104b78:
    uVar3 = 0xfffffffd;
  }
  else {
    if (param_2 == 0x1f) {
      if (param_4 != 0) {
        return 0xfffffffc;
      }
      uVar6 = param_1[2];
LAB_00104c24:
      *param_3 = uVar6;
      return (ulong)param_4;
    }
    if ((int)param_2 < 0x1f) {
      if (param_4 != 0) {
        param_1[3] = *param_3;
      }
    }
    else if (0x21 < (int)param_2) goto LAB_00104b78;
LAB_00104b94:
    lVar7 = param_1[((long)(int)param_2 + 5) * 2];
    lVar5 = param_1[((long)(int)param_2 + 5) * 2 + 1];
    if (param_4 == 0) {
LAB_00104c40:
      if ((lVar7 == 0) && (lVar5 == 0)) goto LAB_00104b78;
      lVar4 = param_1[1];
      uVar6 = *param_1;
      if (((uint)lVar5 >> 1 & 1) == 0) {
        uVar8 = 0;
        pcVar9 = *(code **)(lVar4 + 0x18);
LAB_00104c84:
        uVar3 = (*pcVar9)(lVar4,lVar7,param_3,uVar8,uVar6);
        return uVar3;
      }
      pcVar9 = *(code **)(lVar4 + 0x20);
    }
    else {
      local_8 = *param_3;
      if ((lVar7 == 0) && (lVar5 == 0)) goto LAB_00104b78;
      lVar4 = param_1[1];
      param_3 = &local_8;
      uVar6 = *param_1;
      if (((uint)lVar5 >> 1 & 1) == 0) {
        pcVar9 = *(code **)(lVar4 + 0x18);
        uVar8 = 1;
        goto LAB_00104c84;
      }
      pcVar9 = *(code **)(lVar4 + 0x20);
    }
    uVar3 = (*pcVar9)();
  }
  return uVar3;
}

