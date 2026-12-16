// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41924586、QAbstractItemView::currentIndex、FUN_418cd874、FUN_419299d2、FUN_418a7cdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419260c6
// 地址：0x419260c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_419260c6(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 auStack_c4 [16];
  undefined1 auStack_b4 [16];
  undefined1 auStack_a4 [8];
  uint local_9c;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;

  piVar4 = *(int **)(param_1 + 4);
  (**(code **)(**(int **)(param_1 + 0x18c) + 0xa0))(auStack_c4,*(int **)(param_1 + 0x18c),param_2);
  FUN_41924586(auStack_a4,param_1);
  (**(code **)(*piVar4 + 0xe4))(&local_d8,piVar4,auStack_c4);
  local_94 = local_d8;
  uStack_90 = uStack_d4;
  uStack_8c = uStack_d0;
  uStack_88 = uStack_cc;
  QAbstractItemView::currentIndex();
  iVar1 = FUN_418cd874(auStack_c4,auStack_b4);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x100;
  }
  local_9c = local_9c | uVar3;
  piVar4 = (int *)FUN_419299d2(param_1,param_2);
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if (piVar4 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar4 + 0x4c))
                        (piVar4,param_3,*(undefined4 *)(param_1 + 0x18c),auStack_a4,auStack_c4);
    }
  }
  FUN_418a7cdc(auStack_a4);
  return uVar2;
}
