// 功能：功能未能确认；通过 lVar7 + 0x188 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00418f70
// address: 0x418f70
// body: available
// range: 0x418f70-0x41924b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00418f70(long param_1,long param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong local_d0;
  ulong *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 local_90;
  ulong *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_50;
  long local_48;
  long local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined1 *local_28;
  undefined4 local_20;
  uint local_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  undefined8 local_c;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((*(byte *)(param_1 + 0x444) >> 1 & 1) == 0) {
    return;
  }
  local_78 = 0xffffffff;
  local_48 = *(long *)(param_2 + 0x70);
  local_60 = 0;
  uStack_58 = 0;
  uStack_38 = 0;
  local_d0 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_30 = *(undefined1 **)(*(long *)(local_48 + 0x90) + 0x18);
  local_a0 = 0;
  local_90 = 0;
  local_70 = 0;
  uStack_68 = 0;
  if (CONCAT22(CONCAT11(*local_30,local_30[1]),CONCAT11(local_30[2],local_30[3])) < 0x10003) {
    local_28 = &DAT_00466bd0;
  }
  else {
    uVar1 = (uint)(byte)local_30[0xf] * 0x10000 + (uint)(byte)local_30[0xe] * 0x1000000 +
            (uint)(byte)local_30[0x10] * 0x100 + (uint)(byte)local_30[0x11];
    local_28 = &DAT_00466bd0;
    if (uVar1 != 0) {
      local_28 = local_30 + uVar1;
    }
  }
  local_20 = *(undefined4 *)(param_3 + 0x88);
  local_c = 6;
  local_4 = 1;
  local_3 = 1;
  uVar1 = *(uint *)(param_3 + 0xb0);
  lVar11 = *(long *)(param_3 + 0xc0);
  lVar10 = *(long *)(param_3 + 0xd0);
  local_2 = CONCAT11(local_30[4],local_30[5]) != 0;
  local_c0 = 0x10100000008;
  local_b8 = (ulong)*(uint *)(param_1 + 0x440);
  local_80 = 0x10100000008;
  _local_1c = CONCAT44(1,*(uint *)(param_1 + 0x440));
  local_14 = 0x8ffffffff;
  uVar8 = 0;
  local_c8 = &local_d0;
  local_88 = &local_d0;
  local_50 = param_2;
  local_40 = param_3;
  while (uVar8 < uVar1) {
    local_d0 = CONCAT44(local_d0._4_4_,uVar8);
    uVar6 = local_c8[0x12];
    _local_98 = CONCAT44(*(undefined4 *)(uVar6 + 0xb0),1);
    if (uVar8 == *(uint *)(uVar6 + 0xac)) {
      uVar3 = *(undefined1 *)(*(long *)(uVar6 + 0xc0) + (ulong)uVar8 * 0x14 + 0xf);
    }
    else {
      uVar3 = 0;
    }
    local_b8._0_5_ = CONCAT14(uVar3,(undefined4)local_b8);
    cVar4 = FUN_00404ab0(&local_d0);
    if (cVar4 == '\0') {
      uVar8 = uVar8 + 1;
    }
    else {
      lVar9 = (ulong)uVar8 * 0x14;
      lVar7 = *(long *)(param_2 + 0x98);
      if ((*(uint *)(param_3 + 0x88) & 0xfffffffe) == 4) {
        iVar5 = (**(code **)(lVar7 + 0x188))(param_2);
        if (iVar5 != 0) {
          iVar2 = iVar5 - (iVar5 >> 1);
          *(int *)(lVar10 + lVar9) = *(int *)(lVar10 + lVar9) + (iVar5 >> 1);
          lVar7 = (local_d0 & 0xffffffff) * 0x14;
          *(int *)(lVar10 + lVar7) = *(int *)(lVar10 + lVar7) + iVar2;
          lVar7 = lVar10 + (local_d0 & 0xffffffff) * 0x14;
          *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + iVar2;
        }
      }
      else {
        iVar5 = (**(code **)(lVar7 + 400))
                          (param_2,*(undefined8 *)(param_2 + 0xa0),*(undefined4 *)(lVar11 + lVar9),
                           *(undefined4 *)(lVar11 + (local_d0 & 0xffffffff) * 0x14),
                           *(undefined8 *)(lVar7 + 0xb0));
        if (iVar5 != 0) {
          iVar2 = iVar5 - (iVar5 >> 1);
          *(int *)(lVar10 + lVar9 + 4) = *(int *)(lVar10 + lVar9 + 4) + (iVar5 >> 1);
          lVar7 = lVar10 + (local_d0 & 0xffffffff) * 0x14;
          *(int *)(lVar7 + 4) = *(int *)(lVar7 + 4) + iVar2;
          *(int *)(lVar7 + 0xc) = *(int *)(lVar7 + 0xc) + iVar2;
        }
      }
      uVar8 = (uint)local_d0;
    }
  }
  return;
}

