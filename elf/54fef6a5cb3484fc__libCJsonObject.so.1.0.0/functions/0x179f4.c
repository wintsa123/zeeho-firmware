// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、FUN_00014be8、find、_M_erase_aux，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Replace
// 地址：0x179f4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(std::__cxx11::string const&, bool, bool) */

bool neb::CJsonObject::Replace(string *param_1,bool param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *psVar4;
  int iVar5;
  int iVar6;

  psVar4 = (string *)(uint)param_2;
  piVar1 = *(int **)(param_1 + 4);
  iVar6 = *piVar1;
  if ((iVar6 == 0) && (iVar6 = piVar1[1], iVar6 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
  }
  else if (*(int *)(iVar6 + 0xc) == 7) {
    iVar2 = FUN_00014be8(param_3);
    if (iVar2 != 0) {
      iVar3 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
              ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                      *)(*(int *)(param_1 + 4) + 0x3c),psVar4);
      iVar5 = *(int *)(param_1 + 4);
      if (iVar3 != iVar5 + 0x40) {
        if (*(int **)(iVar3 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)(iVar3 + 0x28) + 4))();
          iVar5 = *(int *)(param_1 + 4);
          *(undefined4 *)(iVar3 + 0x28) = 0;
        }
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
        ::_M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                        *)(iVar5 + 0x3c),iVar3);
      }
      FUN_00014b6c(iVar6,*(undefined4 *)psVar4,iVar2);
      iVar6 = FUN_000149b4(iVar6,*(undefined4 *)psVar4);
      return iVar6 != 0;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x1951c);
  }
  return false;
}
