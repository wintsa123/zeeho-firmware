// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x100。
// 名称：FUN_41b51a6c
// 地址：0x41b51a6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b51a6c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_3 >> 8 & ~(param_3 >> 0x1f);
  if (param_2 < param_4 >> 8) {
    param_2 = param_2 - uVar5;
  }
  else {
    param_2 = (param_4 >> 8) - uVar5;
  }
  if (0 < param_2) {
    puVar1 = (uint *)(param_1 + uVar5 * 4);
    uVar5 = param_5 + ((int)(param_6 * ((uVar5 * 0x100 - param_3) + 0xff)) >> 8);
    puVar2 = puVar1;
    do {
      uVar4 = *puVar2;
      if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) <
          (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
        uVar4 = uVar5;
      }
      puVar3 = puVar2 + 1;
      *puVar2 = uVar4;
      uVar5 = uVar5 + param_6;
      puVar2 = puVar3;
    } while (puVar1 + param_2 != puVar3);
  }
  return;
}
