// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d4da、FUN_0002d3fc、FUN_0002d436、FUN_0002d45a、FUN_0002d592，操作全局量 DAT_000e4c84，根据条件分支处理。
// 名称：FUN_0002d5ca
// 地址：0x2d5ca
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined *
FUN_0002d5ca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined *param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_d8 [208];

  if (param_6 == (undefined *)0x0) {
    param_6 = &DAT_000e4c84;
  }
  FUN_0002d4da(auStack_d8);
  iVar1 = FUN_0002d3fc(auStack_d8,param_2,param_3,param_1);
  if (((iVar1 == 0) || (iVar1 = FUN_0002d436(auStack_d8,param_4,param_5), iVar1 == 0)) ||
     (iVar1 = FUN_0002d45a(auStack_d8,param_6,param_7), iVar1 == 0)) {
    param_6 = (undefined *)0x0;
  }
  else {
    FUN_0002d592(auStack_d8);
  }
  return param_6;
}
