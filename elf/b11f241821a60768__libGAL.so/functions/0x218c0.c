// 功能：实现 gcoSURF_DisableAlphaBlend：清理、释放相关资源或注销对象；调用 gcoHAL_Get2DEngine、gco2D_DisableAlphaBlend、gcoOS_DebugStatus2Name，操作全局量 DAT_00055534，根据条件分支处理，返回处理结果。
// 名称：gcoSURF_DisableAlphaBlend
// 地址：0x218c0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoSURF_DisableAlphaBlend(void)

{
  int iVar1;
  undefined4 local_c;

  DAT_00055534 = DAT_00055534 + 1;
  iVar1 = gcoHAL_Get2DEngine(0,&local_c);
  if (-1 < iVar1) {
    iVar1 = gco2D_DisableAlphaBlend(local_c);
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
