// 功能：实现 release：清理、释放相关资源或注销对象；调用 get、_M_ptr。
// 名称：release
// 地址：0x17cca8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >::release() */

undefined4 __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::release(unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
          *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
           ::_M_ptr((__uniq_ptr_impl<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
                     *)this);
  *puVar2 = 0;
  return uVar1;
}
