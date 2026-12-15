// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c761a，读写参数对象字段，返回处理结果。
// 名称：FUN_001c57ec
// 地址：0x1c57ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c57ec(int *param_1,undefined4 param_2)

{
  undefined4 local_10;
  int local_c;

  local_c = *param_1;
  *param_1 = local_c + 4;
  FUN_001c761a(&local_10,&local_c,&local_c,&local_10,param_2);
  return local_10;
}
