// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42054b28、png_benign_error、FUN_42054988、FUN_42057d90、FUN_42056c94，使用字符串 "invalid sRGB rendering intent"，并访问全局量 DAT_4206b9c8，根据条件分支处理。
// 名称：FUN_42056d84
// 地址：0x42056d84
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42056d84(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = (uint)*(ushort *)((int)param_2 + 0x4a);
  if ((int)(uVar2 << 0x10) < 0) {
    uVar3 = 0;
  }
  else {
    if (3 < param_3) {
      uVar3 = FUN_42054b28(param_1,param_2,&DAT_4206b9c8,param_3,"invalid sRGB rendering intent");
      return uVar3;
    }
    if (((int)(uVar2 << 0x1d) < 0) && (*(ushort *)(param_2 + 0x12) != param_3)) {
      uVar3 = FUN_42054b28(param_1,param_2,&DAT_4206b9c8,param_3,"inconsistent rendering intents");
    }
    else if ((int)(uVar2 << 0x1a) < 0) {
      png_benign_error(param_1,"duplicate sRGB information ignored");
      uVar3 = 0;
    }
    else {
      if (((int)(uVar2 << 0x1e) < 0) &&
         (iVar1 = FUN_42054988(&DAT_4206baf4,param_2 + 1,100), iVar1 == 0)) {
        FUN_42057d90(param_1,"cHRM chunk does not match sRGB",2);
      }
      FUN_42056c94(param_1,*param_2,(int)param_2 + 0x4a,0xb18f,2);
      *(short *)(param_2 + 0x12) = (short)param_3;
      uVar3 = 1;
      param_2[1] = 64000;
      param_2[2] = 33000;
      param_2[3] = 30000;
      param_2[4] = 60000;
      param_2[5] = 15000;
      param_2[6] = 6000;
      param_2[7] = 0x7a26;
      param_2[8] = 0x8084;
      param_2[9] = 0xa117;
      param_2[10] = 0x5310;
      param_2[0xb] = 0x78d;
      param_2[0xc] = 0x8bae;
      param_2[0xd] = 0x1175d;
      param_2[0xe] = 0x2e8f;
      param_2[0xf] = 0x4680;
      param_2[0x10] = 0x1c33;
      param_2[0x11] = 0x1734d;
      *(ushort *)((int)param_2 + 0x4a) = *(ushort *)((int)param_2 + 0x4a) | 0xe7;
      *param_2 = 0xb18f;
    }
  }
  return uVar3;
}
