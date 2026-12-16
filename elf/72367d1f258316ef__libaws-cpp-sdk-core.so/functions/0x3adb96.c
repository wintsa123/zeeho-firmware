// 功能：构造 RequestInfo 对象。
// 名称：RequestInfo
// 地址：0x3adb96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* RequestInfo::RequestInfo() */

RequestInfo * __thiscall RequestInfo::RequestInfo(RequestInfo *this)

{
  Aws::Utils::DateTime::DateTime((DateTime *)this);
  return this;
}
