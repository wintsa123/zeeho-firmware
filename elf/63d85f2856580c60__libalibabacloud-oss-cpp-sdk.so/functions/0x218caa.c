// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x218caa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::thread::_State, std::default_delete<std::thread::_State> >::_M_ptr() */

type * __thiscall
std::__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_ptr
          (__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,std::thread::_State*,std::default_delete<std::thread::_State>>((tuple *)this);
  return ptVar1;
}
