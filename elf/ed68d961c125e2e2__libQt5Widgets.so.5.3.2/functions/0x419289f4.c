// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0fe、QItemSelectionModel::selection、QPersistentModelIndex::parent、QPersistentModelIndex::column、QPersistentModelIndex::row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419289f4
// 地址：0x419289f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419289f4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  int local_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  FUN_4186e0fe(param_1 + 0x1a0);
  QItemSelectionModel::selection();
  if (*(char *)(param_1 + 0x214) == '\0') {
    iVar5 = local_64 + 0x10 + *(int *)(local_64 + 8) * 4;
    while( true ) {
      if (iVar5 == local_64 + 0x10 + *(int *)(local_64 + 0xc) * 4) break;
      QPersistentModelIndex::parent();
      iVar1 = QPersistentModelIndex::column();
      if (iVar1 == 0) {
        iVar1 = QPersistentModelIndex::column();
        iVar2 = (**(code **)(**(int **)(param_1 + 0x18c) + 0x40))
                          (*(int **)(param_1 + 0x18c),&local_38);
        if (iVar2 + -1 == iVar1) {
          iVar1 = QPersistentModelIndex::row();
          iVar2 = QPersistentModelIndex::row();
          piVar6 = *(int **)(param_1 + 0x18c);
          pcVar7 = *(code **)(*piVar6 + 0x80);
          uVar3 = QPersistentModelIndex::row();
          (*pcVar7)(piVar6,uVar3,(iVar1 - iVar2) + 1,&local_38);
        }
      }
      iVar5 = iVar5 + 4;
    }
  }
  else {
    iVar5 = 0;
    QItemSelection::indexes();
    while( true ) {
      if (*(int *)(local_60 + 0xc) - *(int *)(local_60 + 8) <= iVar5) break;
      puVar4 = *(undefined4 **)(local_60 + (*(int *)(local_60 + 8) + iVar5) * 4 + 0x10);
      local_38 = *puVar4;
      uStack_34 = puVar4[1];
      uStack_30 = puVar4[2];
      uStack_2c = puVar4[3];
      (**(code **)(**(int **)(param_1 + 0x18c) + 0x58))
                (&local_5c,*(int **)(param_1 + 0x18c),&local_38);
      FUN_4192a312(&local_5c);
      if (*(int *)(local_5c + 0xc) == 0) {
        iVar1 = local_5c + 8;
      }
      else {
        iVar1 = *(int *)(local_5c + 0x14);
      }
      while (FUN_4192a312(&local_5c), iVar1 != local_5c + 8) {
        local_58 = *(undefined4 *)(iVar1 + 0x10);
        uStack_44 = *(undefined4 *)(iVar1 + 0x14);
        uStack_50 = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)(iVar1 + 0x18) = 0x80000000;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = uStack_54;
        uStack_54 = uStack_44;
        local_48 = local_58;
        local_40 = uStack_50;
        QVariant::~QVariant((QVariant *)&local_58);
        iVar1 = QMapNodeBase::nextNode();
      }
      (**(code **)(**(int **)(param_1 + 0x18c) + 0x5c))
                (*(int **)(param_1 + 0x18c),&local_38,&local_5c);
      iVar1 = FUN_4186e0b6(local_5c);
      if (iVar1 == 0) {
        FUN_418cdc80(local_5c);
      }
      iVar5 = iVar5 + 1;
    }
    FUN_418cdada(&local_60);
  }
  FUN_4192985c(&local_64);
  return;
}
