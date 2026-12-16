// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008974a，根据条件分支处理，读写参数对象字段，使用常量 0xe000、0xfff、0x3c00000。
// 名称：FUN_00089710
// 地址：0x89710
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00089710(int param_1,undefined4 *param_2)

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
      if (bVar1 != 0x5a) {
        return 1;
      }
      pbVar3 = pbVar3 + 1;
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xe000 | 1;
      goto LAB_0008974a;
    }
    if (bVar1 == 0) {
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xe000;
      goto LAB_0008974a;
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
        uVar4 = uVar4 + iVar5 & 0xffff;
        if (bVar1 == 0x2d) {
          uVar4 = -uVar4;
        }
        *(ushort *)(param_1 + 0x10) = uVar2 | (ushort)((uVar4 & 0xfff) << 1);
        if (0x68e < (((*(ushort *)(param_1 + 0x10) & 0x1fff) >> 1) + 0x347 & 0xfff)) {
          return 2;
        }
        pbVar3 = pbVar3 + 6;
        *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
LAB_0008974a:
        *param_2 = pbVar3;
        return 0;
      }
    }
  }
  return 1;
}
