// 功能：析构 ExtensionFinder 对象。
// 名称：~ExtensionFinder
// 地址：0x55c08
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionFinder::~ExtensionFinder() */

ExtensionFinder * __thiscall
google::protobuf::internal::ExtensionFinder::~ExtensionFinder(ExtensionFinder *this)

{
  ~ExtensionFinder(this);
  operator_delete(this,4);
  return this;
}
