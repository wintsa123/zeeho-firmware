// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode、FUN_4155d042、FUN_4155c8f2、QHashData::nextNode、FUN_4155cb4c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4155b79c
// 地址：0x4155b79c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155b79c(int param_1,int param_2)

{
  Node *pNVar1;
  undefined4 *puVar2;
  int iVar3;
  QHashData *this;
  QHashData *pQVar4;
  int iVar5;
  Node *pNVar6;
  QHashData *local_30;
  undefined4 local_2c [2];

  pQVar4 = *(QHashData **)(param_2 + 4);
  local_30 = (QHashData *)QHashData::firstNode(pQVar4);
  while (local_30 != pQVar4) {
    FUN_4155d042(param_1 + 4,local_30 + 8,local_30 + 0x10);
    FUN_4155c8f2(&local_30);
  }
  pQVar4 = *(QHashData **)(param_2 + 8);
  iVar5 = param_1 + 8;
  for (pNVar1 = (Node *)QHashData::firstNode(pQVar4); pQVar4 != (QHashData *)pNVar1;
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    pNVar6 = pNVar1 + 8;
    FUN_4155cb4c(iVar5);
    puVar2 = (undefined4 *)FUN_4155cd3e(iVar5,pNVar6,local_2c);
    this = (QHashData *)*puVar2;
    if (this == *(QHashData **)(param_1 + 8)) {
      iVar3 = QHashData::willGrow(this);
      if (iVar3 != 0) {
        puVar2 = (undefined4 *)FUN_4155cd3e(iVar5,pNVar6,local_2c);
      }
      FUN_4155afcc(iVar5,local_2c[0],pNVar6,(QByteArray *)(pNVar1 + 0xc),puVar2);
    }
    else {
      QByteArray::operator=((QByteArray *)(this + 0xc),(QByteArray *)(pNVar1 + 0xc));
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(pNVar1 + 0x10);
    }
  }
  return;
}
