// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：FUN_0001af2c
// 地址：0x1af2c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001af2c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short sVar5;

  iVar2 = -LZCOUNT(param_1);
  iVar3 = iVar2 + 0x1f;
  if (iVar3 < 0x10) {
    sVar5 = (short)(param_1 << (0xfU - iVar3 & 0xff));
  }
  else {
    sVar5 = (short)(param_1 >> (iVar2 + 0x10U & 0xff));
  }
  sVar5 = sVar5 + -0x8000;
  sVar1 = (short)(sVar5 * -0x3c3c >> 0xf) + 0x7878;
  if (iVar3 < 0x11) {
    uVar4 = 0x10 - iVar3;
  }
  else {
    uVar4 = iVar2 + 0xf;
  }
  sVar1 = sVar1 - (short)((int)sVar1 *
                          (int)(short)((short)((int)sVar1 * (int)sVar5 >> 0xf) + -0x8000 + sVar1) >>
                         0xf);
  iVar2 = (int)(short)(~(ushort)((int)sVar1 *
                                 (int)(short)((short)((int)sVar1 * (int)sVar5 >> 0xf) + -0x8000 +
                                             sVar1) >> 0xf) + sVar1);
  if (iVar3 < 0x11) {
    iVar2 = iVar2 << (uVar4 & 0xff);
  }
  else {
    iVar2 = iVar2 >> (uVar4 & 0xff);
  }
  return iVar2;
}
