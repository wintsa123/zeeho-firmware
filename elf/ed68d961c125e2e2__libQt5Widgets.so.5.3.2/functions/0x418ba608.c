// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b99ae、FUN_418ba4dc、FUN_4186e0ca，操作全局量 LAB_418ba62a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ba608
// 地址：0x418ba608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ba608(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piVar6 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_418b99ae(&uStack_1c);
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_418ba62a;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_418ba4dc(param_1,puVar5[1],uVar3,uVar4,piVar6);
LAB_418ba62a:
  iVar2 = *param_1;
  FUN_418b99ae(iVar2 + *(int *)(iVar2 + 4) * 0xc + *(int *)(iVar2 + 0xc),&uStack_1c);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  FUN_4186e0ca(&uStack_18);
  FUN_4186e0ca(&uStack_1c);
  return;
}
