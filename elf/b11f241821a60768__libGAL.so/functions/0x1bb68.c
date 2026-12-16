// 功能：实现 gco2D_Destroy：清理、释放相关资源或注销对象；调用 gcoOS_Free、gcoBRUSH_CACHE_Destroy，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_Destroy
// 地址：0x1bb68
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_Destroy(undefined4 *param_1)

{
  int iVar1;

  *param_1 = 0;
  DAT_00055520 = DAT_00055520 + 1;
  if (param_1[0x624] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      param_1[0x624] = 0;
    }
  }
  if (param_1[2] != 0) {
    iVar1 = gcoBRUSH_CACHE_Destroy();
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      param_1[2] = 0;
    }
  }
  if (param_1[0x62e] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    param_1[0x62e] = 0;
  }
  if (param_1[0x633] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    param_1[0x633] = 0;
  }
  if (param_1[0x638] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    param_1[0x638] = 0;
  }
  if (param_1[0x63d] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    param_1[0x63d] = 0;
  }
  if (param_1[0x642] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    param_1[0x642] = 0;
  }
  if (param_1[0x647] != 0) {
    iVar1 = gcoOS_Free(0);
    if (iVar1 < 0) {
      DAT_00055520 = DAT_00055520 + 1;
    }
    param_1[0x647] = 0;
  }
  iVar1 = gcoOS_Free(0,param_1);
  if (iVar1 < 0) {
    DAT_00055520 = DAT_00055520 + 1;
  }
  DAT_00055520 = DAT_00055520 + 1;
  return 0;
}
