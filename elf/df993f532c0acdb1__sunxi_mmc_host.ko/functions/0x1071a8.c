// 功能：功能未能确认；可见对 _mcount、clk_get 的调用。
// rea decompile_all
// name: FUN_001071a8
// address: 0x1071a8
// body: available
// range: 0x1071a8-0x10748b inclusive
// range: 0x107490-0x10749b inclusive
// range: 0x1074a0-0x1074cb inclusive
// range: 0x1074d0-0x107523 inclusive
// range: 0x107528-0x10753b inclusive
// range: 0x107540-0x10761b inclusive
// range: 0x107620-0x107633 inclusive
// range: 0x107638-0x107647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001071a8(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined1 auVar15 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  uVar2 = *param_2;
  if (uVar2 == 0) {
    FUN_00106fc8(param_1,0,0);
    return 0;
  }
  bVar1 = (byte)(*(char *)((long)param_2 + 10) - 7U) < 2;
  if (bVar1) {
    uVar2 = uVar2 << 2;
  }
  else {
    uVar2 = uVar2 << 1;
  }
  pcVar14 = "osc24m";
  uVar12 = param_1[4];
  uVar13 = *(undefined8 *)*param_1;
  uVar7 = clk_get(uVar13,"osc24m");
  if (0xfffffffffffff000 < uVar7) {
LAB_001074f4:
    dev_err(*(undefined8 *)*param_1,"Error to get source clock %s\n",pcVar14);
    return 0xffffffff;
  }
  uVar5 = clk_get_rate();
  if (uVar5 < uVar2) {
    clk_put(uVar7);
    pcVar14 = "pll_periph";
    uVar7 = clk_get(uVar13,"pll_periph");
    if (0xfffffffffffff000 < uVar7) goto LAB_001074f4;
  }
  FUN_00107120(param_1,0);
  iVar6 = clk_set_parent(uVar12,uVar7);
  if (iVar6 != 0) {
    dev_err(*(undefined8 *)*param_1,"set parent failed\n");
    clk_put(uVar7);
    return 0xffffffff;
  }
  uVar8 = clk_round_rate(uVar12,uVar2);
  iVar6 = clk_set_rate(uVar12,uVar8 & 0xffffffff);
  if (iVar6 != 0) {
    dev_err(*(undefined8 *)*param_1,"set mclk rate error, rate %dHz\n",uVar8 & 0xffffffff);
    clk_put(uVar7);
    return 0xffffffff;
  }
  clk_get_rate(uVar7);
  clk_put(uVar7);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar9 = param_1[2];
  *(uint *)(lVar9 + 4) = (uint)bVar1 | *(uint *)(param_1[2] + 4) & 0xffffff00;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x5c) = *(uint *)(lVar9 + 0x5c) | 0x80000000;
  bVar3 = *(byte *)((long)param_2 + 10);
  uVar2 = bVar3 - 7;
  if ((uVar2 & 0xff) < 2) {
    uVar5 = (uint)(uVar8 >> 2) & 0x3fffffff;
    *param_2 = uVar5;
  }
  else {
    uVar5 = (uint)(uVar8 >> 1) & 0x7fffffff;
    *param_2 = uVar5;
  }
  local_8 = 0;
  local_18 = 0;
  uStack_10 = 0;
  cVar4 = *(char *)((long)param_2 + 9);
  lVar9 = *(long *)*param_1;
  if ((lVar9 == 0) || (*(long *)(lVar9 + 0x230) == 0)) {
    dev_err(lVar9,"no dts to parse clk dly,use default\n");
    goto LAB_00107468;
  }
  if (uVar5 < 0x61a81) {
    lVar10 = 0;
  }
  else if (uVar5 < 0x18cba81) {
    lVar10 = 0x28;
  }
  else if (uVar5 < 0x3197501) {
    if (cVar4 == '\x02') {
      lVar10 = 0x50;
      if (uVar2 < 2) {
        lVar10 = 0x78;
      }
    }
    else {
      lVar10 = 0x50;
      if (cVar4 == '\x03' && bVar3 == 8) {
        lVar10 = 0xa0;
      }
    }
  }
  else if (uVar5 < 0x632ea01) {
    lVar10 = 200;
    if (cVar4 == '\x03' && bVar3 == 10) {
      lVar10 = 0x118;
    }
  }
  else {
    if (208000000 < uVar5) {
      dev_err(lVar9,"clk %d is out of range\n");
      goto LAB_00107468;
    }
    lVar10 = 0xf0;
    if (cVar4 == '\x03' && bVar3 == 10) {
      lVar10 = 0x140;
    }
  }
  lVar10 = param_1[0x5c] + 0x10 + lVar10;
  iVar6 = of_property_read_variable_u32_array
                    (*(long *)(lVar9 + 0x230),*(undefined8 *)(lVar10 + 8),&local_18,6,0);
  if (-1 < iVar6) {
    *(undefined4 *)(lVar10 + 0x10) = (undefined4)local_18;
    *(undefined4 *)(lVar10 + 0x14) = local_18._4_4_;
    *(undefined4 *)(lVar10 + 0x20) = (undefined4)local_8;
    *(undefined4 *)(lVar10 + 0x24) = local_8._4_4_;
  }
  DataSynchronizationBarrier(3,1,0);
  uVar12 = param_1[4];
  puVar11 = (undefined8 *)*param_1;
  uVar2 = *(uint *)(param_1[2] + 0x140) & 0xfffeffff;
  if (*(int *)(lVar10 + 0x10) != 0) {
    uVar2 = *(uint *)(param_1[2] + 0x140) | 0x10000;
  }
  uVar5 = uVar2 & 0xfffdffff;
  if (*(int *)(lVar10 + 0x14) != 0) {
    uVar5 = uVar2 | 0x20000;
  }
  clk_disable(uVar12);
  clk_unprepare(uVar12);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x140) = uVar5;
  uVar12 = param_1[4];
  auVar15 = clk_prepare(uVar12);
  uVar7 = auVar15._0_8_ & 0xffffffff;
  if (auVar15._0_4_ == 0) {
    uVar8 = clk_enable(uVar12,auVar15._8_8_,uVar7);
    uVar7 = uVar8 & 0xffffffff;
    if ((int)uVar8 != 0) {
      clk_unprepare(uVar12);
      goto LAB_00107404;
    }
  }
  else {
LAB_00107404:
    dev_err(*puVar11,"Enable mmc clk err %d\n",uVar7);
  }
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar9 = param_1[2];
  *(uint *)(lVar9 + 0x5c) =
       (*(uint *)(lVar10 + 0x20) & 3) << 8 | *(uint *)(param_1[2] + 0x5c) & 0xfffffcff;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x5c) =
       (*(uint *)(lVar10 + 0x24) & 3) << 4 | *(uint *)(lVar9 + 0x5c) & 0xffffffcf;
LAB_00107468:
  uVar12 = FUN_00107120(param_1,1);
  return uVar12;
}

