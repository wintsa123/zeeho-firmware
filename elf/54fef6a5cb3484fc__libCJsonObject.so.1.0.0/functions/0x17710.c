// 功能：实现 Replace：处理相关业务逻辑；调用 neb::CJsonObject::Replace、std::__cxx11::string::_M_replace、FUN_00014c28、find、_M_erase_aux，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Replace
// 地址：0x17710
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Replace(std::__cxx11::string const&, int) */

bool __thiscall neb::CJsonObject::Replace(CJsonObject *this,string *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  piVar3 = *(int **)(this + 4);
  iVar5 = *piVar3;
  if ((iVar5 == 0) && (iVar5 = piVar3[1], iVar5 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar3 + 3),0,(char *)piVar3[4],0x19508);
  }
  else if (*(int *)(iVar5 + 0xc) == 7) {
    iVar1 = FUN_00014c28(param_2,param_2 >> 0x1f,0xffffffff);
    if (iVar1 != 0) {
      iVar2 = std::
              _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
              ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                      *)(*(int *)(this + 4) + 0x3c),param_1);
      iVar4 = *(int *)(this + 4);
      if (iVar2 != iVar4 + 0x40) {
        if (*(int **)(iVar2 + 0x28) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0x28) + 4))();
          iVar4 = *(int *)(this + 4);
          *(undefined4 *)(iVar2 + 0x28) = 0;
        }
        std::
        _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
        ::_M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                        *)(iVar4 + 0x3c),iVar2);
      }
      FUN_00014b6c(iVar5,*(undefined4 *)param_1,iVar1);
      iVar5 = FUN_000149b4(iVar5,*(undefined4 *)param_1);
      return iVar5 != 0;
    }
  }
  else {
    std::__cxx11::string::_M_replace((uint)(piVar3 + 3),0,(char *)piVar3[4],0x1951c);
  }
  return false;
}
