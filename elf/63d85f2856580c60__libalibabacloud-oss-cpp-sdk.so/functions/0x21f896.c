// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021ea84，返回处理结果。
// 名称：FUN_0021f896
// 地址：0x21f896
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f896(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 local_c;

  local_c = param_1;
  puVar1 = (undefined4 *)FUN_0021ea84(&local_c);
  return *puVar1;
}
