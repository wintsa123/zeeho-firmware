// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419882a6、QHashData::firstNode、QHashData::previousNode、FUN_41988290、FUN_419881a8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_419882c8
// 地址：0x419882c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_419882c8(Node *param_1,undefined4 param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  int iVar3;
  int *piVar4;
  QHashData *this;
  void *pvVar5;
  bool bVar6;
  Node *local_28;
  undefined4 uStack_24;

  local_28 = param_1;
  uStack_24 = param_2;
  FUN_419882a6(&local_28,param_1);
  FUN_419882a6(&uStack_24,param_2);
  pNVar2 = local_28;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_28), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    iVar3 = FUN_41988290(&uStack_24,pNVar2 + 8);
    if ((iVar3 != 0) && (*(int *)(*(int *)param_1 + 0xc) != 0)) {
      FUN_419881a8(param_1);
      piVar4 = (int *)FUN_419881f8(param_1,pNVar2 + 8,0);
      if (*piVar4 != *(int *)param_1) {
        do {
          pvVar5 = *(void **)*piVar4;
          if (pvVar5 == *(void **)param_1) {
            bVar6 = false;
          }
          else {
            bVar6 = *(int *)((int)pvVar5 + 8) == ((undefined4 *)*piVar4)[2];
          }
          QHashData::freeNode(*(void **)param_1);
          *piVar4 = (int)pvVar5;
          this = *(QHashData **)param_1;
          *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
        } while (bVar6);
        QHashData::hasShrunk(this);
      }
    }
  }
  FUN_41986830(&uStack_24);
  FUN_41986830(&local_28);
  return param_1;
}
