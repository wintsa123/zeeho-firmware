// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005079c，返回处理结果。
// 名称：FUN_000507d4
// 地址：0x507d4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined8 FUN_000507d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0005079c();
  uVar2 = FUN_0005079c(param_2);
  return CONCAT44(uVar2,uVar1);
}
