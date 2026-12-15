// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1ffff、0x10001、0x7fff，返回处理结果。
// 名称：FUN_0001ae28
// 地址：0x1ae28
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001ae28(uint param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_1 & 0x1ffff;
  if (uVar4 < 0x10001) {
    if ((param_1 & 0x7fff) == 0) {
      if ((param_1 & 0xffff) != 0) {
        return 0;
      }
      iVar2 = 0x7fff;
      if (uVar4 != 0) {
        iVar2 = -0x7fff;
      }
      return iVar2;
    }
  }
  else {
    iVar2 = uVar4 * -0x20000;
    uVar4 = 0x20000 - uVar4;
    if (iVar2 == 0) {
      return 0;
    }
  }
  sVar1 = (short)uVar4;
  if ((int)uVar4 < 0x8000) {
    iVar5 = (int)sVar1 * (int)sVar1 + 0x4000;
    iVar2 = iVar5 * 2;
    sVar1 = (short)((uint)iVar2 >> 0x10);
    iVar3 = (int)sVar1 *
            (int)(short)((short)((int)sVar1 *
                                 (int)(short)((short)(sVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055) +
                                 0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
    if (iVar3 + (0x7fff - (iVar2 >> 0x10)) < 0x7fff) {
      return (int)(short)((short)iVar3 + (-0x8000 - (short)(iVar5 >> 0xf)));
    }
    iVar2 = 0x7fff;
  }
  else {
    iVar5 = (int)-sVar1 * (int)-sVar1 + 0x4000;
    iVar3 = iVar5 * 2;
    sVar1 = (short)((uint)iVar3 >> 0x10);
    iVar2 = (int)sVar1 *
            (int)(short)((short)((int)sVar1 *
                                 (int)(short)((short)(sVar1 * -0x272 + 0x4000 >> 0xf) + 0x2055) +
                                 0x4000 >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
    if ((0x7fff - (iVar3 >> 0x10)) + iVar2 < 0x7fff) {
      iVar2 = (int)(short)(((short)(iVar5 >> 0xf) + -0x8000) - (short)iVar2);
    }
    else {
      iVar2 = -0x7fff;
    }
  }
  return iVar2;
}
