// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000205ac、FUN_00020448，返回处理结果。
// 名称：FUN_000225f0
// 地址：0x225f0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

byte FUN_000225f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;

  uVar2 = FUN_000205ac();
  bVar1 = FUN_00020448(uVar2,param_3);
  return bVar1 ^ 1;
}
