// 功能：构造 function 对象。
// 名称：function<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>,void,void>
// 地址：0x239bac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool (char)>::function<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, true>, void, void>(std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, true>) */

_Any_data * __thiscall
std::function<bool(char)>::
function<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>,void,void>
          (function<bool(char)> *this,undefined4 param_2)

{
  function<bool(char)> *pfVar1;
  bool bVar2;
  type *ptVar3;
  undefined4 local_18;
  function<bool(char)> *local_14;

  local_18 = param_2;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::
          _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
          ::
          _M_not_empty_function<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
                    ((_AnyMatcher *)&local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>&>
                       ((_AnyMatcher *)&local_18);
    _Function_base::
    _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>::
    _M_init_functor((_Any_data *)pfVar1,ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<bool(char),std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::
         _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
         ::_M_manager;
  }
  return (_Any_data *)local_14;
}
