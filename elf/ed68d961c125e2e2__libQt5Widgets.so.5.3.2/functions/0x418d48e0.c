// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_418d35ea、FUN_4186e0b6、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d48e0
// 地址：0x418d48e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_418d48e0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  Node *pNVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar4 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar4 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar4 = _QTextDocumentFragment * 4;
      pDVar1 = (Data *)QListData::detach((int)param_1);
      iVar5 = *param_1;
      FUN_418d35ea(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar4,*(int *)(iVar5 + 8),param_4);
      iVar4 = FUN_4186e0b6(pDVar1);
      if (iVar4 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*param_2); (Node *)*param_2 != pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    if (*(uint *)*param_1 < 2) {
      uVar6 = *(undefined4 *)(pNVar2 + 8);
      puVar3 = (undefined4 *)QListData::append();
      *puVar3 = uVar6;
    }
    else {
      puVar3 = (undefined4 *)FUN_418d4866(param_1,0x7fffffff,1);
      *puVar3 = *(undefined4 *)(pNVar2 + 8);
    }
  }
  return param_1;
}
