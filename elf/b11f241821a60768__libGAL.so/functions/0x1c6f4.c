// 功能：实现 gco2D_ConstructMonochromeBrush：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、gcoBRUSH_ConstructMonochrome、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理。
// 名称：gco2D_ConstructMonochromeBrush
// 地址：0x1c6f4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_ConstructMonochromeBrush
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  undefined4 uVar2;

  if (param_11 == 0) {
    uVar2 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    iVar1 = gcoHAL_IsFeatureAvailable(0,0x56);
    if (iVar1 == 1) {
      uVar2 = 0xfffffff3;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      uVar2 = gcoBRUSH_ConstructMonochrome
                        (0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                         param_11);
      gcoOS_DebugStatus2Name();
      DAT_00055520 = DAT_00055520 + 1;
    }
  }
  return uVar2;
}
