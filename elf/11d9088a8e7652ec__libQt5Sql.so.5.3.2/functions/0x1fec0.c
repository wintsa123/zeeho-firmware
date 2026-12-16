// 功能：实现 drivers：处理相关业务逻辑；调用 QSqlDatabase::drivers、FUN_0001fbec、QFactoryLoader::keyMap、QtPrivate::QStringList_contains、FUN_00020afa，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：drivers
// 地址：0x1fec0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::drivers() */

void QSqlDatabase::drivers(void)

{
  undefined4 *in_r0;
  int iVar1;
  undefined4 uVar2;
  Node *pNVar3;
  QMapNodeBase *in_r1;
  QMapNodeBase *pQVar4;
  QMapNodeBase *pQVar5;
  undefined8 uVar6;
  QMapNodeBase *local_1c;

  *in_r0 = &QListData::shared_null;
  local_1c = in_r1;
  iVar1 = FUN_0001fbec();
  uVar6 = 0;
  if (iVar1 != 0) {
    QFactoryLoader::keyMap();
    pQVar5 = local_1c + 8;
    if (*(int *)(local_1c + 0xc) != 0) {
      pQVar4 = *(QMapNodeBase **)(local_1c + 0x14);
      while (pQVar5 != pQVar4) {
        iVar1 = QtPrivate::QStringList_contains();
        if (iVar1 == 0) {
          FUN_00020afa();
        }
        pQVar4 = (QMapNodeBase *)QMapNodeBase::nextNode();
      }
    }
    uVar6 = FUN_0001f492(local_1c);
    pQVar5 = local_1c;
    if ((int)uVar6 == 0) {
      if (*(int *)(local_1c + 0xc) != 0) {
        FUN_00020d3e();
        QMapDataBase::freeTree(pQVar5,*(int *)(pQVar5 + 0xc));
      }
      uVar6 = QMapDataBase::freeData((QMapDataBase *)pQVar5);
    }
  }
  uVar2 = FUN_0001f870((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  FUN_00020c44(&local_1c,uVar2);
  for (pNVar3 = (Node *)QHashData::firstNode((QHashData *)local_1c);
      local_1c != (QMapNodeBase *)pNVar3; pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    iVar1 = QtPrivate::QStringList_contains();
    if (iVar1 == 0) {
      FUN_00020afa();
    }
  }
  FUN_00020a3c(&local_1c);
  return;
}
