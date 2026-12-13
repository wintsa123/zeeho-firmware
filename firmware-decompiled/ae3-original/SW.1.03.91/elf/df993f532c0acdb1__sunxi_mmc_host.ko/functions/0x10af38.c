// 功能：功能未能确认；可见对 _mcount、clk_get 的调用。
// rea decompile_all
// name: FUN_0010af38
// address: 0x10af38
// body: available
// range: 0x10af38-0x10b04b inclusive
// range: 0x10b050-0x10b05b inclusive
// range: 0x10b060-0x10b08b inclusive
// range: 0x10b090-0x10b0e3 inclusive
// range: 0x10b0e8-0x10b38b inclusive
// range: 0x10b390-0x10b39b inclusive
// range: 0x10b3a0-0x10b40b inclusive
// range: 0x10b410-0x10b483 inclusive
// range: 0x10b488-0x10b4a3 inclusive
// range: 0x10b4a8-0x10b4fb inclusive
// range: 0x10b500-0x10b513 inclusive
// range: 0x10b518-0x10b52b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010af38(undefined8 *param_1,uint *param_2)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  _mcount();
  uVar3 = *param_2;
  if (uVar3 == 0) {
    FUN_0010ad58(param_1,0,0);
    return 0;
  }
  bVar6 = (byte)(*(char *)((long)param_2 + 10) - 7U) < 2 || *(char *)((long)param_2 + 10) == '\n';
  if (bVar6) {
    uVar3 = uVar3 << 2;
  }
  else {
    uVar3 = uVar3 << 1;
  }
  pcVar15 = "osc24m";
  uVar16 = param_1[4];
  uVar14 = *(undefined8 *)*param_1;
  uVar9 = clk_get(uVar14,"osc24m");
  if (0xfffffffffffff000 < uVar9) {
LAB_0010b0b4:
    dev_err(*(undefined8 *)*param_1,"Error to get source clock %s\n",pcVar15);
    return 0xffffffff;
  }
  uVar7 = clk_get_rate();
  if (uVar7 < uVar3) {
    clk_put(uVar9);
    pcVar15 = "pll_periph";
    uVar9 = clk_get(uVar14,"pll_periph");
    if (0xfffffffffffff000 < uVar9) goto LAB_0010b0b4;
  }
  FUN_0010aeb0(param_1,0);
  iVar8 = clk_set_parent(uVar16,uVar9);
  if (iVar8 != 0) {
    dev_err(*(undefined8 *)*param_1,"set parent failed\n");
    clk_put(uVar9);
    return 0xffffffff;
  }
  uVar10 = clk_round_rate(uVar16,uVar3);
  uVar14 = param_1[4];
  clk_disable(uVar14);
  clk_unprepare(uVar14);
  iVar8 = clk_set_rate(uVar16,uVar10 & 0xffffffff);
  if (iVar8 != 0) {
    dev_err(*(undefined8 *)*param_1,"set mclk rate error, rate %dHz\n",uVar10 & 0xffffffff);
    clk_put(uVar9);
    return 0xffffffff;
  }
  uVar14 = param_1[4];
  iVar8 = clk_prepare(uVar14);
  if (iVar8 != 0) {
LAB_0010b01c:
    dev_err(*(undefined8 *)*param_1,"Enable mmc clk err %d\n",iVar8);
    return 0xffffffff;
  }
  iVar8 = clk_enable(uVar14);
  if (iVar8 != 0) {
    clk_unprepare(uVar14);
    goto LAB_0010b01c;
  }
  clk_get_rate(uVar9);
  clk_put(uVar9);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar12 = param_1[2];
  *(uint *)(lVar12 + 4) = (uint)bVar6 | *(uint *)(param_1[2] + 4) & 0xffffff00;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar11 = param_1[2];
  *(uint *)(lVar11 + 0x5c) = *(uint *)(lVar12 + 0x5c) | 0x80000000;
  puVar1 = (uint *)(lVar11 + 0x10c);
  if ((param_2[2] & 0xffff00) == 0xa0300) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar11 = param_1[2];
    *(uint *)(lVar11 + 0x10c) = *puVar1 | 0x80000000;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar12 = param_1[2];
    *(uint *)(lVar12 + 0x54) = *(uint *)(lVar11 + 0x54) & 0xfffffff0 | 6;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x5c) = *(uint *)(lVar12 + 0x5c) | 1;
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar11 = param_1[2];
    *(uint *)(lVar11 + 0x10c) = *puVar1 & 0x7fffffff;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x54) = *(uint *)(lVar11 + 0x54) & 0xfffffff0 | 3;
  }
  bVar4 = *(byte *)((long)param_2 + 10);
  uVar3 = bVar4 - 7;
  bVar6 = bVar4 != 10;
  if (bVar6 && 1 < (uVar3 & 0xff)) {
    uVar7 = (uint)(uVar10 >> 1) & 0x7fffffff;
    *param_2 = uVar7;
  }
  else {
    uVar7 = (uint)(uVar10 >> 2) & 0x3fffffff;
    *param_2 = uVar7;
  }
  local_8 = 0;
  local_18 = 0;
  uStack_10 = 0;
  cVar5 = *(char *)((long)param_2 + 9);
  lVar11 = *(long *)*param_1;
  if ((lVar11 == 0) || (*(long *)(lVar11 + 0x230) == 0)) {
    dev_err(lVar11,"no dts to parse clk dly,use default\n");
    goto LAB_0010b368;
  }
  if (uVar7 < 0x61a81) {
    lVar12 = 0;
  }
  else if (uVar7 < 0x18cba81) {
    lVar12 = 0x28;
  }
  else if (uVar7 < 0x3197501) {
    if (cVar5 == '\x02') {
      lVar12 = 0x50;
      if (uVar3 < 2) {
        lVar12 = 0x78;
      }
    }
    else {
      lVar12 = 0x50;
      if (cVar5 == '\x03' && bVar4 == 8) {
        lVar12 = 0xa0;
      }
    }
  }
  else if (uVar7 < 0x632ea01) {
    lVar12 = 200;
    if (!bVar6 && cVar5 == '\x03') {
      lVar12 = 0x118;
    }
  }
  else {
    if (208000000 < uVar7) {
      dev_err(lVar11,"clk %d is out of range\n",uVar7);
      goto LAB_0010b368;
    }
    lVar12 = 0xf0;
    if (!bVar6 && cVar5 == '\x03') {
      lVar12 = 0x140;
    }
  }
  lVar2 = param_1[0x5c] + 0x10 + lVar12;
  iVar8 = of_property_read_variable_u32_array
                    (*(long *)(lVar11 + 0x230),*(undefined8 *)(param_1[0x5c] + 0x10 + lVar12),
                     &local_18,6,0);
  if (-1 < iVar8) {
    *(undefined4 *)(lVar2 + 0xc) = (undefined4)local_18;
    *(undefined4 *)(lVar2 + 0x10) = local_18._4_4_;
    *(undefined4 *)(lVar2 + 0x1c) = (undefined4)local_8;
    *(undefined4 *)(lVar2 + 0x20) = local_8._4_4_;
  }
  DataSynchronizationBarrier(3,1,0);
  uVar14 = param_1[4];
  puVar13 = (undefined8 *)*param_1;
  uVar3 = *(uint *)(param_1[2] + 0x140) & 0xfffeffff;
  if (*(int *)(lVar2 + 0xc) != 0) {
    uVar3 = *(uint *)(param_1[2] + 0x140) | 0x10000;
  }
  uVar7 = uVar3 & 0xfffdffff;
  if (*(int *)(lVar2 + 0x10) != 0) {
    uVar7 = uVar3 | 0x20000;
  }
  clk_disable(uVar14);
  clk_unprepare(uVar14);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x140) = uVar7;
  uVar14 = param_1[4];
  auVar17 = clk_prepare(uVar14);
  uVar9 = auVar17._0_8_ & 0xffffffff;
  if (auVar17._0_4_ == 0) {
    uVar10 = clk_enable(uVar14,auVar17._8_8_,uVar9);
    uVar9 = uVar10 & 0xffffffff;
    if ((int)uVar10 != 0) {
      clk_unprepare(uVar14);
      goto LAB_0010b304;
    }
  }
  else {
LAB_0010b304:
    dev_err(*puVar13,"Enable mmc clk err %d\n",uVar9);
  }
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar11 = param_1[2];
  *(uint *)(lVar11 + 0x5c) =
       (*(uint *)(lVar2 + 0x1c) & 3) << 8 | *(uint *)(param_1[2] + 0x5c) & 0xfffffcff;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x5c) =
       (*(uint *)(lVar2 + 0x20) & 3) << 4 | *(uint *)(lVar11 + 0x5c) & 0xffffffcf;
LAB_0010b368:
  uVar14 = FUN_0010aeb0(param_1,1);
  return uVar14;
}

