// 功能：功能未能确认；可见对 _mcount、_dev_info 的调用。
// rea decompile_all
// name: FUN_00102db0
// address: 0x102db0
// body: available
// range: 0x102db0-0x102e83 inclusive
// range: 0x102e88-0x10300b inclusive
// range: 0x103010-0x10306b inclusive
// range: 0x103070-0x103093 inclusive
// range: 0x103098-0x1031c3 inclusive
// range: 0x1031c8-0x10324b inclusive
// range: 0x103258-0x10325b inclusive
// range: 0x103260-0x103263 inclusive
// range: 0x103268-0x103283 inclusive
// range: 0x103288-0x10334b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102db0(undefined8 *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  _mcount();
  if (2 < *(byte *)((long)param_2 + 6)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x103264);
    (*pcVar4)();
  }
  if (3 < *(byte *)(param_2 + 2)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10324c);
    (*pcVar4)();
  }
  if (10 < *(byte *)((long)param_2 + 10)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x10325c);
    (*pcVar4)();
  }
  _dev_info(*param_1,"sdc set ios:clk %dHz bm %s pm %s vdd %d width %d timing %s dt %s\n",*param_2,
            (&PTR_DAT_0010b738)[(int)(uint)*(byte *)((long)param_2 + 6)],
            (&PTR_DAT_0010b718)[(int)(uint)*(byte *)(param_2 + 2)],(short)param_2[1],
            1 << (ulong)(*(byte *)((long)param_2 + 9) & 0x1f),
            (&PTR_s_LEGACY_SDR12__0010b6c0)[(int)(uint)*(byte *)((long)param_2 + 10)],
            (&PTR_DAT_0010b750)[*(byte *)(param_2 + 3)]);
  if ((char)param_2[2] == '\0') {
    if (*(int *)((long)param_1 + 0x79c) == 0) {
      cVar3 = *(char *)((long)param_2 + 9);
      if (cVar3 == '\x02') goto LAB_00103098;
      if (cVar3 == '\x03') goto LAB_00103010;
      if (cVar3 != '\0') {
        return;
      }
    }
    else {
      if (*(int *)((long)param_1 + 0x8e4) != 0) goto LAB_00102ff0;
      disable_irq(*(undefined4 *)(param_1 + 0xe8));
      FUN_001015d8(param_1 + 0xe0,param_1 + 0xe2);
      uVar10 = param_1[0xe4];
      clk_disable(uVar10);
      clk_unprepare(uVar10);
      uVar10 = param_1[0xe3];
      clk_disable(uVar10);
      clk_unprepare(uVar10);
      uVar9 = param_1[0xe5];
      if (uVar9 < 0xfffffffffffff001) {
        clk_disable(uVar9);
        clk_unprepare(uVar9);
      }
      if (((ulong)param_1[0xf7] < 0xfffffffffffff001) &&
         (iVar5 = pinctrl_select_state(param_1[0xf5]), iVar5 != 0)) {
LAB_001032c8:
        dev_err(*param_1,"could not set sleep pins\n");
        return;
      }
      if (*(uint *)((long)param_1 + 0x8ec) < 0x200) {
        uVar1 = *(uint *)(param_1 + 0x11d);
        uVar10 = gpio_to_desc();
        gpiod_set_raw_value(uVar10,((ulong)uVar1 ^ 4) >> 2 & 1);
        msleep(*(undefined4 *)(param_1 + 0xf4));
      }
      if (((ulong)param_1[0xf8] < 0xfffffffffffff001) &&
         (iVar5 = pinctrl_select_state(param_1[0xf5]), iVar5 != 0)) {
        dev_err(*param_1,"could not set uart_jtag pins\n");
        return;
      }
      if (((ulong)param_1[0x96] < 0xfffffffffffff001) && (iVar5 = regulator_disable(), iVar5 != 0))
      {
        dev_err(*param_1,"Could not disable vqmmc18sw\n");
        return;
      }
      if (((ulong)param_1[0x95] < 0xfffffffffffff001) && (iVar5 = regulator_disable(), iVar5 != 0))
      {
        dev_err(*param_1,"Could not disable vqmmc33sw\n");
        return;
      }
      if (((ulong)param_1[0x91] < 0xfffffffffffff001) && (iVar5 = regulator_disable(), iVar5 != 0))
      {
        dev_err(*param_1,"Could not disable vqmmc\n");
        return;
      }
      if (((ulong)param_1[0x90] < 0xfffffffffffff001) &&
         (iVar5 = mmc_regulator_set_ocr(param_1,param_1[0x90],0), iVar5 != 0)) {
        return;
      }
      *(undefined4 *)((long)param_1 + 0x79c) = 0;
      cVar3 = *(char *)((long)param_2 + 9);
      if (cVar3 == '\x02') goto LAB_00103098;
      if (cVar3 == '\x03') goto LAB_00103010;
      if (cVar3 != '\0') goto LAB_00103034;
    }
LAB_00102e70:
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(param_1[0xe2] + 0xc) = 0;
LAB_00103024:
    if (*(int *)((long)param_1 + 0x79c) == 0) goto LAB_00103034;
LAB_0010302c:
    if (*param_2 == 0) {
LAB_00103034:
      if (((char)param_2[2] != '\0') && ((code *)param_1[0xe6] != (code *)0x0)) {
        uVar6 = (*(code *)param_1[0xe6])(param_1 + 0xe0,param_2);
        *(undefined4 *)(param_1 + 0xf3) = uVar6;
      }
      return;
    }
    uVar10 = param_1[0xe4];
    clk_disable(uVar10);
    clk_unprepare(uVar10);
    DataSynchronizationBarrier(3,1,0);
    uVar1 = *(uint *)param_1[0xe2] & 0xfffffbff;
    if ((byte)(*(char *)((long)param_2 + 10) - 7U) < 2) {
      uVar1 = *(uint *)param_1[0xe2] | 0x400;
    }
    DataSynchronizationBarrier(3,2,0);
    *(uint *)param_1[0xe2] = uVar1;
    uVar10 = param_1[0xe4];
    auVar11 = clk_prepare(uVar10);
    uVar9 = auVar11._0_8_ & 0xffffffff;
    if (auVar11._0_4_ != 0) goto LAB_00103224;
    uVar9 = clk_enable(uVar10,auVar11._8_8_,uVar9);
    if ((int)uVar9 == 0) goto LAB_00103034;
  }
  else {
    if ((char)param_2[2] != '\x01') {
      cVar3 = *(char *)((long)param_2 + 9);
      if (cVar3 == '\x02') {
LAB_00103098:
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(param_1[0xe2] + 0xc) = 1;
      }
      else if (cVar3 == '\x03') {
LAB_00103010:
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(param_1[0xe2] + 0xc) = 2;
      }
      else if (cVar3 == '\0') goto LAB_00102e70;
      goto LAB_00103024;
    }
    if (*(int *)((long)param_1 + 0x79c) != 0) {
LAB_00102ff0:
      cVar3 = *(char *)((long)param_2 + 9);
      if (cVar3 == '\x02') goto LAB_00103098;
      if (cVar3 == '\x03') goto LAB_00103010;
      if (cVar3 == '\0') goto LAB_00102e70;
      goto LAB_0010302c;
    }
    if (((ulong)param_1[0x90] < 0xfffffffffffff001) &&
       (iVar5 = mmc_regulator_set_ocr(param_1,param_1[0x90],(short)param_2[1]), iVar5 != 0)) {
      return;
    }
    if ((ulong)param_1[0x91] < 0xfffffffffffff001) {
      regulator_enable();
    }
    if ((ulong)param_1[0x95] < 0xfffffffffffff001) {
      regulator_enable();
    }
    if ((ulong)param_1[0x96] < 0xfffffffffffff001) {
      regulator_enable();
    }
    uVar1 = *(uint *)((long)param_1 + 0x8ec);
    if (uVar1 < 0x200) {
      if ((ulong)param_1[0xf7] < 0xfffffffffffff001) {
        iVar5 = pinctrl_select_state(param_1[0xf5]);
        if (iVar5 != 0) goto LAB_001032c8;
        uVar1 = *(uint *)((long)param_1 + 0x8ec);
      }
      uVar2 = *(uint *)(param_1 + 0x11d);
      uVar10 = gpio_to_desc(uVar1);
      gpiod_set_raw_value(uVar10,((ulong)uVar2 ^ 4) >> 2 & 1);
      msleep(*(undefined4 *)(param_1 + 0xf4));
      uVar1 = *(uint *)(param_1 + 0x11d);
      uVar10 = gpio_to_desc(*(undefined4 *)((long)param_1 + 0x8ec));
      gpiod_set_raw_value(uVar10,uVar1 >> 2 & 1);
      msleep(1);
    }
    if (((ulong)param_1[0xf6] < 0xfffffffffffff001) &&
       (iVar5 = pinctrl_select_state(param_1[0xf5]), iVar5 != 0)) {
      dev_err(*param_1,"could not set default pins\n");
      return;
    }
    uVar9 = param_1[0xe5];
    if (uVar9 < 0xfffffffffffff001) {
      auVar11 = clk_prepare(uVar9);
      uVar8 = auVar11._0_8_ & 0xffffffff;
      if (auVar11._0_4_ != 0) {
LAB_00102f78:
        dev_err(*param_1,"reset err %d\n",uVar8);
        return;
      }
      uVar7 = clk_enable(uVar9,auVar11._8_8_,uVar8);
      uVar8 = uVar7 & 0xffffffff;
      if ((int)uVar7 != 0) {
        clk_unprepare(uVar9);
        goto LAB_00102f78;
      }
    }
    uVar10 = param_1[0xe3];
    auVar11 = clk_prepare(uVar10);
    uVar9 = auVar11._0_8_ & 0xffffffff;
    if (auVar11._0_4_ != 0) {
LAB_00103274:
      dev_err(*param_1,"Enable ahb clk err %d\n",uVar9);
      return;
    }
    uVar8 = clk_enable(uVar10,auVar11._8_8_,uVar9);
    uVar9 = uVar8 & 0xffffffff;
    if ((int)uVar8 != 0) {
      clk_unprepare(uVar10);
      goto LAB_00103274;
    }
    uVar10 = param_1[0xe4];
    auVar11 = clk_prepare(uVar10);
    uVar9 = auVar11._0_8_ & 0xffffffff;
    if (auVar11._0_4_ != 0) goto LAB_00103224;
    uVar9 = clk_enable(uVar10,auVar11._8_8_,uVar9);
    if ((int)uVar9 == 0) {
      iVar5 = FUN_00102c68(param_1);
      *(int *)(param_1 + 0xf3) = iVar5;
      if (iVar5 != 0) {
        return;
      }
      enable_irq(*(undefined4 *)(param_1 + 0xe8));
      *(undefined4 *)((long)param_1 + 0x79c) = 1;
      goto LAB_00102ff0;
    }
  }
  uVar9 = uVar9 & 0xffffffff;
  clk_unprepare(uVar10);
LAB_00103224:
  dev_err(*param_1,"Enable mmc clk err %d\n",uVar9);
  return;
}

