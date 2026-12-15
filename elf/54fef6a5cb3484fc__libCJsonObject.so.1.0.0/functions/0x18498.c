// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、FUN_00014c28、_M_erase_aux、FUN_00014b1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Replace
// 地址：0x18498
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(int, long long) */

bool neb::CJsonObject::Replace(int param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  uint in_r1;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  piVar1 = *(int **)(param_1 + 4);
  iVar5 = *piVar1;
  if ((iVar5 == 0) && (iVar5 = piVar1[1], iVar5 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
  }
  else if (*(int *)(iVar5 + 0xc) == 6) {
    iVar2 = FUN_00014c28((int)param_2,(int)((ulonglong)param_2 >> 0x20),0xffffffff);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_1 + 4);
      if (*(int *)(iVar2 + 0x2c) != 0) {
        iVar3 = *(int *)(iVar2 + 0x2c);
        iVar6 = iVar2 + 0x28;
        do {
          if (*(uint *)(iVar3 + 0x10) < in_r1) {
            iVar4 = *(int *)(iVar3 + 0xc);
          }
          else {
            iVar4 = *(int *)(iVar3 + 8);
            iVar6 = iVar3;
          }
          iVar3 = iVar4;
        } while (iVar4 != 0);
        if ((iVar2 + 0x28 != iVar6) && (*(uint *)(iVar6 + 0x10) <= in_r1)) {
          if (*(int **)(iVar6 + 0x14) != (int *)0x0) {
            (**(code **)(**(int **)(iVar6 + 0x14) + 4))();
            iVar2 = *(int *)(param_1 + 4);
            *(undefined4 *)(iVar6 + 0x14) = 0;
          }
          std::
          _Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
          ::_M_erase_aux((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,neb::CJsonObject*>,std::_Select1st<std::pair<unsigned_int_const,neb::CJsonObject*>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,neb::CJsonObject*>>>
                          *)(iVar2 + 0x24),iVar6);
        }
      }
      FUN_00014b1c(iVar5);
      iVar5 = FUN_00014994(iVar5);
      return iVar5 != 0;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x195b8);
  }
  return false;
}
