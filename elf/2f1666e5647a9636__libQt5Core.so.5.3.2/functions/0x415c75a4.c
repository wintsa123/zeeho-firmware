// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QListData::detach、FUN_415c1378、FUN_414d5546、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_415c75a4
// 地址：0x415c75a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415c75fa) */

QListData * FUN_415c75a4(QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  Node *pNVar2;
  int iVar3;

  iVar3 = *param_2;
  *(undefined1 **)param_1 = QListData::shared_null;
  if ((int)0 < *(int *)(iVar3 + 0xc)) {
    pDVar1 = (Data *)QListData::detach(param_1,*(int *)(iVar3 + 0xc));
    iVar3 = *(int *)param_1;
    FUN_415c1378(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 0x415e26bc,*(int *)(iVar3 + 8),param_4);
    iVar3 = FUN_414d5546(pDVar1);
    if (iVar3 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*param_2); (Node *)*param_2 != pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    FUN_415c756e(param_1,pNVar2 + 8);
  }
  return param_1;
}
