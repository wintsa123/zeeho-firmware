// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、FUN_00014c28、find、_M_erase_aux，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Replace
// 地址：0x17884
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(std::__cxx11::string const&, long long) */

bool neb::CJsonObject::Replace(string *param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  string *in_r1;
  int iVar4;
  int iVar5;

  piVar1 = *(int **)(param_1 + 4);
  iVar5 = *piVar1;
  if ((iVar5 == 0) && (iVar5 = piVar1[1], iVar5 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
  }
  else if (*(int *)(iVar5 + 0xc) == 7) {
    iVar2 = FUN_00014c28((int)param_2,(int)((ulonglong)param_2 >> 0x20),0xffffffff);
    if (iVar2 != 0) {
      iVar3 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
              ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                      *)(*(int *)(param_1 + 4) + 0x3c),in_r1);
      iVar4 = *(int *)(param_1 + 4);
      if (iVar3 != iVar4 + 0x40) {
        if (*(int **)(iVar3 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)(iVar3 + 0x28) + 4))();
          iVar4 = *(int *)(param_1 + 4);
          *(undefined4 *)(iVar3 + 0x28) = 0;
        }
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
        ::_M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                        *)(iVar4 + 0x3c),iVar3);
      }
      FUN_00014b6c(iVar5,*(undefined4 *)in_r1,iVar2);
      iVar5 = FUN_000149b4(iVar5,*(undefined4 *)in_r1);
      return iVar5 != 0;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x1951c);
  }
  return false;
}
