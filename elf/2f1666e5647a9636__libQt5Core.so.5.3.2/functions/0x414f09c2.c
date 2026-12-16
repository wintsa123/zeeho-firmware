// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414eeab0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414f09c2
// 地址：0x414f09c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414f09c2(int param_1,int param_2)

{
  uint *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar5 = 1;
  }
  else {
    iVar5 = *(int *)(param_1 + 0xd8);
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0xd4) == 0) {
        iVar5 = FUN_414eeab0(param_1,0x80,0x40,0,0);
        puVar3 = (undefined1 *)(iVar5 + 0x52);
        do {
          puVar2 = puVar3 + 1;
          *puVar3 = 0;
          puVar3 = puVar2;
        } while ((undefined1 *)(iVar5 + 0xd2) != puVar2);
        *(undefined4 *)(param_1 + 0xd4) = 1;
        *(undefined8 *)(param_1 + 0x48) = 0;
        *(undefined8 *)(param_1 + 0x40) = 0;
      }
      uVar4 = 0;
      do {
        puVar1 = (uint *)((uVar4 & 0xfffffff8) + param_1);
        uVar6 = puVar1[1];
        iVar5 = (~uVar4 & 7) * 8;
        *(byte *)(param_2 + uVar4) =
             (byte)(*puVar1 >> iVar5) | (byte)(uVar6 << ((~uVar4 & 7) * -8 + 0x20 & 0xff)) |
             (byte)(uVar6 >> (iVar5 - 0x20U & 0xff));
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x40);
      return 0;
    }
  }
  return iVar5;
}
