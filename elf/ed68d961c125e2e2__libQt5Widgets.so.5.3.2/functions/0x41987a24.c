// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987964，操作全局量 LAB_41987a42，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41987a24
// 地址：0x41987a24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41987a24(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;

  puVar9 = (uint *)*param_1;
  uVar8 = *param_2;
  uVar7 = param_2[1];
  uVar3 = puVar9[2] & 0x7fffffff;
  uVar1 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar1 <= uVar3) goto LAB_41987a42;
    uVar6 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_41987964(param_1,puVar9[1],uVar3,uVar6,param_4);
LAB_41987a42:
  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 4);
  iVar2 = *(int *)(iVar5 + 0xc) + iVar4 * 8;
  *(undefined4 *)(iVar5 + iVar2) = uVar8;
  *(undefined4 *)(iVar5 + iVar2 + 4) = uVar7;
  *(int *)(iVar5 + 4) = iVar4 + 1;
  return;
}
