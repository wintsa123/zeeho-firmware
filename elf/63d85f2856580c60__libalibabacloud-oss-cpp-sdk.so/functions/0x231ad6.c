// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x231ad6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<bool [], std::default_delete<bool []> >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<bool[],std::default_delete<bool[]>>::get_deleter
          (unique_ptr<bool[],std::default_delete<bool[]>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<bool,std::default_delete<bool[]>>::_M_deleter
                    ((__uniq_ptr_impl<bool,std::default_delete<bool[]>> *)this);
  return uVar1;
}
