// 功能：实现 SimpleFtoa[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::SimpleFtoa_abi_cxx11_、FloatToBuffer、strlen、std::__cxx11::string::_M_construct<char_const*>，根据条件分支处理，返回处理结果。
// 名称：SimpleFtoa[abi:cxx11]
// 地址：0x5e1b0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleFtoa[abi:cxx11](float) */

protobuf * __thiscall google::protobuf::SimpleFtoa_abi_cxx11_(protobuf *this,float param_1)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  char acStack_28 [28];

  __s = (char *)FloatToBuffer(param_1,acStack_28);
  pcVar2 = (char *)0xffffffff;
  *(protobuf **)this = this + 8;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    pcVar2 = __s + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(this,__s,pcVar2,0);
  return this;
}
