// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ada4
// 地址：0x1ada4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001ada4(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return 0;
  }
  if (0x3fffffff < param_1) {
    return 0x7fff;
  }
  uVar2 = 0x1f - LZCOUNT(param_1) >> 1;
  iVar3 = uVar2 - 7;
  uVar4 = 7 - iVar3;
  if (iVar3 < 1) {
    sVar1 = (short)(param_1 << (iVar3 * -2 & 0xffU));
  }
  else {
    sVar1 = (short)(param_1 >> (iVar3 * 2 & 0xffU));
  }
  sVar1 = sVar1 + -0x8000;
  if ((int)uVar4 < 1) {
    uVar2 = uVar2 - 0xe;
  }
  iVar3 = (int)(short)((short)((int)sVar1 *
                               (int)(short)((short)((int)sVar1 *
                                                    (int)(short)((short)((int)sVar1 *
                                                                         (int)(short)((short)(sVar1
                                                  * -0x298 >> 0xf) + 0x6a3) >> 0xf) + -0xbc3) >> 0xf
                                                  ) + 0x2d29) >> 0xf) + 0x5a87);
  if ((int)uVar4 < 1) {
    iVar3 = iVar3 << (uVar2 & 0xff);
  }
  else {
    iVar3 = iVar3 >> (uVar4 & 0xff);
  }
  return iVar3;
}
