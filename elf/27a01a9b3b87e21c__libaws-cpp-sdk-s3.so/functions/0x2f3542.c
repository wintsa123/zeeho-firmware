// 功能：实现 _M_deleter：处理相关业务逻辑；调用 std::default_delete<std::thread::_State>>。
// 名称：_M_deleter
// 地址：0x2f3542
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::thread::_State, std::default_delete<std::thread::_State>
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_deleter
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::thread::_State*,std::default_delete<std::thread::_State>>((tuple *)this);
  return ptVar1;
}
