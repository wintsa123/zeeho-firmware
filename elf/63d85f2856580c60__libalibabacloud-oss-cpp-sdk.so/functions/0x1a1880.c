// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、std::__cxx11::stringstream::str、std::__cxx11::stringstream::~stringstream，使用字符串 "aliyun-sdk-cpp/"，并访问全局量 DAT_0027c088，返回处理结果。
// 名称：FUN_001a1880
// 地址：0x1a1880
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a1880(undefined4 param_1)

{
  ostream *poVar1;
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  poVar1 = std::operator<<(aoStack_d0,"aliyun-sdk-cpp/");
  poVar1 = std::operator<<(poVar1,"1.9.0");
  poVar1 = std::operator<<(poVar1," (");
  poVar1 = std::operator<<(poVar1,DAT_0027c088);
  std::operator<<(poVar1,")");
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return param_1;
}
