// 功能：析构 TraceInfo 对象。
// 名称：~TraceInfo
// 地址：0xbe194
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TraceInfo::~TraceInfo() */

TraceInfo * __thiscall testing::internal::TraceInfo::~TraceInfo(TraceInfo *this)

{
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
