// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419871b4、operator_new、FUN_419865f0、FUN_419852b8、FUN_4198293c，操作全局量 LAB_419853fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419853dc
// 地址：0x419853dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419853dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;

  puVar7 = *(uint **)(param_1 + 0xa8);
  uVar2 = puVar7[2] & 0x7fffffff;
  uVar6 = puVar7[1] + 1;
  if (*puVar7 < 2) {
    if (uVar6 <= uVar2) goto LAB_419853fc;
    uVar5 = 8;
  }
  else if (uVar2 < uVar6) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar2 < uVar6) {
    uVar2 = uVar6;
  }
  FUN_419871b4(param_1 + 0xa8,puVar7[1],uVar2,uVar5,param_1,param_2,param_3);
LAB_419853fc:
  iVar4 = *(int *)(param_1 + 0xa8);
  iVar3 = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar4 + iVar3 * 4 + *(int *)(iVar4 + 0xc)) = param_2;
  *(int *)(iVar4 + 4) = iVar3 + 1;
  pvVar1 = operator_new(0x40);
  FUN_419865f0();
  FUN_419852b8(param_1,param_2,0,param_2,2,pvVar1);
  FUN_4198293c(pvVar1,0);
  pvVar1 = operator_new(0x40);
  FUN_419865f0();
  FUN_419852b8(param_1,param_2,3,param_2,5,pvVar1);
  FUN_4198293c(pvVar1,0);
  return;
}
