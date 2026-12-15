// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4102992c、DAT_41029928。
// 名称：FUN_41010f48
// 地址：0x41010f48
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41010f48(undefined4 param_1,code *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = DAT_4102992c;
  uVar1 = DAT_41029928;
  DAT_41029928 = 0;
  DAT_4102992c = param_1;
  (*param_2)(param_3);
  DAT_41029928 = uVar1;
  DAT_4102992c = uVar2;
  return;
}
