// 功能：实现 __do_find_public_src：查询、读取或获取所需数据；调用 __cxxabiv1::__si_class_type_info::__do_find_public_src，根据条件分支处理，返回处理结果。
// 名称：__do_find_public_src
// 地址：0x41c9ce88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__si_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

undefined4 __thiscall
__cxxabiv1::__si_class_type_info::__do_find_public_src
          (__si_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_4 == param_2) {
    iVar2 = std::type_info::operator==((type_info *)this,(type_info *)param_3);
    if (iVar2 != 0) {
      return 6;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x41c9cea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(this + 8) + 0x20))(*(int **)(this + 8),param_1,param_2,param_3);
  return uVar1;
}
