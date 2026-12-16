// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021f87a、FUN_0021f91a、FUN_0021f8b2、FUN_0021f954，返回处理结果。
// 名称：FUN_0022014a
// 地址：0x22014a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022014a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  uVar1 = FUN_0021f87a(param_1);
  uVar2 = FUN_0021f87a(local_18);
  uVar3 = FUN_0021f91a(local_1c);
  uVar1 = FUN_0021f8b2(uVar1,uVar2,uVar3);
  uVar1 = FUN_0021f954(&local_1c,uVar1);
  return uVar1;
}
