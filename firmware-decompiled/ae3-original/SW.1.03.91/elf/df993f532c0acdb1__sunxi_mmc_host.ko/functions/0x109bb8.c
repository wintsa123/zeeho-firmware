// 功能：功能未能确认；可见对 _mcount、clk_get 的调用。
// rea decompile_all
// name: sunxi_mmc_clk_set_rate_for_sdmmc_v4p5x
// address: 0x109bb8
// body: available
// range: 0x109bb8-0x109cd3 inclusive
// range: 0x109cd8-0x109ce3 inclusive
// range: 0x109ce8-0x109d1b inclusive
// range: 0x109d20-0x109eb3 inclusive
// range: 0x109eb8-0x109ecb inclusive
// range: 0x109ed0-0x109f63 inclusive
// range: 0x109f68-0x109f73 inclusive
// range: 0x109f78-0x109f93 inclusive
// range: 0x109f98-0x109fa3 inclusive
// range: 0x109fa8-0x109fb3 inclusive
// range: 0x109fb8-0x109ffb inclusive
// range: 0x10a000-0x10a153 inclusive
// range: 0x10a158-0x10a163 inclusive
// range: 0x10a168-0x10a1e3 inclusive
// range: 0x10a1e8-0x10a1f3 inclusive
// range: 0x10a1f8-0x10a30b inclusive
// range: 0x10a310-0x10a33b inclusive
// range: 0x10a340-0x10a467 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 sunxi_mmc_clk_set_rate_for_sdmmc_v4p5x(undefined8 *param_1,uint *param_2)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long lVar16;
  char *pcVar17;
  long lVar18;
  undefined1 auVar19 [16];
  
  _mcount();
  uVar10 = *param_2;
  if (uVar10 == 0) {
    FUN_001099e8(param_1,param_1 + 2,0,0);
    return 0;
  }
  bVar3 = (param_2[2] & 0xffff00) == 0x80300;
  if (bVar3) {
    uVar10 = uVar10 << 2;
  }
  else {
    uVar10 = uVar10 << 1;
  }
  pcVar17 = "osc24m";
  uVar13 = param_1[4];
  uVar15 = *(undefined8 *)*param_1;
  uVar6 = clk_get(uVar15,"osc24m");
  if (0xfffffffffffff000 < uVar6) {
LAB_00109d44:
    dev_err(*(undefined8 *)*param_1,"Error to get source clock %s\n",pcVar17);
    return 0xffffffff;
  }
  uVar4 = clk_get_rate();
  if (uVar4 < uVar10) {
    clk_put(uVar6);
    pcVar17 = "pll_periph";
    uVar6 = clk_get(uVar15,"pll_periph");
    if (0xfffffffffffff000 < uVar6) goto LAB_00109d44;
  }
  FUN_00109b28(param_1,0);
  iVar5 = clk_set_parent(uVar13,uVar6);
  if (iVar5 != 0) {
    dev_err(*(undefined8 *)*param_1,"set parent failed\n");
    clk_put(uVar6);
    return 0xffffffff;
  }
  uVar7 = clk_round_rate(uVar13,uVar10);
  uVar15 = param_1[4];
  clk_disable(uVar15);
  clk_unprepare(uVar15);
  iVar5 = clk_set_rate(uVar13,uVar7 & 0xffffffff);
  if (iVar5 != 0) {
    dev_err(*(undefined8 *)*param_1,"set mclk rate error, rate %dHz\n",uVar7 & 0xffffffff);
    clk_put(uVar6);
    return 0xffffffff;
  }
  uVar13 = param_1[4];
  iVar5 = clk_prepare(uVar13);
  if (iVar5 != 0) {
LAB_00109ca0:
    dev_err(*(undefined8 *)*param_1,"Enable mmc clk err %d\n",iVar5);
    return 0xffffffff;
  }
  iVar5 = clk_enable(uVar13);
  if (iVar5 != 0) {
    clk_unprepare(uVar13);
    goto LAB_00109ca0;
  }
  clk_get_rate(uVar6);
  clk_put(uVar6);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar9 = param_1[2];
  *(uint *)(lVar9 + 4) = (uint)bVar3 | *(uint *)(param_1[2] + 4) & 0xffffff00;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar8 = param_1[2];
  *(uint *)(lVar8 + 0x5c) = *(uint *)(lVar9 + 0x5c) & 0x7fffffff;
  puVar1 = (uint *)(lVar8 + 0x10c);
  if ((param_2[2] & 0xffff00) == 0xa0300) {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar8 = param_1[2];
    *(uint *)(lVar8 + 0x10c) = *puVar1 | 0x80000000;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x54) = *(uint *)(lVar8 + 0x54) & 0xfffffff0 | 6;
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    lVar8 = param_1[2];
    *(uint *)(lVar8 + 0x10c) = *puVar1 & 0x7fffffff;
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x54) = *(uint *)(lVar8 + 0x54) & 0xfffffff0 | 3;
  }
  if ((param_2[2] & 0xffff00) == 0x80300) {
    uVar10 = (uint)(uVar7 >> 2) & 0x3fffffff;
    *param_2 = uVar10;
  }
  else {
    uVar10 = (uint)(uVar7 >> 1) & 0x7fffffff;
    *param_2 = uVar10;
  }
  cVar2 = *(char *)((long)param_2 + 10);
  lVar8 = *(long *)*param_1;
  if ((lVar8 == 0) || (*(long *)(lVar8 + 0x230) == 0)) {
    dev_err(lVar8,"no dts to parse clk dly,use default\n");
    goto LAB_00109e8c;
  }
  switch(cVar2) {
  case '\0':
  case '\x03':
    bVar3 = false;
    lVar9 = 0;
    break;
  case '\x01':
  case '\x02':
  case '\x04':
    bVar3 = false;
    lVar9 = 1;
    break;
  case '\x05':
  case '\x06':
  case '\t':
    bVar3 = false;
    lVar9 = 3;
    break;
  case '\a':
  case '\b':
    bVar3 = *(char *)((long)param_2 + 9) == '\b';
    lVar9 = 2;
    break;
  case '\n':
    bVar3 = false;
    lVar9 = 4;
    break;
  default:
    dev_err(lVar8,"Wrong timing input\n");
    goto LAB_00109e8c;
  }
  if (uVar10 < 0x61a81) {
    lVar12 = 0;
    uVar4 = 0;
  }
  else if (uVar10 < 0x17d7841) {
    lVar12 = 0;
    uVar4 = 1;
  }
  else if (uVar10 < 0x2faf081) {
    lVar12 = 0;
    uVar4 = 2;
  }
  else if (uVar10 < 0x5f5e101) {
    lVar12 = 0;
    uVar4 = 3;
  }
  else if (uVar10 < 0x8f0d181) {
    lVar12 = 1;
    uVar4 = 0;
  }
  else if (uVar10 < 0xbebc201) {
    lVar12 = 1;
    uVar4 = 5;
  }
  else if (uVar10 < 0xee6b281) {
    lVar12 = 1;
    uVar4 = 6;
  }
  else {
    if (300000000 < uVar10) {
      dev_err(lVar8,"clk is over 300mhz\n");
      goto LAB_00109e8c;
    }
    lVar12 = 1;
    uVar4 = 7;
  }
  lVar16 = param_1[0x5c];
  lVar9 = lVar16 + 0x18 + lVar9 * 0x30;
  lVar18 = (lVar12 + 8) * 4;
  uVar13 = *(undefined8 *)(lVar9 + 8);
  iVar5 = of_property_read_variable_u32_array
                    (*(long *)(lVar8 + 0x230),*(undefined8 *)(lVar9 + (lVar12 + 2) * 8),
                     lVar9 + lVar18,1,0);
  if (iVar5 < 0) {
    uVar4 = 0x80;
    uVar10 = 0x80;
    _dev_info(*(undefined8 *)*param_1,"failed to get %s used default\n",uVar13);
  }
  else {
    lVar9 = lVar9 + lVar12 * 4;
    uVar11 = (uVar4 & 3) << 3;
    uVar4 = *(uint *)(lVar9 + 0x20) >> (ulong)uVar11;
    if ((uVar4 & 0xff) == 0xff) {
      uVar4 = *(uint *)(lVar9 + 0x28) >> (ulong)uVar11;
      if (cVar2 == '\n') {
        uVar10 = uVar4 & 0x3f | 0x80;
        uVar4 = *(uint *)(lVar16 + lVar18 + 0xb0) >> (ulong)uVar11 & 0x3f | 0x80;
      }
      else {
        uVar10 = 0x80;
        uVar4 = uVar4 & 0x3f | 0x80;
      }
    }
    else if (cVar2 == '\n') {
      lVar8 = *(long *)*param_1;
      if ((lVar8 == 0) || (lVar9 = *(long *)(lVar8 + 0x230), lVar9 == 0)) {
        dev_err(lVar8,"no dts to parse clk dly,use default\n");
      }
      else {
        if (uVar10 < 0x61a81) {
          uVar6 = 0;
        }
        else if (uVar10 < 0x17d7841) {
          uVar6 = 1;
        }
        else if (uVar10 < 0x2faf081) {
          uVar6 = 2;
        }
        else if (uVar10 < 0x5f5e101) {
          uVar6 = 3;
        }
        else if (uVar10 < 0x8f0d181) {
          uVar6 = 4;
        }
        else if (uVar10 < 0xbebc201) {
          uVar6 = 5;
        }
        else if (uVar10 < 0xee6b281) {
          uVar6 = 6;
        }
        else {
          if (300000000 < uVar10) {
            dev_err(lVar8,"clk is over 300mhz\n");
            goto LAB_0010a2a4;
          }
          uVar6 = 7;
        }
        lVar8 = param_1[0x5c];
        uVar7 = uVar6 >> 2;
        uVar15 = *(undefined8 *)(lVar8 + 0x110);
        uVar13 = *(undefined8 *)(lVar8 + 0x108 + (uVar7 + 2) * 8);
        printk("%s,%d\n","sunxi_mmc_get_hs400_cmd_dly",0xde);
        iVar5 = of_property_read_variable_u32_array
                          (lVar9,uVar13,lVar8 + 0x108 + (uVar7 + 8) * 4,1,0);
        if (-1 < iVar5) {
          lVar8 = lVar8 + uVar7 * 4;
          uVar10 = ((uint)uVar6 & 3) << 3;
          uVar11 = *(uint *)(lVar8 + 0x128) >> (ulong)uVar10 & 0xff;
          if (uVar11 == 0xff) {
            uVar11 = *(uint *)(lVar8 + 0x130) >> (ulong)uVar10 & 0xff;
          }
          uVar10 = uVar4 & 0x3f | 0x80;
          uVar4 = uVar11 & 0x3f | 0x80;
          goto LAB_0010a070;
        }
        _dev_info(*(undefined8 *)*param_1,"failed to get %s used default\n",uVar15);
      }
LAB_0010a2a4:
      uVar10 = uVar4 & 0x3f | 0x80;
      uVar4 = *(uint *)(lVar16 + 0xa8 + (lVar12 + 8) * 4) >> (ulong)uVar11 & 0x3f | 0x80;
    }
    else {
      uVar10 = 0x80;
      uVar4 = uVar4 & 0x3f | 0x80;
    }
  }
