// 功能：将调用转交给 lambda。
// 名称：_FUN
// 地址：0x3ae180
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* _FUN() */

void std::call_once<std::function<void()>const&>(std::once_flag&,std::function<void()>const&)::
     {lambda()#2}::_FUN(void)

{
  operator()((_lambda___2_ *)0x0);
  return;
}
