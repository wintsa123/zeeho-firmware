// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055970，操作全局量 DAT_000d9ac4，读写参数对象字段。
// 名称：FUN_000559d0
// 地址：0x559d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000559d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = DAT_000d9ac4;
  *param_1 = *DAT_000d9ac4;
  uVar2 = puVar1[3];
  param_1[1] = puVar1[1];
  param_1[2] = uVar2;
  FUN_00055970(param_2);
  return;
}
