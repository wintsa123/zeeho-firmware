// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000261a0
// 地址：0x261a0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000261a0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;

  if (0 < *(short *)(param_3 + 2)) {
    iVar2 = 0;
    pbVar4 = (byte *)(*(int *)(param_3 + 0x14) + (param_4 * *(short *)(param_3 + 2)) / 2);
    do {
      bVar1 = *pbVar4;
      uVar3 = (uint)bVar1;
      iVar5 = *(int *)(param_3 + 0x10);
      *(short *)(param_1 + iVar2 * 2) = (short)((uVar3 & 0xf) >> 1) * 9;
      *(undefined1 *)(param_2 + iVar2) =
           *(undefined1 *)((uVar3 & 1) * (*(short *)(param_3 + 2) + -1) + iVar5 + iVar2);
      *(ushort *)(param_1 + 2 + iVar2 * 2) = (ushort)(bVar1 >> 5) * 9;
      *(undefined1 *)(param_2 + 1 + iVar2) =
           *(undefined1 *)
            ((*(short *)(param_3 + 2) + -1) * -((int)(uVar3 << 0x1b) >> 0x1f) +
             *(int *)(param_3 + 0x10) + iVar2 + 1);
      iVar2 = iVar2 + 2;
      pbVar4 = pbVar4 + 1;
    } while (iVar2 < *(short *)(param_3 + 2));
  }
  return;
}
