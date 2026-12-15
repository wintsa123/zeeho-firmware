// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00030854、DAT_00030850，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0001ed58
// 地址：0x1ed58
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_0001ed58(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar5 = *param_2;
  iVar4 = param_1[3] * 0x10;
  iVar2 = (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_00030854 + iVar4) >> 0x20);
  uVar3 = uVar5 - *(int *)(&DAT_00030850 + iVar4) *
                  (iVar2 + (uVar5 - iVar2 >> 1) >> (*(uint *)(&DAT_0003085c + iVar4) & 0xff));
  puVar1 = (uint *)param_1[uVar3 + 4];
  if (puVar1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if ((puVar1 == (uint *)0x1) || (uVar5 != *puVar1)) {
    iVar2 = (int)((ulonglong)uVar5 * (ulonglong)*(uint *)(&DAT_00030858 + iVar4) >> 0x20);
    do {
      uVar3 = uVar3 + ((uVar5 + 1) -
                      (*(int *)(&DAT_00030850 + iVar4) + -2) *
                      (iVar2 + (uVar5 - iVar2 >> 1) >> (*(uint *)(&DAT_0003085c + iVar4) & 0xff)));
      if (*param_1 <= uVar3) {
        uVar3 = uVar3 - *param_1;
      }
      puVar1 = (uint *)param_1[uVar3 + 4];
      if (puVar1 == (uint *)0x0) {
        return (uint *)0x0;
      }
    } while ((puVar1 == (uint *)0x1) || (uVar5 != *puVar1));
  }
  return puVar1;
}
