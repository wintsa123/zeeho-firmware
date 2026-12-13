// 功能：功能未能确认；可见对 _Uaarch64_get_accessors、_Uaarch64_get_reg 的调用。
// rea decompile_all
// name: _Uaarch64_apply_reg_state
// address: 0x103ac8
// body: available
// range: 0x103ac8-0x103acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d2d29f2ea3be4fb7e23bc64a0625733cff18e2eef56f4e69f3eb3ffaea3a6ec2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _Uaarch64_apply_reg_state(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lStack_630;
  undefined8 uStack_628;
  long lStack_620;
  uint uStack_618;
  long alStack_610 [194];
  
  lVar5 = param_1[3];
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar6 = param_1[2];
  uVar7 = _Uaarch64_get_accessors(uVar2);
  if (*(char *)((long)param_2 + 0x69) != '\x03') {
    iVar4 = FUN_00107a14(param_1,0,uVar2,uVar7,param_2[0x6f],&lStack_620,uVar1);
    if (iVar4 < 0) {
      return iVar4;
    }
    if ((uStack_618 >> 1 & 1) != 0) {
      return -7;
    }
    goto LAB_00108684;
  }
  uVar8 = param_2[0x6f];
  if (uVar8 == 0x1f) {
    if (*(char *)((long)param_2 + 0x27) != '\x01') goto LAB_001086e0;
    lStack_630 = param_1[2];
  }
  else {
    if (0x5f < uVar8) {
      uVar8 = 0;
    }
LAB_001086e0:
    iVar4 = _Uaarch64_get_reg(param_1,uVar8,&lStack_630);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  lStack_620 = lStack_630 + param_2[0x70];
LAB_00108684:
  lVar9 = 0;
  lStack_630 = lStack_620;
  memcpy(alStack_610,param_1 + 10,0x610);
  do {
    switch(*(undefined1 *)((long)param_2 + lVar9 + 8)) {
    case 0:
      alStack_610[lVar9 * 2] = 0;
      alStack_610[lVar9 * 2 + 1] = 0;
      break;
    case 2:
      alStack_610[lVar9 * 2] = param_2[lVar9 + 0xe] + lStack_630;
      alStack_610[lVar9 * 2 + 1] = 0;
      break;
    case 3:
      lVar3 = alStack_610[param_2[lVar9 + 0xe] * 2 + 1];
      alStack_610[lVar9 * 2] = alStack_610[param_2[lVar9 + 0xe] * 2];
      alStack_610[lVar9 * 2 + 1] = lVar3;
      break;
    case 4:
      iVar4 = FUN_00107a14(param_1,lStack_630,uVar2,uVar7,param_2[lVar9 + 0xe],
                           alStack_610 + lVar9 * 2,uVar1);
      if (iVar4 < 0) {
        return iVar4;
      }
      break;
    case 5:
      iVar4 = FUN_00107a14(param_1,lStack_630,uVar2,uVar7,param_2[lVar9 + 0xe],
                           alStack_610 + lVar9 * 2,uVar1);
      if (iVar4 < 0) {
        return iVar4;
      }
      alStack_610[lVar9 * 2] = 0;
      alStack_610[lVar9 * 2 + 1] = 0;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x61);
  memcpy(param_1 + 10,alStack_610,0x610);
  param_1[2] = lStack_630;
  if ((param_1[(*param_2 + 5) * 2] == 0) && (param_1[(*param_2 + 5) * 2 + 1] == 0)) {
    iVar4 = 0;
    param_1[3] = 0;
  }
  else {
    lVar9 = param_1[1];
    if (((uint)param_1[(*param_2 + 5) * 2 + 1] >> 1 & 1) == 0) {
      iVar4 = (**(code **)(lVar9 + 0x18))(lVar9,param_1[(*param_2 + 5) * 2],&uStack_628,0,*param_1);
    }
    else {
      iVar4 = (**(code **)(lVar9 + 0x20))();
    }
    if (iVar4 < 0) {
      return iVar4;
    }
    iVar4 = 1;
    param_1[3] = uStack_628;
  }
  if ((param_1[3] == lVar5) && (param_1[2] == lVar6)) {
    return -7;
  }
  if ((*(byte *)(param_1 + 0xcc) & 1) == 0) {
    return iVar4;
  }
  FUN_00105030(param_1,param_2);
  return iVar4;
}

