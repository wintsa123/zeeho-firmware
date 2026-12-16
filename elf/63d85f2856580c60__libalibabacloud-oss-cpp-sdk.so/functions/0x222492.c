// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018eca0，读写参数对象字段，返回处理结果。
// 名称：FUN_00222492
// 地址：0x222492
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00222492(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_0018eca0(param_1,*(undefined4 *)(param_2 + 0x128),param_3);
  return param_1;
}
