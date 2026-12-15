// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、FUN_4156f7a4、FUN_414d7bdc，操作全局量 LAB_4156f90e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156f8e4
// 地址：0x4156f8e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156f8e4(int *param_1,undefined4 *param_2)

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

  local_18 = *param_2;
  local_14 = param_2;
  FUN_414d5462();
  local_14 = (undefined4 *)param_2[1];
  puVar7 = (uint *)*param_1;
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar1 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar1 <= uVar2) goto LAB_4156f90e;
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
  FUN_4156f7a4(param_1,puVar7[1],uVar2,uVar6);
LAB_4156f90e:
  iVar3 = *param_1;
  iVar5 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 4) * 8;
  *(undefined4 *)(iVar3 + iVar5) = local_18;
  FUN_414d5462();
  iVar4 = *param_1;
  *(undefined4 **)(iVar3 + iVar5 + 4) = local_14;
  *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  FUN_414d7bdc(&local_18);
  return;
}
