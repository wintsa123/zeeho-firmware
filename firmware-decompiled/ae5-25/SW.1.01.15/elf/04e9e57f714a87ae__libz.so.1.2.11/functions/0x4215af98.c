// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x16bc、0x16b8、0xffff。
// 名称：FUN_4215af98
// 地址：0x4215af98
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215af98(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = *(uint *)(param_1 + 0x16bc);
  if ((int)uVar4 < 0xe) {
    iVar5 = uVar4 + 3;
    *(int *)(param_1 + 0x16bc) = iVar5;
    uVar4 = 2 << (uVar4 & 0xff) & 0xffffU | (uint)*(ushort *)(param_1 + 0x16b8);
    *(short *)(param_1 + 0x16b8) = (short)uVar4;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    uVar1 = (ushort)(2 << (uVar4 & 0xff)) | *(ushort *)(param_1 + 0x16b8);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(ushort *)(param_1 + 0x16b8) = uVar1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) = (char)uVar1;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    iVar5 = *(int *)(param_1 + 0x16bc) + -0xd;
    uVar3 = 2 >> (0x10U - *(int *)(param_1 + 0x16bc) & 0xff);
    *(int *)(param_1 + 0x16bc) = iVar5;
    uVar4 = uVar3 & 0xffff;
    *(short *)(param_1 + 0x16b8) = (short)uVar3;
  }
  uVar2 = (undefined1)uVar4;
  if (iVar5 < 10) {
    iVar5 = iVar5 + 7;
    *(int *)(param_1 + 0x16bc) = iVar5;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar5) = uVar2;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    uVar2 = 0;
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    iVar5 = *(int *)(param_1 + 0x16bc) + -9;
    *(int *)(param_1 + 0x16bc) = iVar5;
  }
  if (iVar5 == 0x10) {
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar5) = uVar2;
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(char *)(*(int *)(param_1 + 8) + iVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x16b8) >> 8);
    *(undefined2 *)(param_1 + 0x16b8) = 0;
    *(undefined4 *)(param_1 + 0x16bc) = 0;
    return;
  }
  if (7 < iVar5) {
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 1;
    *(undefined1 *)(*(int *)(param_1 + 8) + iVar5) = uVar2;
    *(ushort *)(param_1 + 0x16b8) = *(ushort *)(param_1 + 0x16b8) >> 8;
    *(int *)(param_1 + 0x16bc) = *(int *)(param_1 + 0x16bc) + -8;
  }
  return;
}
