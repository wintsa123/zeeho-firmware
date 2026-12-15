// 功能：析构 _Invoker 对象。
// 名称：~_Invoker
// 地址：0x3b569c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::_Invoker<std::tuple<std::function<void ()> > >::~_Invoker() */

_Invoker<std::tuple<std::function<void()>>> * __thiscall
std::thread::_Invoker<std::tuple<std::function<void()>>>::~_Invoker
          (_Invoker<std::tuple<std::function<void()>>> *this)

{
  tuple<std::function<void()>>::~tuple((tuple<std::function<void()>> *)this);
  return this;
}
