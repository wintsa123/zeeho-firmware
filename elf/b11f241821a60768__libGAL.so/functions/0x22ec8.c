// 功能：实现 gcoSURF_PushSharedInfo：设置、写入或发送数据；调用 gcoHAL_WriteShBuffer、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_PushSharedInfo
// 地址：0x22ec8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_PushSharedInfo(int param_1)

{
  int iVar1;
  undefined4 local_28 [2];
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
    DAT_00055534 = DAT_00055534 + 2;
    return -1;
  }
  if (*(int *)(param_1 + 0x1f8) == 0) {
    iVar1 = -0xd;
    DAT_00055534 = DAT_00055534 + 1;
  }
  else {
    local_20 = *(undefined4 *)(param_1 + 0x1f0);
    uStack_1c = *(undefined4 *)(param_1 + 500);
    local_28[0] = 0x69737573;
    DAT_00055534 = DAT_00055534 + 1;
    iVar1 = gcoHAL_WriteShBuffer(*(int *)(param_1 + 0x1f8),local_28,0x10);
    if (-1 < iVar1) {
      DAT_00055534 = DAT_00055534 + 1;
      return iVar1;
    }
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
