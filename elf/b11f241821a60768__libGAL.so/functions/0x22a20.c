// 功能：实现 gcoSURF_SetBuffer：设置、写入或发送数据；调用 FUN_0002088c、FUN_0002e84c、gcoSURF_QueryFormat、memcpy、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534、LAB_00022a50，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_SetBuffer
// 地址：0x22a20
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_SetBuffer(int param_1,undefined4 param_2,undefined4 param_3,int param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  void *local_24 [2];

  DAT_00055534 = DAT_00055534 + 1;
  if (*(int *)(param_1 + 0x6c) == 8) {
    iVar1 = FUN_0002088c();
    if (-1 < iVar1) {
      *(undefined4 *)(param_1 + 8) = param_2;
      *(uint *)(param_1 + 0x204) = (uint)(param_4 == -1);
      *(undefined4 *)(param_1 + 0x10) = param_3;
      *(int *)(param_1 + 0x4c) = param_4;
      *(undefined4 *)(param_1 + 0x208) = param_5;
      *(undefined4 *)(param_1 + 0x20c) = param_6;
      iVar1 = FUN_0002e84c(param_3,param_1 + 0x34,0);
      if ((-1 < iVar1) && (iVar1 = gcoSURF_QueryFormat(param_3,local_24), -1 < iVar1)) {
        iVar1 = 0;
        memcpy((void *)(param_1 + 0x178),local_24[0],100);
        goto LAB_00022a50;
      }
    }
  }
  else {
    iVar1 = -0xd;
  }
  gcoOS_DebugStatus2Name(iVar1);
LAB_00022a50:
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
