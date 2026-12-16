// 功能：实现 spsdc_set_ios：设置、写入或发送数据；调用 mutex_lock、printk、pm_runtime_force_resume、pm_runtime_enable、FUN_000115b0，使用字符串 "SPSDC [DEBUG] set MMC_POWER_UP "，并访问全局量 LAB_0001167e，根据条件分支处理。
// 名称：spsdc_set_ios
// 地址：0x1163c
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

void spsdc_set_ios(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *unaff_r9;

  iVar7 = param_1 + 0x288;
  mutex_lock(iVar7);
  uVar6 = (uint)*(byte *)(param_2 + 2);
  if (*(uint *)(param_1 + 700) == uVar6) goto LAB_0001167e;
  iVar8 = **(int **)(param_1 + 0x2a8);
  if (uVar6 == 1) {
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] set MMC_POWER_UP\n");
    }
    pm_runtime_force_resume(iVar8);
    if ((*(byte *)(iVar8 + 0x98) & 7) == 0) {
LAB_000117f2:
      uVar6 = (uint)*(byte *)(param_2 + 2);
    }
    else {
      pm_runtime_enable(iVar8);
      uVar6 = (uint)*(byte *)(param_2 + 2);
    }
  }
  else if (uVar6 == 2) {
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] set MMC_POWER_ON\n");
    }
    FUN_000115b0(param_1 + 0x280);
    uVar6 = (uint)*(byte *)(param_2 + 2);
  }
  else if (uVar6 == 0) {
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] set MMC_POWER_OFF\n");
    }
    pm_runtime_force_suspend(iVar8);
    if ((*(byte *)(iVar8 + 0x98) & 7) == 0) {
      __pm_runtime_disable(iVar8,1);
    }
    goto LAB_000117f2;
  }
  *(uint *)(param_1 + 700) = uVar6;
  uVar6 = (uint)*(byte *)(param_2 + 2);
LAB_0001167e:
  if (uVar6 == 0) {
    mutex_unlock(iVar7);
    return;
  }
  iVar8 = *param_2;
  iVar5 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x14c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x150);
  uVar6 = *(uint *)(*(int *)(param_1 + 0x280) + 0xc4);
  DataSynchronizationBarrier(0xf);
  iVar1 = sp_clk_get(0x13);
  if (iVar8 < iVar5) {
    iVar8 = iVar5;
  }
  if (iVar3 <= iVar8) {
    iVar8 = iVar3;
  }
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] set bus clock to %d\n",iVar8);
  }
  iVar1 = __aeabi_uidiv(iVar8 + -1 + iVar1,iVar8);
  uVar2 = iVar1 - 1;
  if (0xfff < uVar2) {
    if (_LANCHOR0 < 2) {
      uVar2 = 0xfff;
    }
    else {
      printk("SPSDC [WARNING] clock %d is too low to be set!\n",iVar8);
      uVar2 = 0xfff;
    }
  }
  DataSynchronizationBarrier(0xe);
  iVar1 = *(int *)(param_1 + 0x280);
  *(uint *)(iVar1 + 0xc4) = uVar6 & 0xfffff000 | uVar2;
  *(uint *)(param_1 + 0x2b4) = (uint)(iVar8 < 0x17d7841);
  uVar2 = *(uint *)(iVar1 + 0xdc);
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xf);
  uVar6 = (*(uint *)(*(int *)(param_1 + 0x280) + 0xc4) & 0xfff) + 1;
  if (uVar6 < 0xe) {
    iVar8 = (int)uVar6 >> 1;
  }
  else {
    iVar8 = 7;
  }
  if (*(byte *)((int)param_2 + 10) == 0) {
    uVar2 = uVar2 & 0xfffff7ff;
    unaff_r9 = "legacy";
  }
  else if (*(byte *)((int)param_2 + 10) - 1 < 2) {
    unaff_r9 = "hs";
    uVar2 = uVar2 & 0xffff87ff | iVar8 << 0xc | 0x800;
  }
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] set bus timing to %s\n",unaff_r9);
  }
  DataSynchronizationBarrier(0xe);
  iVar8 = *(int *)(param_1 + 0x280);
  *(uint *)(iVar8 + 0xdc) = uVar2;
  DataSynchronizationBarrier(0xf);
  uVar6 = *(uint *)(iVar8 + 0xc4) & 0xfffbefff;
  if (*(char *)((int)param_2 + 9) == '\x02') {
    uVar6 = uVar6 | 0x1000;
    uVar4 = 4;
  }
  else if (*(char *)((int)param_2 + 9) == '\x03') {
    uVar6 = uVar6 | 0x40000;
    uVar4 = 8;
  }
  else {
    uVar4 = 1;
  }
  if (2 < _LANCHOR0) {
    printk("SPSDC [INFO] set bus width to %d bit(s)\n",uVar4);
  }
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 0xc4) = uVar6;
  FUN_000108e8(param_1 + 0x280,*(undefined4 *)(param_1 + 0x284));
  mutex_unlock(iVar7);
  return;
}
