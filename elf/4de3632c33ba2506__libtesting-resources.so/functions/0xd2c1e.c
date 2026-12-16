// 功能：构造 _Head_base 对象。
// 名称：_Head_base<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
// 地址：0xd2c1e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u, testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   false>::_Head_base<testing::internal::MatcherBase<std::__cxx11::string const&>
   const*>(testing::internal::MatcherBase<std::__cxx11::string const&> const*&&) */

_Head_base<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,false> * __thiscall
std::_Head_base<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,false>::
_Head_base<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
          (_Head_base<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,false>
           *this,MatcherBase **param_1)

{
  MatcherBase **ppMVar1;

  ppMVar1 = forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
                      ((type *)param_1);
  *(MatcherBase **)this = *ppMVar1;
  return this;
}
