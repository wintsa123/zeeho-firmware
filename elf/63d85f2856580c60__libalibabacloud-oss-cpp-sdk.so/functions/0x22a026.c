// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，操作全局量 DAT_0027c350，包含循环遍历，返回处理结果。
// 名称：FUN_0022a026
// 地址：0x22a026
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022a026(undefined4 param_1,int param_2,uint param_3)

{
  ostream *poVar1;
  stringstream asStack_dc [8];
  ostream aoStack_d4 [200];
  uint local_c;

  std::__cxx11::stringstream::stringstream(asStack_dc);
  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    poVar1 = std::operator<<(aoStack_d4,
                             (&DAT_0027c350)[(int)(uint)*(byte *)(local_c + param_2) >> 4]);
    std::operator<<(poVar1,(&DAT_0027c350)[*(byte *)(local_c + param_2) & 0xf]);
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_dc);
  return param_1;
}
