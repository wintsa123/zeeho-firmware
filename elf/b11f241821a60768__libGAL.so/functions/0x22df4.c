// 功能：实现 gcoSURF_AllocShBuffer：初始化、分配或创建对象并建立所需关联；调用 gcoHAL_CreateShBuffer、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_AllocShBuffer
// 地址：0x22df4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_AllocShBuffer(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = DAT_00055534 + 1;
  if (param_1 == 0) {
    iVar2 = -1;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1f8);
    DAT_00055534 = iVar2;
    if (iVar1 == 0) {
      iVar2 = gcoHAL_CreateShBuffer(0x10,param_1 + 0x1f8,0,iVar2,param_4);
      if (iVar2 < 0) {
        gcoOS_DebugStatus2Name();
        DAT_00055534 = DAT_00055534 + 1;
        return iVar2;
      }
      iVar1 = *(int *)(param_1 + 0x1f8);
    }
    iVar2 = 0;
    *param_2 = iVar1;
    DAT_00055534 = DAT_00055534 + 1;
  }
  return iVar2;
}
