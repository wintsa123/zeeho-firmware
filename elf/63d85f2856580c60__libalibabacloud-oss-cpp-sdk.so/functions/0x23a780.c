// 功能：构造 function 对象。
// 名称：function<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>,void,void>
// 地址：0x23a780
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<bool
   (char)>::function<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, false>,
   void, void>(std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, false>) */

function<bool(char)> * __thiscall
std::function<bool(char)>::
function<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>,void,void>
          (function<bool(char)> *this,_BracketMatcher *param_2)

{
  bool bVar1;
  type *ptVar2;

  _Function_base::_Function_base((_Function_base *)this);
  bVar1 = _Function_base::
          _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>>
          ::
          _M_not_empty_function<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>>
                    (param_2);
  if (bVar1) {
    ptVar2 = move<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&>
                       (param_2);
    _Function_base::
    _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>>::
    _M_init_functor((_Any_data *)this,(_BracketMatcher *)ptVar2);
    *(code **)(this + 0xc) =
         _Function_handler<bool(char),std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>>
         ::_M_invoke;
    *(code **)(this + 8) =
         _Function_base::
         _Base_manager<std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>>
         ::_M_manager;
  }
  return this;
}
