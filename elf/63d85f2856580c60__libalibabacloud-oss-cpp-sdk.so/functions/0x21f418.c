// 功能：_Base_manager：取得内部指针。
// 名称：_M_get_pointer
// 地址：0x21f418
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_get_pointer(std::_Any_data const&) */

undefined4
std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_get_pointer
          (_Any_data *param_1)

{
  uint extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 in_r2;
  undefined4 extraout_r2;
  undefined4 in_r3;
  undefined4 extraout_r3;
  undefined4 in_stack_ffffffe8;
  void *in_stack_fffffff0;

  __const_std___Any_data___M_access<void(*)(unsigned_int,long_long,long_long,void*)>__const_
            ((uint)param_1,CONCAT44(in_r3,in_r2),CONCAT44(param_1,in_stack_ffffffe8),
             in_stack_fffffff0);
  __const_std____addressof<void(*const)(unsigned_int,long_long,long_long,void*)>_void__const___unsigned_int_long_long_long_long_void____
            (extraout_r0,CONCAT44(extraout_r3,extraout_r2),CONCAT44(param_1,in_stack_ffffffe8),
             in_stack_fffffff0);
  return extraout_r0_00;
}