LAB_0010a070:
  DataSynchronizationBarrier(3,1,0);
  if (bVar3) {
    uVar11 = *(uint *)(param_1[2] + 0x140) | 0x30000;
  }
  else {
    uVar11 = *(uint *)(param_1[2] + 0x140) & 0xfffdffff | 0x10000;
  }
  uVar13 = param_1[4];
  puVar14 = (undefined8 *)*param_1;
  clk_disable(uVar13);
  clk_unprepare(uVar13);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(param_1[2] + 0x140) = uVar11;
  uVar13 = param_1[4];
  auVar19 = clk_prepare(uVar13);
  uVar6 = auVar19._0_8_ & 0xffffffff;
  if (auVar19._0_4_ == 0) {
    uVar7 = clk_enable(uVar13,auVar19._8_8_,uVar6);
    uVar6 = uVar7 & 0xffffffff;
    if ((int)uVar7 != 0) {
      clk_unprepare(uVar13);
      goto LAB_0010a0c4;
    }
  }
  else {
LAB_0010a0c4:
    dev_err(*puVar14,"Enable mmc clk err %d\n",uVar6);
  }
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar8 = param_1[2];
  *(uint *)(lVar8 + 0x144) = *(uint *)(param_1[2] + 0x144) & 0xffffffc0 | uVar4;
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  lVar9 = param_1[2];
  *(uint *)(lVar9 + 0x148) = *(uint *)(lVar8 + 0x148) & 0xffffffc0 | uVar10;
  if (*(char *)(param_1 + 0x5e) != '\0') {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x104) = *(uint *)(lVar9 + 0x104) | 1;
  }
LAB_00109e8c:
  uVar13 = FUN_00109b28(param_1,1);
  return uVar13;
}

