// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017f0bc、FUN_00173694、FUN_001736aa、FUN_0017f0d4，返回处理结果。
// 名称：FUN_00172c60
// 地址：0x172c60
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00172c60(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_c [4];

  FUN_0017f0bc(auStack_c);
  uVar1 = FUN_00173694(param_2);
  FUN_001736aa(param_1,auStack_c,uVar1);
  FUN_0017f0d4(auStack_c);
  return param_1;
}
