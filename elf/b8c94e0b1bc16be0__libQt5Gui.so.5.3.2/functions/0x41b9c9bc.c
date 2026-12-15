// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9c886、FUN_41b9a834、FUN_41b9c968，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9c9bc
// 地址：0x41b9c9bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c9bc(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  local_44[0] = param_4;
  if (0x14 < (int)(param_2 - param_1)) {
    iVar3 = ((int)(param_2 - param_1) >> 2) * -0x33333333;
    iVar1 = (iVar3 + -2) / 2;
    while( true ) {
      puVar4 = (undefined4 *)(iVar1 * 0x14 + param_1);
      local_3c = *puVar4;
      local_38 = puVar4[1];
      uStack_34 = puVar4[2];
      uStack_30 = puVar4[3];
      local_2c = puVar4[4];
      FUN_41b9c886(param_1,iVar1,iVar3,local_3c,local_38,uStack_34,uStack_30,local_2c,local_44[0]);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
  }
  for (uVar2 = param_2; uVar2 < param_3; uVar2 = uVar2 + 0x14) {
    iVar1 = FUN_41b9a834(local_44[0],uVar2,param_1);
    if (iVar1 != 0) {
      FUN_41b9c968(param_1,param_2,uVar2,local_44);
    }
  }
  return;
}
