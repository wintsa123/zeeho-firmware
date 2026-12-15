// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_41950648、FUN_4186e0b6、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419511f0
// 地址：0x419511f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_419511f0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  undefined4 *puVar2;
  int iVar3;
  Node *pNVar4;
  int iVar5;
  Node *pNVar6;
  undefined4 uVar7;

  iVar3 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar3 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar3 = _QTextDocumentFragment * 4;
      pDVar1 = (Data *)QListData::detach((int)param_1);
      iVar5 = *param_1;
      FUN_41950648(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar3);
      iVar3 = FUN_4186e0b6(pDVar1);
      if (iVar3 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  pNVar4 = (Node *)*param_2;
  iVar3 = 0;
  do {
    if (*(int *)(pNVar4 + 0x18) == iVar3) {
      return param_1;
    }
    iVar3 = iVar3 + 1;
    pNVar6 = *(Node **)(*(int *)(pNVar4 + 4) + -4 + iVar3 * 4);
  } while (pNVar4 == pNVar6);
  for (; (Node *)*param_2 != pNVar6; pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
    if (*(uint *)*param_1 < 2) {
      uVar7 = *(undefined4 *)(pNVar6 + 0xc);
      puVar2 = (undefined4 *)QListData::append();
      *puVar2 = uVar7;
    }
    else {
      puVar2 = (undefined4 *)FUN_41951176(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
      *puVar2 = *(undefined4 *)(pNVar6 + 0xc);
    }
  }
  return param_1;
}
