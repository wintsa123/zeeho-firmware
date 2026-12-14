// 功能：实现 SimpleItoa[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::SimpleItoa_abi_cxx11_、FastInt64ToBuffer、strlen、std::__cxx11::string::_M_construct<char_const*>，根据条件分支处理，返回处理结果。
// 名称：SimpleItoa[abi:cxx11]
// 地址：0x5e1e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleItoa[abi:cxx11](long long) */

int * google::protobuf::SimpleItoa_abi_cxx11_(longlong param_1)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  undefined4 in_r2;
  char *pcVar3;
  undefined4 in_r3;
  char acStack_38 [36];

  piVar1 = (int *)param_1;
  __s = (char *)FastInt64ToBuffer(CONCAT44(in_r3,in_r2),acStack_38);
  pcVar3 = (char *)0xffffffff;
  *piVar1 = (int)(piVar1 + 2);
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar3 = __s + sVar2;
  }
  std::__cxx11::string::_M_construct<char_const*>(piVar1,__s,pcVar3,0);
  return piVar1;
}
