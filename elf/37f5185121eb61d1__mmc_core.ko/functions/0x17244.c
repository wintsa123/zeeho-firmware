// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000171b8、mmc_set_bus_width、mmc_app_set_bus_width，操作全局量 LAB_00017280，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017244
// 地址：0x17244
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint FUN_00017244(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_1[0x52] == 2) {
    uVar1 = FUN_000171b8();
    if ((int)uVar1 < 1) {
      return uVar1;
    }
LAB_00017280:
    mmc_set_bus_width(*param_1,2);
    return 0;
  }
  uVar1 = 0;
  if ((((*(uint *)(*param_1 + 0x174) & 1) != 0) &&
      (uVar1 = *(byte *)((int)param_1 + 0x2ba) & 4, (*(byte *)((int)param_1 + 0x2ba) & 4) != 0)) &&
     (uVar1 = mmc_app_set_bus_width(param_1,2,param_3,*param_1,param_4), uVar1 == 0)) {
    uVar1 = FUN_000171b8(param_1);
    if (0 < (int)uVar1) goto LAB_00017280;
    mmc_app_set_bus_width(param_1,0);
  }
  return uVar1;
}
