// 功能：实现 AddAsFirst：设置、写入或发送数据；调用 neb::CJsonObject::AddAsFirst、FUN_00014c70、std::__cxx11::string::_M_replace、FUN_00014c28、FUN_00014980，根据条件分支处理，返回处理结果。
// 名称：AddAsFirst
// 地址：0x16b74
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::AddAsFirst(long long) */

undefined4 neb::CJsonObject::AddAsFirst(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar4;
  int *piVar5;

  iVar1 = (int)param_1;
  piVar5 = *(int **)(iVar1 + 4);
  iVar4 = *piVar5;
  if ((iVar4 == 0) && (iVar4 = piVar5[1], iVar4 == 0)) {
    iVar4 = FUN_00014c70(iVar1,(int)((ulonglong)param_1 >> 0x20));
    *piVar5 = iVar4;
    piVar5 = *(int **)(iVar1 + 4);
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar5 + 3),0,(char *)piVar5[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar4 + 0xc) != 6) {
    std::__cxx11::string::_M_replace((uint)(piVar5 + 3),0,(char *)piVar5[4],0x195b8);
    return 0;
  }
  iVar1 = FUN_00014c28(in_r2,in_r3,0xffffffff);
  uVar3 = 0;
  if (iVar1 != 0) {
    iVar2 = FUN_00014980(iVar4);
    FUN_000149f4(iVar4,iVar1);
    iVar1 = FUN_00014980(iVar4);
    uVar3 = 0;
    if (iVar2 != iVar1) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
