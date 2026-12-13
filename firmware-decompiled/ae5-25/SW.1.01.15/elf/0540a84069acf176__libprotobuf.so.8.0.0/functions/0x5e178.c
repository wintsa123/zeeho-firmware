// 功能：功能未能确认；可见对 FastInt32ToBuffer、strlen 的调用。
// 名称：SimpleItoa[abi:cxx11]
// 地址：0x5e178
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleItoa[abi:cxx11](long) */

protobuf * __thiscall google::protobuf::SimpleItoa_abi_cxx11_(protobuf *this,long param_1)

{
  char *__s;
  size_t sVar1;
  char *pcVar2;
  char acStack_30 [36];

  __s = (char *)FastInt32ToBuffer(param_1,acStack_30);
  pcVar2 = (char *)0xffffffff;
  *(protobuf **)this = this + 8;
  if (__s != (char *)0x0) {
    sVar1 = strlen(__s);
    pcVar2 = __s + sVar1;
  }
  std::__cxx11::string::_M_construct<char_const*>(this,__s,pcVar2,0);
  return this;
}
