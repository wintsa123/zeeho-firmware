// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QListData::detach、FUN_415785b4、FUN_414d5546、QListData::dispose，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4157a8b0
// 地址：0x4157a8b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4157a906) */

QListData * FUN_4157a8b0(QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  Node *pNVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar4 = *param_2;
  *(undefined1 **)param_1 = QListData::shared_null;
  if ((int)0 < *(int *)(iVar4 + 0xc)) {
    pDVar1 = (Data *)QListData::detach(param_1,*(int *)(iVar4 + 0xc));
    iVar4 = *(int *)param_1;
    FUN_415785b4(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 0x415e26bc,*(int *)(iVar4 + 8),param_4);
    iVar4 = FUN_414d5546(pDVar1);
    if (iVar4 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*param_2); (Node *)*param_2 != pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    if (**(uint **)param_1 < 2) {
      uVar5 = *(undefined4 *)(pNVar2 + 0xc);
      puVar3 = (undefined4 *)QListData::append(param_1);
      *puVar3 = uVar5;
    }
    else {
      puVar3 = (undefined4 *)FUN_4157a838(param_1,0x7fffffff,1);
      *puVar3 = *(undefined4 *)(pNVar2 + 0xc);
    }
  }
  return param_1;
}
