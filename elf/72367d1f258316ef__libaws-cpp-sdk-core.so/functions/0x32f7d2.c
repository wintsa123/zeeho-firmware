// 功能：拷贝返回成员 this+0x48 中保存的 EC2 元数据服务端点字符串
// 名称：GetEndpoint[abi:cxx11]
// 地址：0x32f7d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::EC2MetadataClient::GetEndpoint[abi:cxx11]() const */

string * Aws::Internal::EC2MetadataClient::GetEndpoint_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0x48));
  return in_r0;
}
