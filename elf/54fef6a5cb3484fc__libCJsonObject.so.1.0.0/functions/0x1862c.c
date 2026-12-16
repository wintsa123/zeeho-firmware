// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、FUN_00014be8、_M_erase_aux、FUN_00014b1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Replace
// 地址：0x1862c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(int, bool, bool) */

bool neb::CJsonObject::Replace(int param_1,bool param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  uVar3 = (uint)param_2;
  piVar1 = *(int **)(param_1 + 4);
  iVar7 = *piVar1;
  if ((iVar7 == 0) && (iVar7 = piVar1[1], iVar7 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
  }
  else if (*(int *)(iVar7 + 0xc) == 6) {
    iVar2 = FUN_00014be8(param_3);
    if (iVar2 != 0) {
      iVar4 = *(int *)(param_1 + 4);
      if (*(int *)(iVar4 + 0x2c) != 0) {
        iVar5 = *(int *)(iVar4 + 0x2c);
        iVar8 = iVar4 + 0x28;
        do {
          if (*(uint *)(iVar5 + 0x10) < uVar3) {
            iVar6 = *(int *)(iVar5 + 0xc);
          }
          else {
            iVar6 = *(int *)(iVar5 + 8);
            iVar8 = iVar5;
          }
          iVar5 = iVar6;
        } while (iVar6 != 0);
        if ((iVar4 + 0x28 != iVar8) && (*(uint *)(iVar8 + 0x10) <= uVar3)) {
          if (*(int **)(iVar8 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(iVar8 + 0x14) + 4))();
            iVar4 = *(int *)(param_1 + 4);
            *(undefined4 *)(iVar8 + 0x14) = 0;
          }
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
          ::_M_erase_aux((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                          *)(iVar4 + 0x24),iVar8);
        }
      }
      FUN_00014b1c(iVar7,uVar3,iVar2);
      iVar7 = FUN_00014994(iVar7,uVar3);
      return iVar7 != 0;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x195b8);
  }
  return false;
}
