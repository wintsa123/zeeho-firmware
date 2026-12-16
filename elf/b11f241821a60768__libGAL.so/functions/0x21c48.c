// 功能：实现 gcoSURF_CPUCacheOperation：处理相关业务逻辑；调用 gcoSURF_Lock、FUN_00021ac0、gcoSURF_Unlock、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，读写参数对象字段。
// 名称：gcoSURF_CPUCacheOperation
// 地址：0x21c48
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_CPUCacheOperation(int param_1,undefined4 param_2)

{
  int iVar1;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = gcoSURF_Lock(param_1,0);
  if (-1 < iVar1) {
    iVar1 = FUN_00021ac0(param_1 + 0x6c,0,*(undefined4 *)(param_1 + 0xa0),param_2);
    if ((-1 < iVar1) && (iVar1 = gcoSURF_Unlock(param_1,0), -1 < iVar1)) {
      gcoOS_DebugStatus2Name();
      DAT_00055534 = DAT_00055534 + 1;
      return 0;
    }
    gcoSURF_Unlock(param_1,0);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
