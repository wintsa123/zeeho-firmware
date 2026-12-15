// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 kmem_cache_alloc、FUN_000138c0、mutex_lock、mutex_unlock、queue_work_on，使用字符串 "COUNTRY=%c%c"，并访问全局量 LAB_00014476，根据条件分支处理。
// 名称：FUN_00014344
// 地址：0x14344
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00014344(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  uchar param3;
  int iVar6;
  uchar param4;
  char *local_2c;
  undefined4 local_28;
  char acStack_24 [16];

  if (reg_regdb_size == 0) {
LAB_00014476:
    param3 = *(uchar *)(param_1 + 0x14);
    param4 = *(uchar *)(param_1 + 0x15);
  }
  else {
    param3 = *(uchar *)(param_1 + 0x14);
    param4 = *(uchar *)(param_1 + 0x15);
    iVar2 = 0;
    piVar5 = (int *)reg_regdb;
    do {
      iVar6 = *piVar5;
      iVar2 = iVar2 + 1;
      if (((param_1 != -0x14 && iVar6 != -0xc) && (*(uchar *)(iVar6 + 0xc) == param3)) &&
         (*(uchar *)(iVar6 + 0xd) == param4)) {
        if (iVar6 != 0) {
          puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_0003a210,0x24080c0);
          if (puVar3 == (undefined4 *)0x0) goto LAB_00014476;
          uVar4 = FUN_000138c0(iVar6);
          puVar3[2] = uVar4;
          if ((uVar4 != 0) && (uVar4 < 0xfffff001)) {
            mutex_lock(&DAT_000353a0);
            puVar1 = DAT_000353b0;
            DAT_000353b0 = puVar3;
            *puVar3 = &DAT_000353ac;
            puVar3[1] = puVar1;
            *puVar1 = puVar3;
            mutex_unlock(&DAT_000353a0);
            queue_work_on(1,system_wq,&DAT_000353b4);
            return 1;
          }
          kfree(puVar3);
          param3 = *(uchar *)(param_1 + 0x14);
          param4 = *(uchar *)(param_1 + 0x15);
        }
        break;
      }
      piVar5 = piVar5 + 1;
    } while (reg_regdb_size != iVar2);
  }
  local_2c = acStack_24;
  local_28 = 0;
  snprintf(local_2c,0xc,"COUNTRY=%c%c",param3,param4);
  if ((DAT_00038910 < 0xb) &&
     (iVar2 = kobject_uevent_env(DAT_00038920 + 0x18,2,&local_2c), iVar2 == 0)) {
    queue_delayed_work_on(1,system_power_efficient_wq,&DAT_00035370,0x13b);
    return 1;
  }
  return 0;
}
