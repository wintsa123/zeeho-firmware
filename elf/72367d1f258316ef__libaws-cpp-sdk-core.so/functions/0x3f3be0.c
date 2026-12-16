// 功能：构造 function 对象。
// 名称：function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*),void,void>
// 地址：0x3f3be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (aws_string*)>::function<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*), void, void>(Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*)(aws_string const*)) */

_Any_data * __thiscall
std::function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)>::
function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*),void,void>
          (function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *this,
          _func_basic_string_view_aws_string_ptr *param_1)

{
  function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *pfVar1;
  bool bVar2;
  type *ptVar3;
  _func_basic_string_view_aws_string_ptr *local_18;
  function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*)> *local_14;

  local_18 = param_1;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::
          _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
          ::
          _M_not_empty_function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string_const*)>
                    (local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*&)(aws_string_const*)>
                       ((_func_basic_string_view_aws_string_ptr *)&local_18);
    _Function_base::
    _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
    _M_init_functor((_Any_data *)pfVar1,(_func_basic_string_view_aws_string_ptr *)ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string*),Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::
         _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>
         ::_M_manager;
  }
  return (_Any_data *)local_14;
}
