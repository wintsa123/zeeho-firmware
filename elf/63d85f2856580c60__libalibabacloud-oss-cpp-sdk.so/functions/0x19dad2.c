// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssRequest::payload_abi_cxx11_、allocator、std::__cxx11::string::string，返回处理结果。
// 名称：payload[abi:cxx11]
// 地址：0x19dad2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssRequest::payload[abi:cxx11]() const */

OssRequest * __thiscall AlibabaCloud::OSS::OssRequest::payload_abi_cxx11_(OssRequest *this)

{
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
