// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b98468
// 地址：0x41b98468
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b98468(int param_1,int param_2,int param_3,undefined4 param_4,float param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = param_2;
  while (iVar7 < (param_3 + -1) / 2) {
    iVar6 = iVar7 + 1;
    puVar4 = (undefined4 *)(iVar7 * 0xc + param_1);
    iVar7 = iVar6 * 2;
    iVar6 = iVar6 * 0x18 + param_1;
    if (*(float *)(iVar6 + 4) < *(float *)(iVar6 + -8)) {
      iVar7 = iVar7 + -1;
    }
    puVar2 = (undefined4 *)(iVar7 * 0xc + param_1);
    uVar1 = puVar2[1];
    uVar3 = puVar2[2];
    *puVar4 = *puVar2;
    puVar4[1] = uVar1;
    puVar4[2] = uVar3;
  }
  if ((-1 < param_3 << 0x1f) && (iVar7 == (param_3 + -2) / 2)) {
    puVar4 = (undefined4 *)(iVar7 * 0xc + param_1);
    iVar6 = (iVar7 + 1) * 0x18 + param_1;
    uVar3 = *(undefined4 *)(iVar6 + -4);
    uVar1 = *(undefined4 *)(iVar6 + -8);
    *puVar4 = *(undefined4 *)(iVar6 + -0xc);
    puVar4[1] = uVar1;
    puVar4[2] = uVar3;
    iVar7 = (iVar7 + 1) * 2 + -1;
  }
  iVar6 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
  while( true ) {
    iVar5 = iVar6 >> 1;
    puVar4 = (undefined4 *)(iVar7 * 0xc + param_1);
    if (iVar7 <= param_2) break;
    puVar2 = (undefined4 *)(iVar5 * 0xc + param_1);
    if (param_5 <= (float)puVar2[1]) break;
    uVar1 = puVar2[1];
    uVar3 = puVar2[2];
    *puVar4 = *puVar2;
    puVar4[1] = uVar1;
    puVar4[2] = uVar3;
    iVar6 = (iVar5 + -1) - (iVar5 + -1 >> 0x1f);
    iVar7 = iVar5;
  }
  *puVar4 = param_4;
  puVar4[1] = param_5;
  puVar4[2] = param_6;
  return;
}
