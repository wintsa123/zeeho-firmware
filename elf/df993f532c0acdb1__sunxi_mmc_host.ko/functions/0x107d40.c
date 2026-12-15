// 功能：功能未能确认；可见对 _mcount、clk_get 的调用。
// rea decompile_all
// name: FUN_00107d40
// address: 0x107d40
// body: available
// range: 0x107d40-0x107e9f inclusive
// range: 0x107eac-0x107f5b inclusive
// range: 0x107f60-0x107fcb inclusive
// range: 0x107fd0-0x107fe7 inclusive
// range: 0x107ff8-0x108053 inclusive
// range: 0x108058-0x10809b inclusive
// range: 0x1080a0-0x1080af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00107d40(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  _mcount();
  uVar1 = *param_2;
  if (uVar1 == 0) {
    FUN_00107b70(param_1,param_1 + 2,0,0);
    uVar8 = 0;
  }
  else {
    if (uVar1 < 0x61a81) {
      pcVar11 = "hosc";
      uVar6 = clk_get(*(undefined8 *)*param_1,&DAT_0010f5e8);
    }
    else {
      pcVar11 = "pll_periph";
      uVar6 = clk_get(*(undefined8 *)*param_1,"pll_periph");
    }
    if ((uVar6 == 0) || (0xfffffffffffff000 < uVar6)) {
      dev_err(*(undefined8 *)*param_1,"Error to get source clock %s %ld\n",pcVar11,uVar6);
      uVar8 = 0xffffffff;
    }
    else {
      clk_set_parent(param_1[4],uVar6);
      uVar4 = clk_round_rate(param_1[4],uVar1);
      iVar5 = clk_set_rate(param_1[4],uVar4);
      if (iVar5 == 0) {
        clk_get_rate(uVar6);
        clk_put(uVar6);
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)(param_1[2] + 4) = *(uint *)(param_1[2] + 4) & 0xffffff00;
        local_8 = 0;
        local_18 = 0;
        uStack_10 = 0;
        cVar2 = *(char *)((long)param_2 + 9);
        lVar9 = *(long *)*param_1;
        cVar3 = *(char *)((long)param_2 + 10);
        uVar1 = *param_2;
        if ((lVar9 == 0) || (*(long *)(lVar9 + 0x230) == 0)) {
          dev_err(lVar9,"no dts to parse clk dly,use default\n");
        }
        else {
          if ((int)uVar1 < 0x61a81) {
            lVar10 = 0;
          }
          else if ((int)uVar1 < 0x18cba81) {
            lVar10 = 0x18;
          }
          else if ((int)uVar1 < 0x3197501) {
            lVar10 = 0x48;
            if ((cVar3 != '\a' || cVar2 != '\x02') &&
               (lVar10 = 0x30, cVar3 == '\a' && cVar2 == '\x03')) {
              lVar10 = 0x60;
            }
          }
          else if ((int)uVar1 < 0x632ea01) {
            lVar10 = 0x78;
            if (cVar2 == '\x03' && cVar3 == '\n') {
              lVar10 = 0xa8;
            }
          }
          else {
            if (208000000 < (int)uVar1) {
              dev_err(lVar9,"clk %d is out of range\n");
              goto LAB_00107ef8;
            }
            lVar10 = 0x90;
            if (cVar2 == '\x03' && cVar3 == '\n') {
              lVar10 = 0xc0;
            }
          }
          lVar10 = param_1[0x5c] + 8 + lVar10;
          iVar5 = of_property_read_variable_u32_array
                            (*(long *)(lVar9 + 0x230),*(undefined8 *)(lVar10 + 8),&local_18,5,0);
          if (-1 < iVar5) {
            *(undefined4 *)(lVar10 + 0x10) = (undefined4)local_18;
            *(undefined4 *)(lVar10 + 0x14) = local_8;
          }
          uVar8 = 0xe8000000000707;
          if ((_cpu_hwcaps & 0x10000) != 0) {
            uVar8 = 0xe8000000000f07;
          }
          puVar7 = (uint *)__ioremap((long)((*(int *)(param_1 + 0x3c) + 0x708022) * 4),4,uVar8);
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar7 = (*(uint *)(lVar10 + 0x10) & 7) << 8 | *puVar7 & 0xfffff8ff;
          DataSynchronizationBarrier(3,1,0);
          DataSynchronizationBarrier(3,2,0);
          *puVar7 = (*(uint *)(lVar10 + 0x14) & 7) << 0x14 | *puVar7 & 0xff8fffff;
          __iounmap();
        }
LAB_00107ef8:
        uVar8 = FUN_00107cb0(param_1,1);
        return uVar8;
      }
      dev_err(*(undefined8 *)*param_1,"set mclk rate error, rate %dHz\n",uVar4);
      clk_put(uVar6);
      uVar8 = 0xffffffff;
    }
  }
  return uVar8;
}

