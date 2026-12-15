// 功能：实现 SimpleItoa[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::SimpleItoa_abi_cxx11_、FastUInt64ToBufferLeft、std::__cxx11::string::_M_construct<char*>，返回处理结果。
// 名称：SimpleItoa[abi:cxx11]
// 地址：0x5e274
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleItoa[abi:cxx11](unsigned long long) */

int * google::protobuf::SimpleItoa_abi_cxx11_(ulonglong param_1)

{
  int *piVar1;
  undefined4 uVar2;
  protobuf *in_r2;
  undefined4 in_r3;
  undefined1 auStackY_b0 [128];
  char *in_stack_ffffffd0;

  piVar1 = (int *)param_1;
  uVar2 = FastUInt64ToBufferLeft(in_r2,CONCAT44(in_r3,auStackY_b0 + 0x80),in_stack_ffffffd0);
  *piVar1 = (int)(piVar1 + 2);
  std::__cxx11::string::_M_construct<char*>(piVar1,auStackY_b0 + 0x80,uVar2,0);
  return piVar1;
}
