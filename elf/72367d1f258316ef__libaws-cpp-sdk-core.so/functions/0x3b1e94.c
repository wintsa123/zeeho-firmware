// 功能：构造 function 对象。
// 名称：function<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&),void,void>
// 地址：0x3b1e94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Config::Profile::SsoSession&, std::__cxx11::string
   const&)>::function<void (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&), void,
   void>(void (Aws::Config::Profile::SsoSession::*)(std::__cxx11::string const&)) */

_Any_data *
std::function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>::
function<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&),void,void>
          (_func_void_string_ptr *param_1)

{
  _Any_data *p_Var1;
  bool bVar2;
  _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
  *in_r1;
  _func_void_string_ptr *in_r2;
  _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
  *local_24;
  _func_void_string_ptr *p_Stack_20;
  _Any_data *local_1c;
  _Simple_type_wrapper a_Stack_18 [8];

  local_24 = in_r1;
  p_Stack_20 = in_r2;
  local_1c = (_Any_data *)param_1;
  _Function_base::_Function_base((_Function_base *)param_1);
  bVar2 = _Function_base::
          _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
          ::
          _M_not_empty_function<Aws::Config::Profile::SsoSession,void(std::__cxx11::string_const&)>
                    (local_24,p_Stack_20);
  p_Var1 = local_1c;
  if (bVar2) {
    move<void(Aws::Config::Profile::SsoSession::*&)(std::__cxx11::string_const&)>
              ((_func_void_string_ptr *)&local_24);
    _Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>::
    _Simple_type_wrapper((_func_void_string_ptr *)a_Stack_18);
    _Function_base::
    _Base_manager<std::_Simple_type_wrapper<void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>>
    ::_M_init_functor(p_Var1,a_Stack_18);
    *(code **)(local_1c + 0xc) =
         _Function_handler<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&),void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>
         ::_M_invoke;
    *(code **)(local_1c + 8) =
         _Function_handler<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&),void(Aws::Config::Profile::SsoSession::*)(std::__cxx11::string_const&)>
         ::_M_manager;
  }
  return local_1c;
}
