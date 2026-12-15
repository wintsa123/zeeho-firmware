// 功能：构造 tuple 对象。
// 名称：tuple<std::function<void()>,true>
// 地址：0x3c0c64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<std::function<void ()> >::tuple<std::function<void ()>, true>(std::function<void
   ()>&&) */

tuple<std::function<void()>> * __thiscall
std::tuple<std::function<void()>>::tuple<std::function<void()>,true>
          (tuple<std::function<void()>> *this,function *param_1)

{
  function *pfVar1;

  pfVar1 = forward<std::function<void()>>((type *)param_1);
  _Tuple_impl<0u,std::function<void()>>::_Tuple_impl<std::function<void()>>
            ((_Tuple_impl<0u,std::function<void()>> *)this,pfVar1);
  return this;
}
