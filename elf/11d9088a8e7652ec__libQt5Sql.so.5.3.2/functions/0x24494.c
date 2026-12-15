// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f3dc、FUN_000243a4、FUN_0001f4a6，操作全局量 LAB_000244bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024494
// 地址：0x24494
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024494(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 uStack_10;

  local_18 = *param_2;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0001f3dc();
  local_14 = (undefined4 *)param_2[1];
  puVar7 = (uint *)*param_1;
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar2) goto LAB_000244bc;
    uVar6 = 8;
  }
  else if (uVar2 < uVar1) {
    uVar6 = 8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  FUN_000243a4(param_1,puVar7[1],uVar2,uVar6);
LAB_000244bc:
  iVar3 = *param_1;
  iVar5 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 8;
  *(undefined4 *)(iVar3 + iVar5) = local_18;
  FUN_0001f3dc();
  iVar4 = *param_1;
  *(undefined4 **)(iVar3 + iVar5 + 4) = local_14;
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  FUN_0001f4a6(&local_18);
  return;
}
