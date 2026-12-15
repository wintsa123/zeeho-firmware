// 功能：析构 OsStackTraceGetter 对象。
// 名称：~OsStackTraceGetter
// 地址：0xd5990
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::OsStackTraceGetter::~OsStackTraceGetter() */

OsStackTraceGetter * __thiscall
testing::internal::OsStackTraceGetter::~OsStackTraceGetter(OsStackTraceGetter *this)

{
  ~OsStackTraceGetter(this);
  operator_delete(this);
  return this;
}
