// 功能：功能未能确认；可见对 _mcount、clk_get 的调用。
// rea decompile_all
// name: FUN_001086e8
// address: 0x1086e8
// body: available
// range: 0x1086e8-0x108843 inclusive
// range: 0x108848-0x108a4b inclusive
// range: 0x108a50-0x108abb inclusive
// range: 0x108ac0-0x108b23 inclusive
// range: 0x108b28-0x108b4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001086e8(undefined8 *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  uVar3 = *param_2;
  if (uVar3 == 0) {
    FUN_001084e8(param_1,param_1 + 2,0,0);
    return 0;
  }
  uVar7 = uVar3 << 1;
  if (1 < (byte)(*(char *)((long)param_2 + 10) - 7U)) {
    uVar7 = uVar3;
  }
  uVar11 = *(undefined8 *)*param_1;
  if (uVar3 < 0x61a81) {
    pcVar10 = "hosc";
  }
  else {
    pcVar10 = "pll_periph";
  }
  uVar4 = clk_get(uVar11,pcVar10);
  if ((uVar4 == 0) || (0xfffffffffffff000 < uVar4)) {
    dev_err(*(undefined8 *)*param_1,"Error to get source clock %s %ld\n",pcVar10,uVar4);
  }
  else {
    DataSynchronizationBarrier(3,1,0);
    DataSynchronizationBarrier(3,2,0);
    *(uint *)(param_1[2] + 0x5c) = *(uint *)(param_1[2] + 0x5c) | 0x80000000;
    uVar5 = clk_get(uVar11,"sdmmc2mod");
    if ((uVar5 == 0) || (0xfffffffffffff000 < uVar5)) {
      dev_err(*(undefined8 *)*param_1,"Error to get source clock for clk %dHz\n",0);
      return 0xffffffff;
    }
    iVar2 = clk_set_parent(uVar5,uVar4);
    uVar6 = clk_get_rate(uVar4);
    clk_set_rate(uVar5,uVar6 >> 1 & 0x7fffffff);
    clk_put(uVar5);
    if (iVar2 == 0) {
      uVar3 = clk_round_rate(param_1[4],uVar7);
      uVar11 = param_1[4];
      clk_disable(uVar11);
      clk_unprepare(uVar11);
      iVar2 = clk_set_rate(param_1[4],uVar3);
      if (iVar2 == 0) {
        uVar11 = param_1[4];
        iVar2 = clk_prepare(uVar11);
        if (iVar2 == 0) {
          iVar2 = clk_enable(uVar11);
          if (iVar2 == 0) {
            clk_get_rate(uVar4);
            clk_put(uVar4);
            DataSynchronizationBarrier(3,1,0);
            uVar7 = *(uint *)(param_1[2] + 4) & 0xffffff00;
            if ((byte)(*(char *)((long)param_2 + 10) - 7U) < 2) {
              uVar7 = uVar7 | 1;
              *param_2 = uVar3 >> 1;
            }
            else {
              *param_2 = uVar3;
            }
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(param_1[2] + 4) = uVar7;
            local_8 = 0;
            cVar1 = *(char *)((long)param_2 + 9);
            local_18 = 0;
            uStack_10 = 0;
            lVar8 = *(long *)*param_1;
            uVar3 = *param_2;
            if ((lVar8 == 0) || (*(long *)(lVar8 + 0x230) == 0)) {
              dev_err(lVar8,"no dts to parse clk dly,use default\n");
            }
            else {
              if ((int)uVar3 < 0x61a81) {
                lVar9 = 0;
              }
              else if ((int)uVar3 < 0x18cba81) {
                lVar9 = 0x18;
              }
              else {
                uVar7 = (uint)*(byte *)((long)param_2 + 10);
                if ((int)uVar3 < 0x3197501) {
                  if (cVar1 == '\x02') {
                    lVar9 = 0x30;
                    if (uVar7 - 7 < 2) {
                      lVar9 = 0x48;
                    }
                  }
                  else {
                    lVar9 = 0x30;
                    if (cVar1 == '\x03' && uVar7 == 8) {
                      lVar9 = 0x60;
                    }
                  }
                }
                else if ((int)uVar3 < 0x632ea01) {
                  lVar9 = 0x78;
                  if (cVar1 == '\x03' && uVar7 == 10) {
                    lVar9 = 0xa8;
                  }
                }
                else {
                  if (208000000 < (int)uVar3) {
                    dev_err(lVar8,"clk %d is out of range\n");
                    goto LAB_001089e0;
                  }
                  lVar9 = 0x90;
                  if (cVar1 == '\x03' && uVar7 == 10) {
                    lVar9 = 0xc0;
                  }
                }
              }
              lVar9 = param_1[0x5c] + 8 + lVar9;
              iVar2 = of_property_read_variable_u32_array
                                (*(long *)(lVar8 + 0x230),*(undefined8 *)(lVar9 + 8),&local_18,5,0);
              if (-1 < iVar2) {
                *(undefined4 *)(lVar9 + 0x10) = (undefined4)local_18;
                *(undefined4 *)(lVar9 + 0x14) = uStack_10._4_4_;
              }
              DataSynchronizationBarrier(3,1,0);
              DataSynchronizationBarrier(3,2,0);
              lVar8 = param_1[2];
              *(uint *)(lVar8 + 0x5c) =
                   *(uint *)(lVar9 + 0x10) & 3 | *(uint *)(param_1[2] + 0x5c) & 0xfffffffc;
              DataSynchronizationBarrier(3,1,0);
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(param_1[2] + 0x5c) =
                   (*(uint *)(lVar9 + 0x14) & 3) << 4 | *(uint *)(lVar8 + 0x5c) & 0xffffffcf;
            }
LAB_001089e0:
            uVar11 = FUN_00108628(param_1,1);
            return uVar11;
          }
          clk_unprepare(uVar11);
        }
        dev_err(*(undefined8 *)*param_1,"Enable mmc clk err %d\n",iVar2);
      }
      else {
        dev_err(*(undefined8 *)*param_1,"set mclk rate error, rate %dHz\n",uVar3);
        clk_put(uVar4);
      }
    }
    else {
      clk_put(uVar5);
    }
  }
  return 0xffffffff;
}

