// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xe000、0xfff、0x3c00000，返回处理结果。
// 名称：FUN_000a1588
// 地址：0xa1588
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000a1588(int param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;

  pbVar3 = (byte *)*param_2;
  bVar1 = *pbVar3;
  if (bVar1 != 0x2d) {
    if (0x2d < bVar1) {
      if (bVar1 == 0x5a) {
        *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xe000 | 1;
        *param_2 = pbVar3 + 1;
        return 0;
      }
      return 1;
    }
    if (bVar1 == 0) {
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xe000;
      *param_2 = pbVar3;
      return 0;
    }
    if (bVar1 != 0x2b) {
      return 1;
    }
  }
  if (((pbVar3[1] - 0x30 & 0xff) < 10) && ((pbVar3[2] - 0x30 & 0xff) < 10)) {
    uVar4 = (pbVar3[1] - 0x30) * 10 + (pbVar3[2] - 0x30);
    if (0x17 < (int)uVar4) {
      return 2;
    }
    if (pbVar3[3] == 0x3a) {
      uVar4 = (uVar4 & 0xfff) * 0x3c00000 >> 0x14;
      uVar2 = *(ushort *)(param_1 + 0x10) & 0xe001;
      *(ushort *)(param_1 + 0x10) = uVar2 | (ushort)(uVar4 << 1);
      if (((pbVar3[4] - 0x30 & 0xff) < 10) && ((pbVar3[5] - 0x30 & 0xff) < 10)) {
        iVar5 = (pbVar3[4] - 0x30) * 10 + (pbVar3[5] - 0x30);
        if (0x3b < iVar5) {
          return 2;
        }
        uVar4 = uVar4 + iVar5;
        if (bVar1 == 0x2d) {
          iVar5 = (uVar4 & 0xffff) * -0x100000;
        }
        else {
          iVar5 = uVar4 * 0x100000;
        }
        *(ushort *)(param_1 + 0x10) = uVar2 | (ushort)((iVar5 >> 0x14 & 0xfffU) << 1);
        if (((iVar5 >> 0x14) + 0x347U & 0xfff) < 0x68f) {
          *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
          *param_2 = pbVar3 + 6;
          return 0;
        }
        return 2;
      }
    }
  }
  return 1;
}
