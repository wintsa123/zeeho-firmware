// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x218cc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread::_State, std::default_delete<std::thread::_State> >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>>::get_deleter
          (unique_ptr<std::thread::_State,std::default_delete<std::thread::_State>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>::_M_deleter
                    ((__uniq_ptr_impl<std::thread::_State,std::default_delete<std::thread::_State>>
                      *)this);
  return uVar1;
}
