// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418d2dec，操作全局量 LAB_418d2f04，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d2ee0
// 地址：0x418d2ee0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d2ee0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;

  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar6 = param_2[3];
  puVar9 = (uint *)*param_1;
  uVar5 = puVar9[2] & 0x7fffffff;
  uVar2 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar2 <= uVar5) goto LAB_418d2f04;
    uVar7 = 8;
  }
  else if (uVar5 < uVar2) {
    uVar7 = 8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  FUN_418d2dec(param_1,puVar9[1],uVar5,uVar7);
LAB_418d2f04:
  iVar10 = *param_1;
  iVar11 = *(int *)(iVar10 + 4);
  puVar8 = (undefined4 *)(iVar10 + iVar11 * 0x10 + *(int *)(iVar10 + 0xc));
  *puVar8 = uVar1;
  puVar8[1] = uVar3;
  puVar8[2] = uVar4;
  puVar8[3] = uVar6;
  *(int *)(iVar10 + 4) = iVar11 + 1;
  return;
}
