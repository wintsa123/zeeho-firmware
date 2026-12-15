// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xc28、0x3540、0x3136。
// 名称：FUN_00064b44
// 地址：0x64b44
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00064b44(int param_1,short *param_2,int param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc28);
  if (iVar6 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x3540);
  puVar1 = (undefined2 *)(param_1 + 0x3136);
  uVar5 = param_3 - iVar3;
  do {
    uVar2 = 0x7fff;
    if ((int)uVar5 < 0) {
      iVar4 = (int)*param_2 >> (iVar3 - param_3 & 0xffU);
    }
    else {
      iVar4 = (int)*param_2 << (uVar5 & 0xff);
    }
    if ((iVar4 < 0x8000) && (uVar2 = 0x8000, -0x8001 < iVar4)) {
      uVar2 = (undefined2)iVar4;
    }
    puVar1 = puVar1 + 1;
    *puVar1 = uVar2;
    param_2 = param_2 + 1;
  } while (puVar1 != (undefined2 *)(param_1 + (iVar6 + 0x189b) * 2));
  return;
}
