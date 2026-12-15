// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssResponse::payload_abi_cxx11_、std::__cxx11::string::string，返回处理结果。
// 名称：payload[abi:cxx11]
// 地址：0x19ecf2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssResponse::payload[abi:cxx11]() const */

string * AlibabaCloud::OSS::OssResponse::payload_abi_cxx11_(void)

{
  string *in_r0;
  string *in_r1;

  std::__cxx11::string::string(in_r0,in_r1);
  return in_r0;
}
