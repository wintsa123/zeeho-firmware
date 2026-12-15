// 功能：实现 gco2D_Blit：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、FUN_0002d030、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_Blit
// 地址：0x1ca54
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_Blit(int param_1,int param_2,int param_3,uint param_4,byte param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;

  DAT_00055520 = DAT_00055520 + 1;
  iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb);
  if ((iVar1 == 1) &&
     ((param_4 != param_5 || (param_4 != 0xaa && (param_4 != 0xcc && param_4 != 0xf0))))) {
    uVar2 = 0xfffffff3;
  }
  else {
    if ((param_2 == 0 || (param_3 == 0 || param_6 == 0)) ||
       ((*(int *)(param_1 + 0x1790) == 8 && (1 < param_6 - 0xd3U)))) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
      *(char *)(iVar1 + 0x274) = (char)param_4;
      *(byte *)(iVar1 + 0x275) = param_5;
      *(int *)(param_1 + 0x1638) = param_6;
      uVar2 = FUN_0002d030(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,0,0,param_2,param_3);
    }
    gcoOS_DebugStatus2Name(uVar2);
  }
  DAT_00055520 = DAT_00055520 + 1;
  return uVar2;
}
