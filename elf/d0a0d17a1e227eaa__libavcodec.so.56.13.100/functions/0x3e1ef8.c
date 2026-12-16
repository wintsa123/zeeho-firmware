// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e1b70、FUN_003e1c9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003e1ef8
// 地址：0x3e1ef8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e1ef8(undefined1 *param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = param_3;
  do {
    iVar3 = iVar4 + 0x10;
    FUN_003e1b70(iVar4);
    iVar4 = iVar3;
  } while (param_3 + 0x80 != iVar3);
  iVar3 = param_3 + 0x10;
  iVar4 = param_3;
  do {
    iVar5 = iVar4 + 2;
    FUN_003e1c9c(iVar4);
    iVar4 = iVar5;
  } while (iVar3 != iVar5);
  do {
    while( true ) {
      uVar2 = (uint)*(short *)(iVar3 + -0x10);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      *param_1 = (char)uVar2;
      uVar2 = (uint)*(short *)(iVar3 + -0xe);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[1] = (char)uVar2;
      uVar2 = (uint)*(short *)(iVar3 + -0xc);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[2] = (char)uVar2;
      uVar2 = (uint)*(short *)(iVar3 + -10);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[3] = (char)uVar2;
      uVar2 = (uint)*(short *)(iVar3 + -8);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[4] = (char)uVar2;
      uVar2 = (uint)*(short *)(iVar3 + -6);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[5] = (char)uVar2;
      uVar2 = (uint)*(short *)(iVar3 + -4);
      if ((uVar2 & 0xffffff00) != 0) {
        uVar2 = (int)-uVar2 >> 0x1f;
      }
      param_1[6] = (char)uVar2;
      sVar1 = *(short *)(iVar3 + -2);
      if (((int)sVar1 & 0xffffff00U) == 0) break;
      iVar3 = iVar3 + 0x10;
      param_1[7] = (char)(-(int)sVar1 >> 0x1f);
      param_1 = param_1 + param_2;
      if (param_3 + 0x90 == iVar3) {
        return;
      }
    }
    iVar3 = iVar3 + 0x10;
    param_1[7] = (char)sVar1;
    param_1 = param_1 + param_2;
  } while (param_3 + 0x90 != iVar3);
  return;
}
