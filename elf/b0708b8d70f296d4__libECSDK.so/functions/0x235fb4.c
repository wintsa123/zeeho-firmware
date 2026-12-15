// 功能：实现 __do_find_public_src：查询、读取或获取所需数据；调用 __cxxabiv1::__vmi_class_type_info::__do_find_public_src，操作全局量 LAB_00236006，根据条件分支处理，包含循环遍历。
// 名称：__do_find_public_src
// 地址：0x235fb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__vmi_class_type_info::__do_find_public_src(int, void const*,
   __cxxabiv1::__class_type_info const*, void const*) const */

uint __thiscall
__cxxabiv1::__vmi_class_type_info::__do_find_public_src
          (__vmi_class_type_info *this,int param_1,void *param_2,__class_type_info *param_3,
          void *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  __vmi_class_type_info *p_Var4;
  int iVar5;

  if ((param_2 == param_4) &&
     (iVar5 = std::type_info::operator==((type_info *)this,(type_info *)param_3), iVar5 != 0)) {
    uVar2 = 6;
  }
  else {
    iVar5 = *(int *)(this + 0xc);
    p_Var4 = this + iVar5 * 8;
    while (iVar5 != 0) {
      uVar2 = *(uint *)(p_Var4 + 0xc);
      iVar5 = iVar5 + -1;
      iVar3 = (int)uVar2 >> 8;
      if ((uVar2 & 2) != 0) {
        if ((uVar2 & 1) != 0) {
          if (param_1 == -3) goto LAB_00236006;
          iVar3 = *(int *)(*(int *)param_2 + iVar3);
        }
        uVar1 = (**(code **)(**(int **)(p_Var4 + 8) + 0x20))
                          (*(int **)(p_Var4 + 8),param_1,iVar3 + (int)param_2,param_3,param_4);
        if (3 < (int)uVar1) {
          if ((uVar2 & 1) == 0) {
            return uVar1;
          }
          return uVar1 | 1;
        }
      }
LAB_00236006:
      p_Var4 = p_Var4 + -8;
    }
    uVar2 = 1;
  }
  return uVar2;
}
