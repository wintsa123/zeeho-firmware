// 功能：实现 SimpleItoa[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::SimpleItoa_abi_cxx11_、FastUInt32ToBufferLeft、std::__cxx11::string::_M_construct<char*>，返回处理结果。
// 名称：SimpleItoa[abi:cxx11]
// 地址：0x5e248
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleItoa[abi:cxx11](unsigned long) */

protobuf * __thiscall google::protobuf::SimpleItoa_abi_cxx11_(protobuf *this,ulong param_1)

{
  undefined4 uVar1;
  char acStack_30 [36];

  uVar1 = FastUInt32ToBufferLeft(param_1,acStack_30);
  *(protobuf **)this = this + 8;
  std::__cxx11::string::_M_construct<char*>(this,acStack_30,uVar1,0);
  return this;
}
