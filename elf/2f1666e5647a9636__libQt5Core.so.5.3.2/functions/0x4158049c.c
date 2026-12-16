// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415803b8、FUN_4157cb18，操作全局量 LAB_415804b8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4158049c
// 地址：0x4158049c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158049c(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;

  puVar6 = (uint *)*param_1;
  uVar7 = *param_2;
  uVar3 = puVar6[2] & 0x7fffffff;
  uVar1 = puVar6[1] + 1;
  if (*puVar6 < 2) {
    if (uVar1 <= uVar3) goto LAB_415804b8;
    uVar5 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar5 = 8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  FUN_415803b8(param_1,puVar6[1],uVar3,uVar5);
LAB_415804b8:
  uVar8 = FUN_4157cb18(*param_1);
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = *(int *)(iVar2 + 4);
  *(undefined4 *)uVar8 = uVar7;
  *(int *)(iVar2 + 4) = iVar4 + 1;
  return;
}
