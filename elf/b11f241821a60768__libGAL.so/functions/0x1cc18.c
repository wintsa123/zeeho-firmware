// 功能：实现 gco2D_StretchBlit：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、FUN_0001b304、FUN_0002b858、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_StretchBlit
// 地址：0x1cc18
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_StretchBlit(int param_1,int param_2,int param_3,uint param_4,byte param_5,
                     undefined4 param_6)

{
  int iVar1;
  int local_28;
  int local_24 [2];

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb);
  if ((iVar1 == 1) &&
     ((param_4 != param_5 || (param_4 != 0xaa && (param_4 != 0xcc && param_4 != 0xf0))))) {
    iVar1 = -0xd;
  }
  else {
    iVar1 = FUN_0001b304(param_6,local_24,0,&local_28);
    if (-1 < iVar1) {
      if (((local_24[0] == 1) && (local_28 == 0)) && (param_2 != 0 && param_3 != 0)) {
        iVar1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
        *(char *)(iVar1 + 0x274) = (char)param_4;
        *(byte *)(iVar1 + 0x275) = param_5;
        *(undefined4 *)(param_1 + 0x1638) = param_6;
        iVar1 = FUN_0002b858(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,3,0,0,param_2,param_3)
        ;
      }
      else {
        iVar1 = -1;
      }
    }
    gcoOS_DebugStatus2Name(iVar1);
  }
  DAT_00055520 = DAT_00055520 + 1;
  return iVar1;
}
