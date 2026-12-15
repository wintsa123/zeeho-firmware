// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::clear、FUN_001c3080、FUN_001c2f60、FUN_001c2706、FUN_001c31ce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001c266c
// 地址：0x1c266c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c266c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_3;
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 2;
  std::__cxx11::string::clear();
  FUN_001c3080(param_1,param_2);
  if ((*(byte *)(param_1 + 0x94) & 3) >> 1 != 1) {
    FUN_001c2f60(param_1);
  }
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 2;
  FUN_001c2706(param_1,param_2);
  FUN_001c31ce(param_1,param_2);
  std::operator<<(*(ostream **)(param_1 + 4),(string *)(param_1 + 0x7c));
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}
