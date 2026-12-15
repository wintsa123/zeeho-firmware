// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_irqsave 的调用。
// rea decompile_all
// name: FUN_00104190
// address: 0x104190
// body: available
// range: 0x104190-0x10434b inclusive
// range: 0x104350-0x10436b inclusive
// range: 0x104370-0x1044f3 inclusive
// range: 0x1044f8-0x104653 inclusive
// range: 0x104658-0x1046df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00104190(undefined8 *param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 local_9;
  undefined4 local_8;
  undefined4 uStack_4;
  
  _mcount();
  lVar5 = (long)param_1 + 0x3c;
  puVar7 = (undefined8 *)*param_1;
  uVar4 = _raw_spin_lock_irqsave(lVar5);
  lVar6 = param_1[0x10];
  plVar1 = (long *)param_1[0x11];
  lVar8 = param_1[0x12];
  _raw_spin_unlock_irqrestore(lVar5,uVar4);
  if (lVar6 != 0) {
    iVar3 = sunxi_check_r1_ready_may_sleep(param_1);
    uVar4 = _raw_spin_lock_irqsave(lVar5);
    if (iVar3 != 0) {
      *(undefined4 *)(*(long *)(lVar6 + 8) + 0x20) = 0xffffff92;
      if (*(long *)(lVar6 + 0x10) != 0) {
        *(undefined4 *)(*(long *)(lVar6 + 0x10) + 0x10) = 0xffffff92;
      }
      if (*(long *)(lVar6 + 0x18) != 0) {
        *(undefined4 *)(*(long *)(lVar6 + 0x18) + 0x20) = 0xffffff92;
      }
    }
    param_1[0x10] = 0;
    sunxi_mmc_uperf_stat(param_1,*(undefined8 *)(lVar6 + 0x10),lVar6,1);
    DataMemoryBarrier(2,2);
    _raw_spin_unlock_irqrestore(lVar5,uVar4);
    FUN_00100c90(puVar7,lVar6);
    return 1;
  }
  if (lVar8 != 0) {
    dev_err(*puVar7,"data error, sending stop command\n");
    FUN_001036b8(param_1,param_1 + 2,*(undefined8 *)(lVar8 + 8),lVar8 + 0x18);
    if (*(uint *)((long)param_1 + 0x1ec) < 0x200) {
      uVar2 = *(uint *)(param_1 + 0x3d);
      uVar4 = gpio_to_desc();
      gpiod_set_raw_value(uVar4,((ulong)uVar2 ^ 4) >> 2 & 1);
    }
    FUN_00100488(param_1);
    FUN_001005b0(param_1,0);
    FUN_001005b0(param_1,1);
    FUN_00100358(param_1);
    _dev_info(*(undefined8 *)*param_1,"reset:host reset and recover finish\n");
    iVar3 = (*(code *)param_1[0x38])(param_1,1);
    if (iVar3 != 0) {
      dev_err(*puVar7,"reset:update clk failed %s %d\n","sunxi_mmc_handle_do_bottom_half",0x372);
    }
    uVar4 = _raw_spin_lock_irqsave(lVar5);
    param_1[0x12] = 0;
    DataMemoryBarrier(2,2);
    _raw_spin_unlock_irqrestore(lVar5,uVar4);
    FUN_00100c90(puVar7,lVar8);
    return 1;
  }
  if (plVar1 == (long *)0x0) {
    dev_err(*(undefined8 *)*param_1,"no request in bottom halfhalf\n");
    return 1;
  }
  local_9 = 0;
  local_8 = 0;
  uStack_4 = 0;
  lVar8 = plVar1[2];
  lVar6 = *plVar1;
  if ((lVar6 == 0) || (param_1[0x5d] != 0)) {
    lVar6 = plVar1[1];
  }
  _dev_info(*(undefined8 *)*param_1,"*****retry:start*****\n");
  if (lVar8 != 0) {
    FUN_001036b8(param_1,param_1 + 2,plVar1[1],plVar1 + 3);
  }
  iVar3 = mmc_gpio_get_cd(puVar7);
  if (iVar3 == 0) {
    dev_err(*puVar7,"retry:no device\n");
    uVar4 = _raw_spin_lock_irqsave(lVar5);
    FUN_00100488(param_1);
    _raw_spin_unlock_irqrestore(lVar5,uVar4);
    FUN_001005b0(param_1,0);
    FUN_001005b0(param_1,1);
    FUN_00100358(param_1);
    iVar3 = (*(code *)param_1[0x38])(param_1,1);
    dev_err(*(undefined8 *)*param_1,"no device retry:recover ck\n");
    if (iVar3 != 0) {
      dev_err(*puVar7,"retry:update clk failed %s %d\n","sunxi_mmc_handle_do_bottom_half",0x3a3);
    }
    goto LAB_0010456c;
  }
  iVar3 = sunxi_mmc_check_r1_ready(puVar7,1000);
  if (iVar3 != 0) {
    dev_err(*(undefined8 *)*param_1,"retry:busy timeout\n");
  }
  uVar4 = _raw_spin_lock_irqsave(lVar5);
  FUN_00100488(param_1);
  _raw_spin_unlock_irqrestore(lVar5,uVar4);
  FUN_001005b0(param_1,0);
  FUN_001005b0(param_1,1);
  FUN_00100358(param_1);
  if ((code *)param_1[0x3f] == (code *)0x0) {
    if (6 < *(uint *)(param_1 + 0x3e)) {
      dev_err(*puVar7,"retry:over default retry times\n");
      goto LAB_00104610;
    }
  }
  else {
    iVar3 = (*(code *)param_1[0x3f])
                      (param_1,0,*(undefined4 *)(param_1 + 0x3e),
                       *(undefined4 *)((long)param_1 + 500),0);
    if (iVar3 != 0) {
      dev_err(*puVar7,"retry:set phase failed or over retry times\n");
LAB_00104610:
      iVar3 = (*(code *)param_1[0x38])(param_1,1);
      if (iVar3 != 0) {
        dev_err(*puVar7,"retry:update clk failed %s %d\n","sunxi_mmc_handle_do_bottom_half",0x3f0);
      }
      goto LAB_0010456c;
    }
  }
  iVar3 = (*(code *)param_1[0x38])(param_1,1);
  if (iVar3 == 0) {
    if (lVar8 == 0) {
      FUN_001001d0(puVar7,lVar6,&uStack_4,&local_8,&local_9);
    }
    else {
      iVar3 = FUN_001038a0(param_1,*(undefined4 *)((long)param_1 + 0x4c),lVar8,2);
      if (iVar3 < 0) {
        dev_err(*puVar7,"map DMA failed\n");
        goto LAB_0010456c;
      }
      FUN_001001d0(puVar7,lVar6,&uStack_4,&local_8,&local_9);
      FUN_001033a8(param_1,puVar7,lVar8);
    }
    uVar4 = _raw_spin_lock_irqsave(lVar5);
    *(undefined1 *)(param_1 + 0xc) = local_9;
    *(int *)(param_1 + 0x3e) = *(int *)(param_1 + 0x3e) + 1;
    param_1[0xf] = plVar1;
    param_1[0x11] = 0;
    *(undefined4 *)((long)param_1 + 500) = 0;
    FUN_00100cd8(param_1,lVar6 + 4,uStack_4,local_8);
    _dev_info(*(undefined8 *)*param_1,"*****retry:re-send cmd*****\n");
    DataMemoryBarrier(2,2);
    _raw_spin_unlock_irqrestore(lVar5,uVar4);
    return 1;
  }
  dev_err(*puVar7,"retry:update clk failed %s %d\n","sunxi_mmc_handle_do_bottom_half",0x3d1);
LAB_0010456c:
  dev_err(*(undefined8 *)*param_1,"retry:give up\n");
  uVar4 = _raw_spin_lock_irqsave(lVar5);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)((long)param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined4 *)((long)param_1 + 0x20c) = 0;
  *(undefined4 *)(lVar6 + 0x20) = 0xffffff92;
  if (*plVar1 != 0) {
    *(undefined4 *)(plVar1[1] + 0x20) = 0xffffff92;
  }
  if (lVar8 != 0) {
    *(undefined4 *)(lVar8 + 0x10) = 0xffffff92;
  }
  if (plVar1[3] != 0) {
    *(undefined4 *)(plVar1[3] + 0x20) = 0xffffff92;
  }
  DataMemoryBarrier(2,2);
  _raw_spin_unlock_irqrestore(lVar5,uVar4);
  FUN_00100c90(*param_1,plVar1);
  return 1;
}

