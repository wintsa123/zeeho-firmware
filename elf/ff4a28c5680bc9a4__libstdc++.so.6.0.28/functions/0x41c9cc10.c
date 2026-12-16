// 功能：实现 __do_catch：处理相关业务逻辑；调用 __cxxabiv1::__pbase_type_info::__do_catch、decltype、__cxa_bad_typeid，操作全局量 DAT_41d3b500、DAT_41d3b504，根据条件分支处理，读写参数对象字段。
// 名称：__do_catch
// 地址：0x41c9cc10
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __cxxabiv1::__pbase_type_info::__do_catch(std::type_info const*, void**, unsigned int) const */

int __thiscall
__cxxabiv1::__pbase_type_info::__do_catch
          (__pbase_type_info *this,type_info *param_1,void **param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = std::type_info::operator==((type_info *)this,param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = std::type_info::operator==(param_1,(type_info *)&decltype(nullptr)::typeinfo);
  if (iVar1 != 0) {
    iVar1 = std::type_info::operator==
                      (*(type_info **)(*(int *)this + -4),
                       (type_info *)&__pointer_type_info::typeinfo);
    if (iVar1 != 0) {
      *param_2 = (void *)0x0;
      return iVar1;
    }
    iVar1 = std::type_info::operator==
                      (*(type_info **)(*(int *)this + -4),
                       (type_info *)&__pointer_to_member_type_info::typeinfo);
    if (iVar1 != 0) {
      iVar3 = (**(code **)(**(int **)(this + 0xc) + 0xc))();
      if (iVar3 == 0) {
        *param_2 = &DAT_41d3b500;
        return iVar1;
      }
      *param_2 = &DAT_41d3b504;
      return iVar3;
    }
  }
  if (param_1 == (type_info *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_typeid();
  }
  iVar1 = std::type_info::operator==
                    (*(type_info **)(*(int *)this + -4),*(type_info **)(*(int *)param_1 + -4));
  if (iVar1 == 0) {
    return 0;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 8);
    uVar4 = *(uint *)(this + 8);
    uVar2 = uVar6 & 0x60;
    uVar5 = uVar4 & 0x60;
    if ((uVar2 & ~uVar5) != 0) {
      uVar6 = uVar6 & uVar5;
    }
    if ((uVar6 & ~uVar4) == 0 && (uVar5 & ~uVar2) == 0) {
      if (-1 < (int)(uVar4 << 0x1f)) {
        param_3 = param_3 & 0xfffffffe;
      }
      if (*(code **)(*(int *)this + 0x18) == __pointer_catch) {
                    /* WARNING: Could not recover jumptable at 0x41c9cca6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x10))
                          (*(int **)(this + 0xc),*(undefined4 *)(param_1 + 0xc),param_2,param_3 + 2)
        ;
        return iVar1;
      }
                    /* WARNING: Could not recover jumptable at 0x41c9cd12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)this + 0x18))(this,param_1,param_2,param_3);
      return iVar1;
    }
  }
  return 0;
}
