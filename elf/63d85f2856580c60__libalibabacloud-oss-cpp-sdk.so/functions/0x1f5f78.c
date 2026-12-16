// 功能：构造 InitiateBucketWormRequest 对象。
// 名称：InitiateBucketWormRequest
// 地址：0x1f5f78
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormRequest::InitiateBucketWormRequest(std::__cxx11::string
   const&, unsigned int) */

InitiateBucketWormRequest * __thiscall
AlibabaCloud::OSS::InitiateBucketWormRequest::InitiateBucketWormRequest
          (InitiateBucketWormRequest *this,string *param_1,uint param_2)

{
  OssBucketRequest::OssBucketRequest((OssBucketRequest *)this,param_1);
  *(undefined ***)this = &PTR__InitiateBucketWormRequest_00274368;
  *(uint *)(this + 0x74) = param_2;
  return this;
}
