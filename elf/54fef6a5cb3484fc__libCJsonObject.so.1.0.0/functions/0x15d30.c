// 功能：实现 Add：设置、写入或发送数据；调用 neb::CJsonObject::Add、FUN_00014c80、std::__cxx11::string::_M_replace、FUN_000149b4、FUN_00014c28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Add
// 地址：0x15d30
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Add(std::__cxx11::string const&, long long) */

undefined4 neb::CJsonObject::Add(string *param_1,longlong param_2)

{
  int iVar1;
  undefined4 *in_r1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 4);
  iVar2 = *piVar3;
  if ((iVar2 == 0) && (iVar2 = piVar3[1], iVar2 == 0)) {
    iVar2 = FUN_00014c80();
    *piVar3 = iVar2;
    piVar3 = *(int **)(param_1 + 4);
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
  iVar1 = FUN_000149b4(iVar2,*in_r1);
  if (iVar1 == 0) {
    iVar1 = FUN_00014c28((int)param_2,(int)((ulonglong)param_2 >> 0x20),0xffffffff);
    if (iVar1 != 0) {
      FUN_00014a08(iVar2,*in_r1,iVar1);
      iVar1 = FUN_000149b4(iVar2,*in_r1);
      if (iVar1 != 0) {
        *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
        return 1;
      }
    }
  }
  else {
    std::__cxx11::string::_M_replace
              (*(int *)(param_1 + 4) + 0xc,0,*(char **)(*(int *)(param_1 + 4) + 0x10),0x1953c);
  }
  return 0;
}
