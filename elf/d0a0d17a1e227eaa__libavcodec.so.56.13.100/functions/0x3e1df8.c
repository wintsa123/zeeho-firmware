// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e1b70、FUN_003e1c9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003e1df8
// 地址：0x3e1df8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e1df8(byte *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_3;
  do {
    iVar2 = iVar3 + 0x10;
    FUN_003e1b70(iVar3);
    iVar3 = iVar2;
  } while (param_3 + 0x80 != iVar2);
  iVar2 = param_3 + 0x10;
  iVar3 = param_3;
  do {
    iVar4 = iVar3 + 2;
    FUN_003e1c9c(iVar3);
    iVar3 = iVar4;
  } while (iVar2 != iVar4);
  do {
    while( true ) {
      uVar1 = (uint)*param_1 + (int)*(short *)(iVar2 + -0x10);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      *param_1 = (byte)uVar1;
      uVar1 = (uint)param_1[1] + (int)*(short *)(iVar2 + -0xe);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[1] = (byte)uVar1;
      uVar1 = (uint)param_1[2] + (int)*(short *)(iVar2 + -0xc);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[2] = (byte)uVar1;
      uVar1 = (uint)param_1[3] + (int)*(short *)(iVar2 + -10);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[3] = (byte)uVar1;
      uVar1 = (uint)param_1[4] + (int)*(short *)(iVar2 + -8);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[4] = (byte)uVar1;
      uVar1 = (uint)param_1[5] + (int)*(short *)(iVar2 + -6);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[5] = (byte)uVar1;
      uVar1 = (uint)param_1[6] + (int)*(short *)(iVar2 + -4);
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f;
      }
      param_1[6] = (byte)uVar1;
      uVar1 = (uint)param_1[7] + (int)*(short *)(iVar2 + -2);
      if ((uVar1 & 0xffffff00) == 0) break;
      iVar2 = iVar2 + 0x10;
      param_1[7] = (byte)((int)-uVar1 >> 0x1f);
      param_1 = param_1 + param_2;
      if (param_3 + 0x90 == iVar2) {
        return;
      }
    }
    iVar2 = iVar2 + 0x10;
    param_1[7] = (byte)uVar1;
    param_1 = param_1 + param_2;
  } while (param_3 + 0x90 != iVar2);
  return;
}
