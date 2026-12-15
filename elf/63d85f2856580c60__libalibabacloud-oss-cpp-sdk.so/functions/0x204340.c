// 功能：构造 ObjectCallbackBuilder 对象。
// 名称：ObjectCallbackBuilder
// 地址：0x204340
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ObjectCallbackBuilder::ObjectCallbackBuilder(std::__cxx11::string const&,
   std::__cxx11::string const&) */

ObjectCallbackBuilder * __thiscall
AlibabaCloud::OSS::ObjectCallbackBuilder::ObjectCallbackBuilder
          (ObjectCallbackBuilder *this,string *param_1,string *param_2)

{
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  ObjectCallbackBuilder(this,param_1,param_2,asStack_24,0);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
