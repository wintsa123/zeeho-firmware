// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ea58、FUN_000732e8、FUN_00073314，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00073340
// 地址：0x73340
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00073340(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined8 uVar1;

  if ((*(int *)(DAT_000d9a80 + 0x34) == 0) ||
     (uVar1 = FUN_0009ea58(), param_2 = (undefined4)((ulonglong)uVar1 >> 0x20),
     param_3 = extraout_r2, (int)uVar1 != 0)) {
    FUN_000732e8(0x20303535,param_2,param_3,param_4);
    return;
  }
  FUN_00073314(0x20303532,param_2,extraout_r2,param_4);
  return;
}
