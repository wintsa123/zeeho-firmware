// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039560、FUN_00049440、FUN_00046168、FUN_0003e644、FUN_0003e518，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004c2d8
// 地址：0x4c2d8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004c2d8(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar1 = FUN_00039560();
  if (iVar1 == 0) {
    if (param_2 != 0) {
      *(byte *)(param_2 + 0x1b1) = *(byte *)(param_2 + 0x1b1) & 0xdf;
      if (((int)((uint)*(byte *)(param_1 + 0xb98) << 0x19) < 0) &&
         (-1 < *(int *)(*(int *)(param_2 + 0x1b4) + 0x4c) << 0x13)) {
        *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xbf;
      }
    }
    *(ushort *)(param_1 + 0xb98) = *(ushort *)(param_1 + 0xb98) & 0xf77f;
    if ((int)((uint)*(byte *)(param_1 + 0x117) << 0x1d) < 0) {
      *(undefined1 *)(param_1 + 0xb96) = 5;
    }
    FUN_00049440(&local_20);
    *(undefined4 *)(param_1 + 0xb8) = local_20;
    *(undefined4 *)(param_1 + 0xbc) = uStack_1c;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) & 0xf6 | 1;
    FUN_00046168(param_1);
    FUN_0003e644(param_1,extraout_r1,0,0);
    FUN_0003e518(param_1,extraout_r1_00,0,0);
  }
  return iVar1;
}
