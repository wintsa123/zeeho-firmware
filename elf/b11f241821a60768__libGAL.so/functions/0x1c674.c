// 功能：实现 gco2D_ConstructSingleColorBrush：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、gcoBRUSH_ConstructSingleColor、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理。
// 名称：gco2D_ConstructSingleColorBrush
// 地址：0x1c674
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_ConstructSingleColorBrush
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
          int param_6,int param_7)

{
  undefined4 uVar1;
  int iVar2;

  DAT_00055520 = DAT_00055520 + 1;
  if ((param_5 == 0 && param_6 == 0) || (iVar2 = gcoHAL_IsFeatureAvailable(0,0x56), iVar2 != 1)) {
    if (param_7 == 0) {
      uVar1 = 0xffffffff;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      uVar1 = gcoBRUSH_ConstructSingleColor(0,param_2,param_3);
      gcoOS_DebugStatus2Name();
      DAT_00055520 = DAT_00055520 + 1;
    }
  }
  else {
    uVar1 = 0xfffffff3;
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
