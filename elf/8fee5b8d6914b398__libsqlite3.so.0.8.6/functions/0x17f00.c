// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1000000、0xff00、0x100。
// 名称：FUN_00017f00
// 地址：0x17f00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017f00(int param_1,uint *param_2,int param_3,int *param_4,int *param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  puVar2 = (uint *)(param_3 + (int)param_2);
  if (param_4 == (int *)0x0) {
    iVar3 = 0;
    iVar6 = 0;
  }
  else {
    iVar3 = *param_4;
    iVar6 = param_4[1];
  }
  if (param_1 == 0) {
    do {
      uVar5 = *param_2;
      uVar4 = param_2[1];
      param_2 = param_2 + 2;
      iVar3 = iVar3 + (uVar5 >> 0x18) + uVar5 * 0x1000000 + iVar6 + (uVar5 & 0xff00) * 0x100 +
                      (uVar5 >> 8 & 0xff00);
      iVar6 = iVar3 + (uVar4 >> 0x18) + uVar4 * 0x1000000 + iVar6 + (uVar4 & 0xff00) * 0x100 +
                      (uVar4 >> 8 & 0xff00);
    } while (param_2 < puVar2);
  }
  else {
    do {
      puVar1 = param_2 + 2;
      iVar3 = iVar3 + *param_2 + iVar6;
      iVar6 = iVar6 + param_2[1] + iVar3;
      param_2 = puVar1;
    } while (puVar1 < puVar2);
  }
  *param_5 = iVar3;
  param_5[1] = iVar6;
  return;
}
