// 功能：调用 OssRequest::bucket_abi_cxx11_ 并返回其结果。
// 名称：Bucket[abi:cxx11]
// 地址：0x19dc72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::Bucket[abi:cxx11]() const */

undefined4 __thiscall AlibabaCloud::OSS::OssObjectRequest::Bucket_abi_cxx11_(OssObjectRequest *this)

{
  undefined4 uVar1;

  uVar1 = OssRequest::bucket_abi_cxx11_((OssRequest *)this);
  return uVar1;
}
