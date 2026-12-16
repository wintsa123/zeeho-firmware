// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014860、FUN_000175de、FUN_00016742、png_benign_error、FUN_00014ab2，使用字符串 "cHRM chunk does not match sRGB"，并访问全局量 LAB_0001686c，根据条件分支处理。
// 名称：FUN_00016818
// 地址：0x16818
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016818(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  uVar3 = (uint)*(ushort *)((int)param_2 + 0x4a);
  if (*(short *)((int)param_2 + 0x4a) < 0) {
LAB_0001686c:
    uVar1 = 0;
  }
  else {
    if (param_3 < 4) {
      if ((-1 < (int)(uVar3 << 0x1d)) || (*(ushort *)(param_2 + 0x12) == param_3)) {
        if (-1 < (int)(uVar3 << 0x1a)) {
          if (((*(ushort *)((int)param_2 + 0x4a) & 2) != 0) &&
             (iVar2 = FUN_00014860(&DAT_00027fc4,param_2 + 1,100,uVar3,param_1,param_2,param_3),
             iVar2 == 0)) {
            FUN_000175de(param_1,"cHRM chunk does not match sRGB",2);
          }
          FUN_00016742(param_1,param_2,0xb18f,2);
          *(short *)(param_2 + 0x12) = (short)param_3;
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
          return 1;
        }
        png_benign_error(param_1,"duplicate sRGB information ignored");
        goto LAB_0001686c;
      }
      pcVar4 = "inconsistent rendering intents";
    }
    else {
      pcVar4 = "invalid sRGB rendering intent";
    }
    uVar1 = FUN_00014ab2(param_1,param_2,&LAB_00027e5c_1,param_3,pcVar4);
  }
  return uVar1;
}
