// 功能：实现 connectionNames：处理相关业务逻辑；调用 QSqlDatabase::connectionNames、FUN_0001f770、FUN_0001f704、QListData::realloc、QListData::detach，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：connectionNames
// 地址：0x1fca4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QSqlDatabase::connectionNames() */

void QSqlDatabase::connectionNames(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  Node *pNVar4;
  undefined4 *puVar5;
  int *local_28;
  undefined4 *local_24 [2];

  piVar1 = (int *)FUN_0001f770();
  local_28 = piVar1 + 1;
  FUN_0001f704(&local_28);
  local_24[0] = &QListData::shared_null;
  if (_toLatin1_helper < *(int *)(*piVar1 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)local_24);
    }
    else {
      puVar5 = &QArrayData::shared_null + _nextNode;
      uVar2 = QListData::detach((int)local_24);
      FUN_0001fb94(local_24[0] + local_24[0][2] + 4,local_24[0] + local_24[0][3] + 4,puVar5);
      iVar3 = FUN_0001f492(uVar2);
      if (iVar3 == 0) {
        FUN_0001fbc0(uVar2);
      }
    }
  }
  for (pNVar4 = (Node *)QHashData::firstNode((QHashData *)*piVar1); (Node *)*piVar1 != pNVar4;
      pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    FUN_00020afa(local_24,pNVar4 + 8);
  }
  FUN_0002094a();
  FUN_00020a6c(local_24);
  FUN_0001f722(&local_28);
  return;
}
