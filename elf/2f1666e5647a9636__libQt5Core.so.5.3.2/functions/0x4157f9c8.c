// 功能：实现 columnsRemoved：处理相关业务逻辑；调用 QAbstractItemModelPrivate::columnsRemoved、FUN_41580790、FUN_4157cb18、FUN_4157ffec、FUN_4157fe2c，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：columnsRemoved
// 地址：0x4157f9c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::columnsRemoved(QModelIndex const&, int, int) */

void __thiscall
QAbstractItemModelPrivate::columnsRemoved
          (QAbstractItemModelPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  QModelIndex *pQVar4;
  int iVar5;
  undefined4 *puVar6;
  Persistent *this_00;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  int local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  FUN_41580790(&local_5c,this + 0x48);
  iVar5 = (param_3 - param_2) + 1;
  puVar6 = (undefined4 *)(local_5c + *(int *)(local_5c + 0xc));
  while (puVar1 = (undefined4 *)FUN_4157cb18(local_5c), puVar1 != puVar6) {
    pQVar4 = (QModelIndex *)*puVar6;
    this_00 = (Persistent *)(this + 0x44);
    local_4c = *(undefined4 *)pQVar4;
    local_48 = *(int *)(pQVar4 + 4);
    uStack_44 = *(undefined4 *)(pQVar4 + 8);
    uStack_40 = *(undefined4 *)(pQVar4 + 0xc);
    uVar2 = FUN_4157ffec(this_00,&local_4c);
    FUN_4157fe2c(this_00,uVar2);
    (**(code **)(**(int **)(this + 4) + 0x30))
              (&local_70,*(int **)(this + 4),local_4c,local_48 - iVar5,param_1);
    *(undefined4 *)pQVar4 = local_70;
    *(undefined4 *)(pQVar4 + 4) = uStack_6c;
    *(undefined4 *)(pQVar4 + 8) = uStack_68;
    *(undefined4 *)(pQVar4 + 0xc) = uStack_64;
    iVar3 = FUN_4157fc0e(pQVar4);
    if (iVar3 == 0) {
      local_3c[0] = 1;
      local_3c[1] = 0x368;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/itemmodels/qabstractitemmodel.cpp"
      ;
      local_30 = "void QAbstractItemModelPrivate::columnsRemoved(const QModelIndex&, int, int)";
      local_2c = "default";
      QMessageLogger::warning();
      uVar2 = FUN_414f55f2(auStack_58,"QAbstractItemModel::endRemoveColumns:  Invalid index (");
      uVar2 = FUN_4150522c(uVar2,local_4c);
      uVar2 = FUN_414e29cc(uVar2,0x2c);
      uVar2 = FUN_4150522c(uVar2,local_48 - iVar5);
      uVar2 = FUN_414f55f2(uVar2,") in model");
      FUN_4157fc8e(auStack_54,uVar2);
      ::operator<<(auStack_50,auStack_54,*(undefined4 *)(this + 4));
      FUN_414fc978(auStack_50);
      FUN_414fc978(auStack_54);
      FUN_414fc978(auStack_58);
      puVar6 = puVar6 + 1;
    }
    else {
      Persistent::insertMultiAtEnd(this_00,pQVar4,(QPersistentModelIndexData *)pQVar4);
      puVar6 = puVar6 + 1;
    }
  }
  FUN_41580790(local_3c,this + 0x4c);
  for (puVar6 = (undefined4 *)(local_3c[0] + *(int *)(local_3c[0] + 0xc));
      puVar1 = (undefined4 *)FUN_4157cb18(local_3c[0]), puVar1 != puVar6; puVar6 = puVar6 + 1) {
    puVar1 = (undefined4 *)*puVar6;
    uVar2 = FUN_4157ffec(this + 0x44,puVar1);
    FUN_4157fe2c(this + 0x44,uVar2);
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[5] = 0;
  }
  FUN_41580324(local_3c);
  FUN_41580324(&local_5c);
  return;
}
