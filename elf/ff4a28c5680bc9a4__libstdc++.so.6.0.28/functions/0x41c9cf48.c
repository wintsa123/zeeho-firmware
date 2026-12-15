// 功能：实现 __do_upcast：处理相关业务逻辑；调用 __cxxabiv1::__si_class_type_info::__do_upcast、__class_type_info::__do_upcast，根据条件分支处理，返回处理结果。
// 名称：__do_upcast
// 地址：0x41c9cf48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__si_class_type_info::__do_upcast(__cxxabiv1::__class_type_info const*, void const*,
   __cxxabiv1::__class_type_info::__upcast_result&) const */

void __thiscall
__cxxabiv1::__si_class_type_info::__do_upcast
          (__si_class_type_info *this,__class_type_info *param_1,void *param_2,
          __upcast_result *param_3)

{
  int iVar1;

  iVar1 = __class_type_info::__do_upcast((__class_type_info *)this,param_1,param_2,param_3);
  if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x41c9cf6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(this + 8) + 0x18))(*(int **)(this + 8),param_1,param_2,param_3);
    return;
  }
  return;
}
