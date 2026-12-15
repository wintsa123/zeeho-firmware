// 功能：实现 _M_clone：复制、移动或整理数据；调用 __const_、_Any_data::_M_access、operator_new，返回处理结果。
// 名称：_M_clone
// 地址：0x21f452
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<void (*)(unsigned int, long long, long long,
   void*)>::_M_clone(std::_Any_data&, std::_Any_data const&, std::integral_constant<bool, true>) */

void __thiscall
std::_Function_base::_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)>::_M_clone
          (_Base_manager<void(*)(unsigned_int,long_long,long_long,void*)> *this,uint param_1,
          undefined4 param_2,undefined4 param_4)

{
  undefined4 *extraout_r0;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;

  __const_std___Any_data___M_access<void(*)(unsigned_int,long_long,long_long,void*)>__const_
            (param_1,CONCAT44(param_4,param_2),
             CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffe4 >> 8),(char)param_2),in_stack_ffffffe0
                     ),(void *)param_1);
  uVar3 = *extraout_r0;
  pvVar1 = (void *)_Any_data::_M_access((_Any_data *)this);
  puVar2 = operator_new(4,pvVar1);
  *puVar2 = uVar3;
  return;
}
