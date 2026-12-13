// 功能：功能未能确认；可见对 _mcount、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_001069b8
// address: 0x1069b8
// body: available
// range: 0x1069b8-0x106b6b inclusive
// range: 0x106b70-0x106c73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001069b8(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  uint local_50 [20];
  
  _mcount();
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[0xe] = 0;
  local_50[0xf] = 0;
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  local_50[0x12] = 0;
  local_50[0x13] = 0;
  local_50[0] = 0xffffffff;
  local_50[1] = 0xffffffff;
  local_50[2] = 1;
  local_50[3] = 1;
  local_50[6] = 1;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 1;
  local_50[10] = 1;
  local_50[0xb] = 2;
  local_50[0xc] = 0;
  local_50[0xd] = 2;
  if (0x1d < param_3) {
    uVar2 = *(undefined4 *)(param_1[2] + 0x140);
    DataSynchronizationBarrier(3,1,0);
    uVar8 = param_1[4];
    puVar9 = (undefined8 *)*param_1;
    clk_disable(uVar8);
    clk_unprepare(uVar8);
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[2] + 0x140) = uVar2;
    uVar8 = param_1[4];
    auVar10 = clk_prepare(uVar8);
    uVar5 = auVar10._0_8_ & 0xffffffff;
    if (auVar10._0_4_ == 0) {
      uVar4 = clk_enable(uVar8,auVar10._8_8_,uVar5);
      uVar5 = uVar4 & 0xffffffff;
      if ((int)uVar4 == 0) goto LAB_00106bc8;
      clk_unprepare(uVar8);
    }
    dev_err(*puVar9,"Enable mmc clk err %d\n",uVar5);
LAB_00106bc8:
    DataSynchronizationBarrier(3,1,0);
    uVar1 = *(uint *)(param_1[2] + 0x5c) & 0x7fffffff;
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x5c) = uVar1;
    DataSynchronizationBarrier(3,2,0);
    lVar6 = param_1[2];
    *(uint *)(lVar6 + 0x5c) = uVar1 | 0x80000000;
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_DRV_DL: 0x%08x\n",*(undefined4 *)(lVar6 + 0x140));
    DataSynchronizationBarrier(3,1,0);
    _dev_info(*(undefined8 *)*param_1,"REG_SD_NTSR: 0x%08x\n",*(undefined4 *)(param_1[2] + 0x5c));
    _dev_info(*(undefined8 *)*param_1,"sunxi v4p1x retry give up\n");
    return 0xffffffff;
  }
  uVar1 = local_50[((ulong)param_3 / 3) * 2 + 1];
  uVar3 = *(uint *)(param_1[2] + 0x140);
  DataSynchronizationBarrier(3,1,0);
  if ((int)local_50[((ulong)param_3 / 3) * 2] < 1) {
    uVar7 = uVar3 & 0xfffcffff;
    if (local_50[((ulong)param_3 / 3) * 2] != 0) {
      uVar7 = uVar3;
    }
  }
  else {
    uVar7 = uVar3 | 0x30000;
  }
  uVar8 = param_1[4];
  puVar9 = (undefined8 *)*param_1;
  clk_disable(uVar8);
  clk_unprepare(uVar8);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x140) = uVar7;
  uVar8 = param_1[4];
  auVar10 = clk_prepare(uVar8);
  uVar5 = auVar10._0_8_ & 0xffffffff;
  if (auVar10._0_4_ == 0) {
    uVar4 = clk_enable(uVar8,auVar10._8_8_,uVar5);
    uVar5 = uVar4 & 0xffffffff;
    if ((int)uVar4 == 0) goto LAB_00106a98;
    clk_unprepare(uVar8);
  }
  dev_err(*puVar9,"Enable mmc clk err %d\n",uVar5);
LAB_00106a98:
  uVar3 = *(uint *)(param_1[2] + 0x5c);
  DataSynchronizationBarrier(3,1,0);
  if (-1 < (int)uVar1) {
    uVar3 = (uVar1 & 3) << 8 | (uVar1 & 3) << 4 | uVar3 & 0xfffffccf;
  }
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x5c) = uVar3 & 0x7fffffff;
  DataSynchronizationBarrier(3,2,0);
  lVar6 = param_1[2];
  *(uint *)(lVar6 + 0x5c) = uVar3 & 0x7fffffff | 0x80000000;
  DataSynchronizationBarrier(3,1,0);
  _dev_info(*(undefined8 *)*param_1,"REG_DRV_DL: 0x%08x\n",*(undefined4 *)(lVar6 + 0x140));
  DataSynchronizationBarrier(3,1,0);
  _dev_info(*(undefined8 *)*param_1,"REG_SD_NTSR: 0x%08x\n",*(undefined4 *)(param_1[2] + 0x5c));
  return 0;
}

