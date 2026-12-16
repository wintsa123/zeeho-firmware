// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0005ccc4、DAT_0005d0c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004e948
// 地址：0x4e948
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004e948(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  pbVar4 = *(byte **)(param_1 + 0x50);
  iVar1 = *(int *)(param_1 + 0x2c);
  if (pbVar4 < *(byte **)(param_1 + 0x24)) {
    do {
      pbVar5 = pbVar4 + 1;
      if (*pbVar4 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = (uint)(byte)(&DAT_0005ccc4)[(uint)*pbVar4 * 4];
      }
      iVar3 = iVar1 * 2;
      if (*(short *)(&DAT_0005d0c4 + iVar3) != 0) {
        *(int *)(param_1 + 0x40) = iVar1;
        *(byte **)(param_1 + 0x44) = pbVar4;
      }
      iVar6 = (int)*(short *)(&DAT_0005d124 + iVar3);
      if (*(short *)(&DAT_0005d188 + (uVar2 + iVar6) * 2) != iVar1) {
        do {
          iVar1 = (int)*(short *)(&DAT_0005d270 + iVar3);
          iVar3 = iVar1 * 2;
          if (0x2e < iVar1) {
            uVar2 = (uint)(byte)(&DAT_0005d2d4)[uVar2 * 4];
          }
          iVar6 = (int)*(short *)(&DAT_0005d124 + iVar3);
        } while (*(short *)(&DAT_0005d188 + (iVar6 + uVar2) * 2) != iVar1);
      }
      iVar1 = (int)*(short *)(&DAT_0005d348 + (uVar2 + iVar6) * 2);
      pbVar4 = pbVar5;
    } while (*(byte **)(param_1 + 0x24) != pbVar5);
  }
  return;
}
