// 功能：实现 ReplaceAdd：设置、写入或发送数据；调用 neb::CJsonObject::ReplaceAdd、Replace、FUN_00014c80、std::__cxx11::string::_M_replace、FUN_000149b4，根据条件分支处理，返回处理结果。
// 名称：ReplaceAdd
// 地址：0x176f0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::ReplaceAdd(std::__cxx11::string const&, std::__cxx11::string const&) */

int __thiscall neb::CJsonObject::ReplaceAdd(CJsonObject *this,string *param_1,string *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar2 = Replace(this,param_1,param_2);
  if (iVar2 != 0) {
    return iVar2;
  }
  piVar3 = *(int **)(this + 4);
  iVar2 = *piVar3;
  if ((iVar2 == 0) && (iVar2 = piVar3[1], iVar2 == 0)) {
    iVar2 = FUN_00014c80();
    *piVar3 = iVar2;
    piVar3 = *(int **)(this + 4);
    iVar2 = *piVar3;
    piVar3[2] = iVar2;
    if (iVar2 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar3 + 3),0,(char *)piVar3[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar2 + 0xc) != 7) {
    std::__cxx11::string::_M_replace((uint)(piVar3 + 3),0,(char *)piVar3[4],0x1951c);
    return 0;
  }
  iVar1 = FUN_000149b4(iVar2,*(undefined4 *)param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00014c54(*(undefined4 *)param_2);
    if (iVar1 != 0) {
      FUN_00014a08(iVar2,*(undefined4 *)param_1,iVar1);
      iVar1 = FUN_000149b4(iVar2,*(undefined4 *)param_1);
      if (iVar1 != 0) {
        *(int *)(*(int *)(this + 4) + 8) = iVar2;
        return 1;
      }
    }
  }
  else {
    std::__cxx11::string::_M_replace
              (*(int *)(this + 4) + 0xc,0,*(char **)(*(int *)(this + 4) + 0x10),0x1953c);
  }
  return 0;
}
