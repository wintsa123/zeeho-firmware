// 功能：实现 SimpleDtoa[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::SimpleDtoa_abi_cxx11_、DoubleToBuffer、strlen、std::__cxx11::string::_M_construct<char_const*>，根据条件分支处理，返回处理结果。
// 名称：SimpleDtoa[abi:cxx11]
// 地址：0x5e10c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDtoa[abi:cxx11](double) */

void google::protobuf::SimpleDtoa_abi_cxx11_(double param_1)

{
  int *in_r0;
  char *__s;
  char acStack_30 [36];

  __s = (char *)DoubleToBuffer(param_1,acStack_30);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (char *)0x0) {
    strlen(__s);
  }
  std::__cxx11::string::_M_construct<char_const*>();
  return;
}
