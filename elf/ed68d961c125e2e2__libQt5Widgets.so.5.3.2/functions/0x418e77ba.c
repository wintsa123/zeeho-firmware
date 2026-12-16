// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e777c、QHashData::firstNode、QHashData::previousNode、FUN_418dc7fc、FUN_418dc7ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418e77ba
// 地址：0x418e77ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_418e77ba(Node *param_1,int param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  bool bVar7;
  Node *local_28;
  int local_24;

  local_28 = param_1;
  local_24 = param_2;
  FUN_418e777c(&local_28,param_1);
  FUN_418e777c(&local_24,param_2);
  pNVar2 = local_28;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_28), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    piVar3 = (int *)FUN_418dc7fc(&local_24,pNVar2 + 8,0);
    if ((*piVar3 != local_24) && (*(int *)(*(int *)param_1 + 0xc) != 0)) {
      FUN_418dc7ac(param_1);
      piVar3 = (int *)FUN_418dc7fc(param_1,pNVar2 + 8,0);
      if (*piVar3 != *(int *)param_1) {
        do {
          pvVar6 = *(void **)*piVar3;
          if (pvVar6 == *(void **)param_1) {
            bVar7 = false;
          }
          else {
            bVar7 = *(int *)((int)pvVar6 + 8) == ((undefined4 *)*piVar3)[2];
          }
          QHashData::freeNode(*(void **)param_1);
          *piVar3 = (int)pvVar6;
          iVar4 = *(int *)param_1;
          iVar5 = *(int *)(iVar4 + 0xc) + -1;
          *(int *)(iVar4 + 0xc) = iVar5;
        } while (bVar7);
        if (iVar5 <= *(int *)(iVar4 + 0x18) >> 3) {
          FUN_418e49b6();
        }
      }
    }
  }
  FUN_418dc360(&local_24);
  FUN_418dc360(&local_28);
  return param_1;
}
