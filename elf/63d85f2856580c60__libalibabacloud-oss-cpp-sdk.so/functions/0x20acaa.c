// 功能：SetBucketCorsRequest：设置 CORSRules。
// 名称：setCORSRules
// 地址：0x20acaa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketCorsRequest::setCORSRules(std::__cxx11::list<AlibabaCloud::OSS::CORSRule,
   std::allocator<AlibabaCloud::OSS::CORSRule> > const&) */

void __thiscall
AlibabaCloud::OSS::SetBucketCorsRequest::setCORSRules(SetBucketCorsRequest *this,list *param_1)

{
  std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
  operator=((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
            (this + 0x74),param_1);
  return;
}
