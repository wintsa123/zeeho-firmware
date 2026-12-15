// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e3768、FUN_000e3604，返回处理结果。
// 名称：FUN_000e57ac
// 地址：0xe57ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

byte FUN_000e57ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;

  uVar2 = FUN_000e3768();
  bVar1 = FUN_000e3604(uVar2,param_3);
  return bVar1 ^ 1;
}
