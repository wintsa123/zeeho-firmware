// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x21837c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread::_State, std::default_delete<std::thread::_State> >::~unique_ptr() */

unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> * __thiscall
std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::~unique_ptr
          (unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  _State **pp_Var1;
  default_delete<std::thread::_State> *this_00;
  type *ptVar2;

  pp_Var1 = (_State **)
            __uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_ptr
                      ((__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>
                        *)this);
  if (*pp_Var1 != (_State *)0x0) {
    this_00 = (default_delete<std::thread::_State> *)get_deleter(this);
    ptVar2 = move<std::thread::_State*&>(pp_Var1);
    default_delete<std::thread::_State>::operator()(this_00,*(_State **)ptVar2);
  }
  *pp_Var1 = (_State *)0x0;
  return this;
}
