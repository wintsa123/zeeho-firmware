// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419870ac，操作全局量 LAB_41987188，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198716c
// 地址：0x4198716c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198716c(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;

  puVar6 = (uint *)*param_1;
  uVar7 = *param_2;
  uVar2 = puVar6[2] & 0x7fffffff;
  uVar1 = puVar6[1] + 1;
  if (*puVar6 < 2) {
    if (uVar1 <= uVar2) goto LAB_41987188;
    uVar5 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_419870ac(param_1,puVar6[1],uVar2,uVar5);
LAB_41987188:
  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc)) = uVar7;
  *(int *)(iVar4 + 4) = iVar3 + 1;
  return;
}
