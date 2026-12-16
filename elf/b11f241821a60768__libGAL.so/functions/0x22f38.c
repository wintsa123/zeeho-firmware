// 功能：实现 gcoSURF_PopSharedInfo：处理相关业务逻辑；调用 gcoHAL_ReadShBuffer、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_PopSharedInfo
// 地址：0x22f38
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_PopSharedInfo(int param_1)

{
  int iVar1;
  bool bVar2;
  int local_24;
  int local_20 [2];
  uint local_18;
  uint uStack_14;

  local_24 = 0;
  if (param_1 == 0) {
    iVar1 = -1;
    DAT_00055534 = DAT_00055534 + 2;
  }
  else {
    if (*(int *)(param_1 + 0x1f8) == 0) {
      iVar1 = -0xd;
      DAT_00055534 = DAT_00055534 + 1;
    }
    else {
      DAT_00055534 = DAT_00055534 + 1;
      iVar1 = gcoHAL_ReadShBuffer(*(int *)(param_1 + 0x1f8),local_20,0x10,&local_24);
      if ((-1 < iVar1) && (iVar1 != 0xd)) {
        if ((local_20[0] == 0x69737573) && (local_24 == 0x10)) {
          bVar2 = uStack_14 <= *(uint *)(param_1 + 500);
          if (*(uint *)(param_1 + 500) == uStack_14) {
            bVar2 = local_18 <= *(uint *)(param_1 + 0x1f0);
          }
          if (!bVar2) {
            *(uint *)(param_1 + 0x1f0) = local_18;
            *(uint *)(param_1 + 500) = uStack_14;
            DAT_00055534 = DAT_00055534 + 1;
            return iVar1;
          }
          iVar1 = 0xd;
        }
        else {
          iVar1 = -1;
        }
      }
    }
    gcoOS_DebugStatus2Name(iVar1);
    DAT_00055534 = DAT_00055534 + 1;
  }
  return iVar1;
}
