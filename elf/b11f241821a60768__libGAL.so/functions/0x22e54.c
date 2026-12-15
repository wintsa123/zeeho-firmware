// 功能：实现 gcoSURF_BindShBuffer：初始化、分配或创建对象并建立所需关联；调用 gcoHAL_MapShBuffer、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_BindShBuffer
// 地址：0x22e54
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_BindShBuffer(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = DAT_00055534 + 1;
  if (param_1 == 0) {
    iVar2 = -1;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    iVar2 = -1;
    DAT_00055534 = iVar1;
    if ((*(int *)(param_1 + 0x1f8) == 0) && (iVar2 = gcoHAL_MapShBuffer(param_2), -1 < iVar2)) {
      *(undefined4 *)(param_1 + 0x1f8) = param_2;
      DAT_00055534 = DAT_00055534 + 1;
      return 0;
    }
    gcoOS_DebugStatus2Name(iVar2);
    DAT_00055534 = DAT_00055534 + 1;
  }
  return iVar2;
}
