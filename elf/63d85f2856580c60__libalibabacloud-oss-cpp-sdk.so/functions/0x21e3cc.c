// 功能：构造 function 对象。
// 名称：function<void(*)(unsigned_int,long_long,long_long,void*),void,void>
// 地址：0x21e3cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::function<void (unsigned int, long long, long long, void*)>::function<void (*)(unsigned int,
   long long, long long, void*), void, void>(void (*)(unsigned int, long long, long long, void*)) */

_Any_data * __thiscall
std::function<void(unsigned_int,long_long,long_long,void*)>::
function<void(*)(unsigned_int,long_long,long_long,void*),void,void>
          (function<void(unsigned_int,long_long,long_long,void*)> *this,
          _func_void_uint_longlong_longlong_void_ptr *param_1)

{
  function<void(unsigned_int,long_long,long_long,void*)> *pfVar1;
  bool bVar2;
  type *ptVar3;
  _func_void_uint_longlong_longlong_void_ptr *local_18;
  function<void(unsigned_int,long_long,long_long,void*)> *local_14;

  local_18 = param_1;
  local_14 = this;
  _Function_base::_Function_base((_Function_base *)this);
  bVar2 = _Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::
          _M_not_empty_function<void(unsigned_int,long_long,long_long,void*)>(local_18);
  pfVar1 = local_14;
  if (bVar2) {
    ptVar3 = move<void(*&)(unsigned_int,long_long,long_long,void*)>
                       ((_func_void_uint_longlong_longlong_void_ptr *)&local_18);
    _Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_init_functor
              ((_Any_data *)pfVar1,(_func_void_uint_longlong_longlong_void_ptr *)ptVar3);
    *(code **)(local_14 + 0xc) =
         _Function_handler<void(unsigned_int,long_long,long_long,void*),void(*)(unsigned_int,long_long,long_long,void*)>
         ::_M_invoke;
    *(code **)(local_14 + 8) =
         _Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_manager;
  }
  return (_Any_data *)local_14;
}
