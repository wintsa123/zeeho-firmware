// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0010fc66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0010fc38
// 地址：0x10fc38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0010fc38(int param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;

  puVar3 = (ushort *)(param_1 + 6);
  uVar5 = *(byte *)(param_1 + 5) & 0x1f;
  if ((*(byte *)(param_1 + 5) & 0x1f) != 0) {
    do {
      iVar4 = ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) + 2;
      if ((param_2 - ((int)puVar3 - param_1) < iVar4) ||
         (puVar1 = puVar3 + 1, puVar3 = (ushort *)((int)puVar3 + iVar4), (byte)*puVar1 != 0x67))
      goto LAB_0010fc66;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  uVar5 = (uint)(byte)*puVar3;
  if (uVar5 == 0) {
LAB_0010fc66:
    uVar2 = 0;
  }
  else {
    puVar3 = (ushort *)((int)puVar3 + 1);
    do {
      iVar4 = ((*puVar3 & 0xff) << 8 | (uint)(*puVar3 >> 8)) + 2;
      if ((param_2 - ((int)puVar3 - param_1) < iVar4) ||
         (puVar1 = puVar3 + 1, puVar3 = (ushort *)((int)puVar3 + iVar4), (byte)*puVar1 != 0x68))
      goto LAB_0010fc66;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
    uVar2 = 1;
  }
  return uVar2;
}
