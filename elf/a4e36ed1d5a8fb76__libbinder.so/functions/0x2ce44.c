// 功能：析构 LibBinderIPCtStatics 对象。
// 名称：~LibBinderIPCtStatics
// 地址：0x2ce44
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::LibBinderIPCtStatics::~LibBinderIPCtStatics() */

LibBinderIPCtStatics * __thiscall
android::LibBinderIPCtStatics::~LibBinderIPCtStatics(LibBinderIPCtStatics *this)

{
  IPCThreadState::shutdown();
  return this;
}
