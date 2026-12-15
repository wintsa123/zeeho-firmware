// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a380，操作全局量 LAB_41506ef0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41506e98
// 地址：0x41506e98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41506e98(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;

  if ((((param_2 & ~param_3) == 0) || ((param_2 & param_3) == param_3)) &&
     (-1 < (int)(param_2 | param_3))) {
    return param_2 & param_3;
  }
  puVar4 = *(uint **)(param_1 + 0x28);
  uVar7 = puVar4[1];
  if (0 < (int)uVar7) {
    iVar1 = puVar4[3] + (uVar7 - 1) * 8;
    if ((*(uint *)((int)puVar4 + iVar1) == param_2) &&
       (*(uint *)((int)puVar4 + iVar1 + 4) == param_3)) {
      return uVar7 - 1 | 0x80000000;
    }
  }
  uVar8 = uVar7 + 1;
  uVar2 = puVar4[2] & 0x7fffffff;
  if (*puVar4 < 2) {
    if (uVar8 <= uVar2) goto LAB_41506ef0;
    uVar6 = 8;
  }
  else if (uVar2 < uVar8) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar2 < uVar8) {
    uVar2 = uVar8;
  }
  FUN_4150a380(param_1 + 0x28,uVar7,uVar2,uVar6,param_4);
LAB_41506ef0:
  iVar5 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(iVar5 + 4);
  iVar1 = *(int *)(iVar5 + 0xc) + iVar3 * 8;
  *(uint *)(iVar5 + iVar1) = param_2;
  *(uint *)(iVar5 + iVar1 + 4) = param_3;
  *(int *)(iVar5 + 4) = iVar3 + 1;
  return uVar7 | 0x80000000;
}
