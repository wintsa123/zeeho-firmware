// 功能：将文件、行号和消息构造为 TraceInfo 并压入 UnitTest 跟踪栈。
// 名称：PushTrace
// 地址：0xb6ec8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::ScopedTrace::PushTrace(char const*, int, std::__cxx11::string) */

void testing::ScopedTrace::PushTrace(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  UnitTest *this;
  undefined4 local_28;
  undefined4 local_24;
  string asStack_20 [24];

  internal::TraceInfo::TraceInfo((TraceInfo *)&local_28);
  local_28 = param_2;
  local_24 = param_3;
  std::__cxx11::string::swap(asStack_20);
  this = (UnitTest *)UnitTest::GetInstance();
  UnitTest::PushGTestTrace(this,(TraceInfo *)&local_28);
  internal::TraceInfo::~TraceInfo((TraceInfo *)&local_28);
  return;
}
