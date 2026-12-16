// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,void>
// 地址：0xd3ab8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u, testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string >
   const*>::_Tuple_impl<testing::internal::MatcherBase<std::__cxx11::string const&> const*,
   testing::internal::EqMatcher<std::__cxx11::string > const*,
   void>(testing::internal::MatcherBase<std::__cxx11::string const&> const*&&,
   testing::internal::EqMatcher<std::__cxx11::string > const*&&) */

_Tuple_impl<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
* __thiscall
std::
_Tuple_impl<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
::
_Tuple_impl<testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*,void>
          (_Tuple_impl<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,testing::internal::EqMatcher<std::__cxx11::string>const*>
           *this,MatcherBase **param_1,EqMatcher **param_2)

{
  EqMatcher **ppEVar1;
  MatcherBase **ppMVar2;

  ppEVar1 = forward<testing::internal::EqMatcher<std::__cxx11::string>const*>((type *)param_2);
  _Tuple_impl<1u,testing::internal::EqMatcher<std::__cxx11::string>const*>::
  _Tuple_impl<testing::internal::EqMatcher<std::__cxx11::string>const*>
            ((_Tuple_impl<1u,testing::internal::EqMatcher<std::__cxx11::string>const*> *)this,
             ppEVar1);
  ppMVar2 = forward<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
                      ((type *)param_1);
  _Head_base<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,false>::
  _Head_base<testing::internal::MatcherBase<std::__cxx11::string_const&>const*>
            ((_Head_base<0u,testing::internal::MatcherBase<std::__cxx11::string_const&>const*,false>
              *)(this + 4),ppMVar2);
  return this;
}
