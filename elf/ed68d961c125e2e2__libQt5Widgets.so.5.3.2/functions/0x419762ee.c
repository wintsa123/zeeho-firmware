// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fee0、FUN_4195ff1a、FUN_41975cda、FUN_419609da、FUN_4195fe68，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419762ee
// 地址：0x419762ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419762ee(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_2c [8];

  (**(code **)(**(int **)(param_1 + 4) + 0x4c))(auStack_2c,*(int **)(param_1 + 4),param_2,0);
  for (iVar5 = 0; iVar1 = FUN_4195fee0(auStack_2c), iVar5 < iVar1; iVar5 = iVar5 + 1) {
    puVar2 = (undefined4 *)FUN_4195ff1a(auStack_2c,iVar5);
    FUN_41975cda(*param_2,param_2[1],param_2[2],param_2[3],0x3f800000,param_1,*puVar2,param_3,
                 param_4,param_5,param_6,param_8);
  }
  if (param_7 == 1) {
    iVar5 = FUN_4195fee0(param_4);
    for (iVar1 = 0; iVar1 < iVar5 / 2; iVar1 = iVar1 + 1) {
      FUN_419609da(param_4);
      iVar4 = *param_4;
      iVar3 = iVar4 + (iVar1 + *(int *)(iVar4 + 8)) * 4;
      iVar4 = iVar4 + (((iVar5 + -1) - iVar1) + *(int *)(iVar4 + 8)) * 4;
      uVar6 = *(undefined4 *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      *(undefined4 *)(iVar4 + 0x10) = uVar6;
    }
  }
  FUN_4195fe68(auStack_2c);
  return;
}
