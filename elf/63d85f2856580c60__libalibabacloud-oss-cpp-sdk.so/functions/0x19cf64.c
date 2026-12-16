// 功能：析构 GetBucketRefererResult 对象。
// 名称：~GetBucketRefererResult
// 地址：0x19cf64
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererResult::~GetBucketRefererResult() */

GetBucketRefererResult * __thiscall
AlibabaCloud::OSS::GetBucketRefererResult::~GetBucketRefererResult(GetBucketRefererResult *this)

{
  *(undefined ***)this = &PTR__GetBucketRefererResult_00272cac;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
