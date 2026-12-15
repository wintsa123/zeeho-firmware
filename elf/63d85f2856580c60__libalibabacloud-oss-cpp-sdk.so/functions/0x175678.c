// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001737b4、FUN_00175872、FUN_001758a4、FUN_0017565e，返回处理结果。
// 名称：FUN_00175678
// 地址：0x175678
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00175678(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_001737b4(param_2);
  FUN_00175872(auStack_10,param_3,uVar1,param_3);
  FUN_001758a4(param_1,auStack_10);
  FUN_0017565e(auStack_10);
  return param_1;
}
