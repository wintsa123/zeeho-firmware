// 功能：调用 operator_new 分配对象存储空间。
// 名称：New[abi:cxx11]
// 地址：0x21b54
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::StringTypeHandlerBase::New[abi:cxx11]() */

void google::protobuf::internal::StringTypeHandlerBase::New_abi_cxx11_(void)

{
  int *piVar1;

  piVar1 = operator_new(0x18);
  *(undefined1 *)(piVar1 + 2) = 0;
  *piVar1 = (int)(piVar1 + 2);
  piVar1[1] = 0;
  return;
}
