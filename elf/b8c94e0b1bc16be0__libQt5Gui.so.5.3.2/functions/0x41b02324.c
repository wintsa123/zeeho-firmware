// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41bca38c、DAT_41bca3ac，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b02324
// 地址：0x41b02324
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b02324(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 local_38 [9];

  puVar9 = local_38;
  puVar7 = &DAT_41bca38c;
  do {
    puVar8 = puVar7 + 2;
    uVar5 = puVar7[1];
    *puVar9 = *puVar7;
    puVar9[1] = uVar5;
    puVar9 = puVar9 + 2;
    puVar7 = puVar8;
  } while (puVar8 != &DAT_41bca3ac);
  pbVar3 = param_1;
  do {
    puVar6 = (undefined2 *)*param_2;
    uVar2 = *(undefined2 *)((int)local_38 + (*pbVar3 & 0xf) * 2);
    *param_2 = puVar6 + 1;
    *puVar6 = uVar2;
    pbVar4 = pbVar3 + 1;
    bVar1 = *pbVar3;
    *param_2 = puVar6 + 2;
    puVar6[1] = *(undefined2 *)((int)local_38 + (uint)(bVar1 >> 4) * 2);
    pbVar3 = pbVar4;
  } while (pbVar4 != param_1 + 8);
  return;
}
