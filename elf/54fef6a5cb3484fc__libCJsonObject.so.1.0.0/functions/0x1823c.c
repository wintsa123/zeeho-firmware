// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、FUN_00014c54、_M_erase_aux、FUN_00014b1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Replace
// 地址：0x1823c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(int, std::__cxx11::string const&) */

bool __thiscall neb::CJsonObject::Replace(CJsonObject *this,int param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  piVar1 = *(int **)(this + 4);
  iVar6 = *piVar1;
  if ((iVar6 == 0) && (iVar6 = piVar1[1], iVar6 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
  }
  else if (*(int *)(iVar6 + 0xc) == 6) {
    iVar2 = FUN_00014c54(*(undefined4 *)param_2);
    if (iVar2 != 0) {
      iVar3 = *(int *)(this + 4);
      if (*(int *)(iVar3 + 0x2c) != 0) {
        iVar4 = *(int *)(iVar3 + 0x2c);
        iVar7 = iVar3 + 0x28;
        do {
          if (*(uint *)(iVar4 + 0x10) < (uint)param_1) {
            iVar5 = *(int *)(iVar4 + 0xc);
          }
          else {
            iVar5 = *(int *)(iVar4 + 8);
            iVar7 = iVar4;
          }
          iVar4 = iVar5;
        } while (iVar5 != 0);
        if ((iVar3 + 0x28 != iVar7) && (*(uint *)(iVar7 + 0x10) <= (uint)param_1)) {
          if (*(int **)(iVar7 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(iVar7 + 0x14) + 4))();
            iVar3 = *(int *)(this + 4);
            *(undefined4 *)(iVar7 + 0x14) = 0;
          }
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
          ::_M_erase_aux((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                          *)(iVar3 + 0x24),iVar7);
        }
      }
      FUN_00014b1c(iVar6,param_1,iVar2);
      iVar6 = FUN_00014994(iVar6,param_1);
      return iVar6 != 0;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x195b8);
  }
  return false;
}
