// 功能：实现 gco2D_ColorLine：处理相关业务逻辑；调用 gcoHAL_IsFeatureAvailable、FUN_0002caa0、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_ColorLine
// 地址：0x1c9b4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gco2D_ColorLine(int param_1,int param_2,int param_3,undefined4 param_4,undefined1 param_5,
               undefined1 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;

  if (((param_2 == 0) || (param_3 == 0)) || (param_7 == 0)) {
    uVar2 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    local_24 = param_4;
    iVar1 = gcoHAL_IsFeatureAvailable(0,0xbb);
    if (iVar1 == 1) {
      uVar2 = 0xfffffff3;
      DAT_00055520 = DAT_00055520 + 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
      *(undefined1 *)(iVar1 + 0x274) = param_5;
      *(undefined1 *)(iVar1 + 0x275) = param_6;
      *(int *)(param_1 + 0x1638) = param_7;
      uVar2 = FUN_0002caa0(*(undefined4 *)(param_1 + 0x2198),param_1 + 0x20,param_2,param_3,1,
                           &local_24);
      gcoOS_DebugStatus2Name();
      DAT_00055520 = DAT_00055520 + 1;
    }
  }
  return uVar2;
}
