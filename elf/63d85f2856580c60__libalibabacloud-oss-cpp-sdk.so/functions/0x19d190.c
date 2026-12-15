// 功能：析构 ListBucketsResult 对象。
// 名称：~ListBucketsResult
// 地址：0x19d190
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListBucketsResult::~ListBucketsResult() */

ListBucketsResult * __thiscall
AlibabaCloud::OSS::ListBucketsResult::~ListBucketsResult(ListBucketsResult *this)

{
  *(undefined ***)this = &PTR__ListBucketsResult_00272cfc;
  std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::~vector
            ((vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *)
             (this + 0x70));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x38));
  std::__cxx11::string::~string((string *)(this + 0x20));
  OssResult::~OssResult((OssResult *)this);
  return this;
}
