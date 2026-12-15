// 功能：AWSEndpoint 的 GetURL 实现：从 AWSEndpoint 中返回当前 URL 字符串副本。
// 名称：GetURL[abi:cxx11]
// 地址：0x383664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::AWSEndpoint::GetURL[abi:cxx11]() const */

AWSEndpoint * __thiscall Aws::Endpoint::AWSEndpoint::GetURL_abi_cxx11_(AWSEndpoint *this)

{
  Http::URI::GetURIString_abi_cxx11_(SUB41(this,0));
  return this;
}
