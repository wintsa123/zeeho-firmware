// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001919e0
// 地址：0x1919e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001919e0(int param_1,shared_ptr *param_2)

{
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(param_1 + 0x1c),param_2);
  return;
}
