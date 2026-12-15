// 功能：实现 gcoHAL_DestroySurface：清理、释放相关资源或注销对象；调用 gcoSURF_Destroy、gcoOS_DebugStatus2Name，操作全局量 DAT_00055504，根据条件分支处理，返回处理结果。
// 名称：gcoHAL_DestroySurface
// 地址：0x1a9d4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_DestroySurface(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  DAT_00055504 = DAT_00055504 + 1;
  iVar1 = gcoSURF_Destroy(param_2);
  if (iVar1 < 0) {
    gcoOS_DebugStatus2Name();
    DAT_00055504 = DAT_00055504 + 1;
    return iVar1;
  }
  DAT_00055504 = DAT_00055504 + 1;
  return 0;
}
