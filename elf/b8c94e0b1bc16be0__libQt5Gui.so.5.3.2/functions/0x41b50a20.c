// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b50a20
// 地址：0x41b50a20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b50a20(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = (param_3 >> 8) - ((int)param_2 >> 8);
  if (0 < iVar5) {
    puVar1 = (uint *)(param_1 + ((int)param_2 >> 8) * 4);
    uVar4 = param_4 + ((int)(param_5 * (~param_2 & 0xff)) >> 8);
    puVar2 = puVar1;
    do {
      uVar6 = *puVar2;
      if ((int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) <
          (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f))) {
        uVar6 = uVar4;
      }
      puVar3 = puVar2 + 1;
      *puVar2 = uVar6;
      uVar4 = uVar4 + param_5;
      puVar2 = puVar3;
    } while (puVar3 != puVar1 + iVar5);
  }
  return;
}
