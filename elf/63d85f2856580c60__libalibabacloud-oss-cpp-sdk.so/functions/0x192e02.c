// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001979ae、FUN_001979de、FUN_001979c6，返回处理结果。
// 名称：FUN_00192e02
// 地址：0x192e02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00192e02(undefined4 param_1)

{
  undefined1 auStack_c [4];

  FUN_001979ae(auStack_c);
  FUN_001979de(param_1,auStack_c);
  FUN_001979c6(auStack_c);
  return param_1;
}
