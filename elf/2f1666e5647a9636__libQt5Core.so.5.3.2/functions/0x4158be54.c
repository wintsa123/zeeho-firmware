// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158bce4，操作全局量 LAB_4158be7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158be54
// 地址：0x4158be54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158be54(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;

  uVar1 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar6 = param_2[3];
  uVar7 = param_2[4];
  puVar9 = (uint *)*param_1;
  uVar5 = puVar9[2] & 0x7fffffff;
  uVar2 = puVar9[1] + 1;
  if (*puVar9 < 2) {
    if (uVar2 <= uVar5) goto LAB_4158be7c;
    uVar8 = 8;
  }
  else if (uVar5 < uVar2) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  if (uVar5 < uVar2) {
    uVar5 = uVar2;
  }
  FUN_4158bce4(param_1,puVar9[1],uVar5,uVar8);
LAB_4158be7c:
  iVar11 = *param_1;
  iVar12 = *(int *)(iVar11 + 4);
  puVar10 = (undefined4 *)(iVar12 * 0x14 + iVar11 + *(int *)(iVar11 + 0xc));
  *puVar10 = uVar1;
  puVar10[1] = uVar3;
  puVar10[2] = uVar4;
  puVar10[3] = uVar6;
  puVar10[4] = uVar7;
  *(int *)(iVar11 + 4) = iVar12 + 1;
  return;
}
