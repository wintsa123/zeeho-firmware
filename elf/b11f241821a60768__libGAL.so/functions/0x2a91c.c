// 功能：实现 gco2D_GetPixelAlignment：查询、读取或获取所需数据；调用 gcoSURF_QueryFormat、FUN_000378e0、gcoOS_DebugStatus2Name，操作全局量 DAT_00055548，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_GetPixelAlignment
// 地址：0x2a91c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_GetPixelAlignment(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_14 [2];

  DAT_00055548 = DAT_00055548 + 1;
  iVar1 = gcoSURF_QueryFormat(param_1,local_14);
  if (-1 < iVar1) {
    uVar2 = FUN_000378e0(0x200,*(undefined1 *)(local_14[0] + 0x10));
    *param_2 = uVar2;
    param_2[1] = 1;
  }
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055548 = DAT_00055548 + 1;
  return iVar1;
}
