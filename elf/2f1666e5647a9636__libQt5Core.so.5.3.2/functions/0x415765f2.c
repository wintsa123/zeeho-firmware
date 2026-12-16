// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573570、FUN_415772c4、FUN_4154ead6，返回处理结果。
// 名称：FUN_415765f2
// 地址：0x415765f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415765f2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_20 [20];

  FUN_41573570(auStack_20);
  uVar1 = FUN_415772c4(auStack_20,param_3);
  FUN_4154ead6(auStack_20);
  return uVar1;
}
