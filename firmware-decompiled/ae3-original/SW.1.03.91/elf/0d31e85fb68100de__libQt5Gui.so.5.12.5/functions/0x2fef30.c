// 功能：功能未能确认；函数体调用了 FUN_002fed18、FUN_002fe710。
// rea decompile_all
// name: FUN_002fef30
// address: 0x2fef30
// body: available
// range: 0x2fef30-0x2ff397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_002fef30(double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
            undefined4 param_6)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  int iVar10;
  double local_58;
  double local_50;
  double local_48 [2];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined1 auStack_20 [20];
  int local_c;
  int iStack_8;
  
  local_58 = param_3;
  local_50 = param_2;
  local_48[0] = param_1;
  cVar2 = FUN_002fed18(param_6,param_5,local_48,&local_50,&local_58);
  if (cVar2 != '\0') {
    return 1;
  }
  uVar8 = (uint)(local_48[0] * 64.0);
  local_30 = (uint)(local_50 * 64.0);
  uVar9 = (uint)(local_58 * 64.0);
  uVar7 = (uint)(param_4 * 64.0);
  iVar3 = uVar9 - uVar8;
  iVar4 = -iVar3;
  if (-1 < iVar3) {
    iVar4 = iVar3;
  }
  iVar10 = uVar7 - local_30;
  iVar1 = -iVar10;
  if (-1 < iVar10) {
    iVar1 = iVar10;
  }
  local_34 = uVar8;
  local_2c = uVar9;
  local_28 = uVar7;
  if (iVar4 < iVar1) {
    uVar6 = local_30;
    iVar3 = FUN_002fe710(iVar3,iVar10);
    uVar5 = extraout_x8;
    if ((int)uVar7 < (int)uVar6) {
      local_34 = uVar9;
      local_30 = uVar7;
      local_2c = uVar8;
      local_28 = uVar6;
      uVar5 = FUN_002fe828(extraout_x8 & 0xffffffff);
      uVar5 = uVar5 & 0xffffffff;
    }
    local_24 = (local_34 - 0x20) * 0x400 - ((int)(((local_30 & 0x3f) - 0x20) * iVar3) >> 6);
    FUN_002fe838(uVar5 & 0xffffffff,&local_30,&local_28,&local_24,iVar3);
    FUN_002fe740(auStack_20,param_5,extraout_x9 & 0xffffffff,local_30,local_28);
    iVar4 = (int)local_30 >> 6;
    iVar1 = (int)local_28 >> 6;
    if (iVar4 == iVar1) {
      iVar10 = local_28 - local_30;
      uVar7 = 0;
    }
    else {
      uVar7 = local_28 & 0x3f;
      iVar10 = 0x40 - (local_30 & 0x3f);
    }
    if ((local_c + iStack_8 & 1U) != 0) {
      uVar8 = local_24 >> 8 & 0xff;
      FUN_00302314(param_5,(int)local_24 >> 0x10,iVar4,(0xff - uVar8) * iVar10 >> 6);
      FUN_00302314(param_5,local_24._2_2_ + 1,iVar4,iVar10 * uVar8 >> 6);
    }
    FUN_002fe7e4(auStack_20);
    iVar4 = iVar4 + 1;
    local_24 = local_24 + iVar3;
    if (iVar4 < iVar1) {
      do {
        if ((local_c + iStack_8 & 1U) != 0) {
          uVar8 = local_24 >> 8 & 0xff;
          FUN_00302314(param_5,(int)local_24 >> 0x10,iVar4,0xff - uVar8);
          FUN_00302314(param_5,local_24._2_2_ + 1,iVar4,uVar8);
        }
        FUN_002fe7e4(auStack_20);
        iVar4 = iVar4 + 1;
        local_24 = local_24 + iVar3;
      } while (iVar1 != iVar4);
    }
    if (uVar7 == 0) {
      return 1;
    }
    if ((local_c + iStack_8 & 1U) == 0) {
      return 1;
    }
    uVar8 = local_24 >> 8 & 0xff;
    FUN_00302314(param_5,(int)local_24 >> 0x10,iVar4,(0xff - uVar8) * uVar7 >> 6);
    uVar7 = uVar7 * uVar8;
    iVar3 = local_24._2_2_ + 1;
  }
  else {
    if (iVar3 == 0) {
      return 1;
    }
    uVar6 = local_30;
    iVar4 = FUN_002fe710(iVar10,iVar3);
    uVar5 = extraout_x8_00;
    if ((int)uVar9 < (int)uVar8) {
      local_34 = uVar9;
      local_30 = uVar7;
      local_2c = uVar8;
      local_28 = uVar6;
      uVar5 = FUN_002fe828(extraout_x8_00 & 0xffffffff);
      uVar5 = uVar5 & 0xffffffff;
    }
    local_24 = (local_30 - 0x20) * 0x400 - ((int)(((local_34 & 0x3f) - 0x20) * iVar4) >> 6);
    FUN_002fe838(uVar5 & 0xffffffff,&local_34,&local_2c,&local_24,iVar4);
    FUN_002fe740(auStack_20,param_5,extraout_x9_00 & 0xffffffff,local_34,local_2c);
    iVar3 = (int)local_34 >> 6;
    iVar1 = (int)local_2c >> 6;
    if (iVar3 == iVar1) {
      iVar10 = local_2c - local_34;
      uVar7 = 0;
    }
    else {
      uVar7 = local_2c & 0x3f;
      iVar10 = 0x40 - (local_34 & 0x3f);
    }
    if ((local_c + iStack_8 & 1U) != 0) {
      uVar8 = local_24 >> 8 & 0xff;
      FUN_00302314(param_5,iVar3,(int)local_24 >> 0x10,(0xff - uVar8) * iVar10 >> 6);
      FUN_00302314(param_5,iVar3,local_24._2_2_ + 1,iVar10 * uVar8 >> 6);
    }
    FUN_002fe7e4(auStack_20);
    iVar3 = iVar3 + 1;
    local_24 = local_24 + iVar4;
    if (iVar3 < iVar1) {
      do {
        if ((local_c + iStack_8 & 1U) != 0) {
          uVar8 = local_24 >> 8 & 0xff;
          FUN_00302314(param_5,iVar3,(int)local_24 >> 0x10,0xff - uVar8);
          FUN_00302314(param_5,iVar3,local_24._2_2_ + 1,uVar8);
        }
        FUN_002fe7e4(auStack_20);
        iVar3 = iVar3 + 1;
        local_24 = local_24 + iVar4;
      } while (iVar1 != iVar3);
    }
    if (uVar7 == 0) {
      return 1;
    }
    if ((local_c + iStack_8 & 1U) == 0) {
      return 1;
    }
    uVar8 = local_24 >> 8 & 0xff;
    FUN_00302314(param_5,iVar3,(int)local_24 >> 0x10,(0xff - uVar8) * uVar7 >> 6);
    uVar7 = uVar7 * uVar8;
    iVar4 = local_24._2_2_ + 1;
  }
  FUN_00302314(param_5,iVar3,iVar4,uVar7 >> 6);
  return 1;
}

