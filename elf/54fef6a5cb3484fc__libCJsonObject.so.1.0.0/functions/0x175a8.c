// 功能：实现 Delete：清理、释放相关资源或注销对象；调用 neb::CJsonObject::Delete、std::__cxx11::string::_M_replace、FUN_00014b10、find、_M_erase_aux，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Delete
// 地址：0x175a8
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Delete(std::__cxx11::string const&) */

undefined4 __thiscall neb::CJsonObject::Delete(CJsonObject *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  piVar1 = *(int **)(this + 4);
  iVar5 = *piVar1;
  if ((iVar5 == 0) && (iVar5 = piVar1[1], iVar5 == 0)) {
    std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x19508);
    uVar3 = 0;
  }
  else {
    if (*(int *)(iVar5 + 0xc) != 7) {
      std::__cxx11::string::_M_replace((uint)(piVar1 + 3),0,(char *)piVar1[4],0x1951c);
      return 0;
    }
    FUN_00014b10(iVar5,*(undefined4 *)param_1);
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
      iVar4 = *(int *)(this + 4);
    }
    uVar3 = 1;
    *(int *)(iVar4 + 8) = iVar5;
  }
  return uVar3;
}
