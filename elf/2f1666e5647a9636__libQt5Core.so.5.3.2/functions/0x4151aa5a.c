// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4151a7e4、FUN_4151c08c、FUN_415177fc、FUN_415155e0，返回处理结果。
// 名称：FUN_4151aa5a
// 地址：0x4151aa5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4151aa5a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FUN_4151a7e4();
  FUN_4151c08c(&uStack_14,uVar1);
  FUN_415177fc(param_1,&uStack_14);
  FUN_415155e0(&uStack_14);
  return param_1;
}
