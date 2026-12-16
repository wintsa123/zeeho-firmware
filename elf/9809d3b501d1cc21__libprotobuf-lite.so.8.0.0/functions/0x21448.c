// 功能：实现 SerializePartialAsString[abi:cxx11]：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializePartialAsString_abi_cxx11_、AppendPartialToString，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：SerializePartialAsString[abi:cxx11]
// 地址：0x21448
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializePartialAsString[abi:cxx11]() const */

void google::protobuf::MessageLite::SerializePartialAsString_abi_cxx11_(void)

{
  string *in_r0;
  int iVar1;
  MessageLite *in_r1;

  *(string **)in_r0 = in_r0 + 8;
  *(undefined4 *)(in_r0 + 4) = 0;
  in_r0[8] = (string)0x0;
  iVar1 = AppendPartialToString(in_r1,in_r0);
  if (iVar1 == 0) {
    *(undefined4 *)(in_r0 + 4) = 0;
    **(undefined1 **)in_r0 = 0;
  }
  return;
}
