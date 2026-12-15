// 功能：构造 GetBucketWebsiteResult 对象。
// 名称：GetBucketWebsiteResult
// 地址：0x1efd12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWebsiteResult::GetBucketWebsiteResult(std::shared_ptr<std::iostream >
   const&) */

GetBucketWebsiteResult * __thiscall
AlibabaCloud::OSS::GetBucketWebsiteResult::GetBucketWebsiteResult
          (GetBucketWebsiteResult *this,shared_ptr *param_1)

{
  string asStack_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  allocator<char> aaStack_c [4];

  GetBucketWebsiteResult(this);
  std::__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2>::get
            ((__shared_ptr<std::iostream,(__gnu_cxx::_Lock_policy)2> *)param_1);
  std::istreambuf_iterator<char,std::char_traits<char>>::istreambuf_iterator((istream *)&local_14);
  local_1c = 0;
  local_18 = 0xffffffff;
  std::allocator<char>::allocator();
  std::__cxx11::string::string<std::istreambuf_iterator<char,std::char_traits<char>>,void>
            (asStack_34,local_14,uStack_10,local_1c,local_18,aaStack_c);
  std::allocator<char>::~allocator(aaStack_c);
  operator=(this,asStack_34);
  std::__cxx11::string::~string(asStack_34);
  return this;
}
