// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af743e、FUN_41af54f0、FUN_41af7a16、FUN_41af7890、FUN_41af537c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af754e
// 地址：0x41af754e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41af754e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  int local_2c;
  undefined4 uStack_28;

  local_2c = param_2;
  uStack_28 = param_3;
  FUN_41af743e(&local_2c,param_2 + 0x18,*(undefined4 *)(param_1 + 0x20),param_4,param_1);
  if (*(int *)(local_2c + 4) == 0) {
    FUN_41af54f0(&local_2c,0x100);
    iVar6 = 0;
    do {
      puVar1 = (undefined4 *)FUN_41af7a16(&local_2c,iVar6);
      uVar2 = FUN_41af7890(iVar6,iVar6,iVar6);
      iVar6 = iVar6 + 1;
      *puVar1 = uVar2;
    } while (iVar6 != 0x100);
  }
  pbVar3 = *(byte **)(param_2 + 0x1c);
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  uVar9 = *(int *)(local_2c + 4) - 1;
  iVar4 = *(int *)(param_2 + 4);
  for (iVar6 = 0; iVar6 < *(int *)(param_2 + 8); iVar6 = iVar6 + 1) {
    pbVar8 = pbVar3;
    for (puVar7 = puVar1; puVar7 < puVar1 + iVar4; puVar7 = puVar7 + 1) {
      uVar5 = (uint)*pbVar8;
      if ((int)uVar9 <= (int)(uint)*pbVar8) {
        uVar5 = uVar9;
      }
      *puVar7 = *(undefined4 *)(local_2c + uVar5 * 4 + *(int *)(local_2c + 0xc));
      pbVar8 = pbVar8 + 1;
    }
    pbVar3 = pbVar3 + *(int *)(param_2 + 0x24);
    puVar1 = (undefined4 *)((int)puVar1 + *(int *)(param_1 + 0x24));
  }
  FUN_41af537c(&local_2c);
  return;
}
