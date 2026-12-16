// 功能：实现 query[abi:cxx11]：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::Url::query_abi_cxx11_、std::__cxx11::string::string，返回处理结果。
// 名称：query[abi:cxx11]
// 地址：0x1da8e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::query[abi:cxx11]() const */

string * AlibabaCloud::OSS::Url::query_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;

  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0x7c));
  return in_r0;
}
