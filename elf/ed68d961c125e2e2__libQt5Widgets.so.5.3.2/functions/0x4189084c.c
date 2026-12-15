// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188dc78、QHashData::firstNode、QHashData::previousNode、FUN_41890768、FUN_4189077e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4189084c
// 地址：0x4189084c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 ** FUN_4189084c(undefined4 **param_1,int *param_2)

{
  undefined4 **ppuVar1;
  Node *pNVar2;
  Node *pNVar3;
  int iVar4;
  Node *local_20;
  undefined4 *puStack_1c;

  local_20 = (Node *)&QHashData::shared_null;
  puStack_1c = &QHashData::shared_null;
  if (*(int *)(*param_2 + 0xc) < (int)(*param_1)[3]) {
    FUN_4188dc78(&local_20,*param_2);
    FUN_4188dc78(&puStack_1c,*param_1);
    ppuVar1 = param_1;
    pNVar3 = local_20;
  }
  else {
    FUN_4188dc78(&local_20);
    ppuVar1 = &puStack_1c;
    pNVar3 = (Node *)*param_2;
  }
  FUN_4188dc78(ppuVar1,pNVar3);
  pNVar3 = local_20;
  while (pNVar2 = (Node *)QHashData::firstNode((QHashData *)local_20), pNVar3 != pNVar2) {
    pNVar3 = (Node *)QHashData::previousNode(pNVar3);
    iVar4 = FUN_41890768(&puStack_1c,pNVar3 + 8);
    if (iVar4 == 0) {
      FUN_4189077e(param_1,pNVar3 + 8);
    }
  }
  FUN_4188fa1c(&puStack_1c);
  FUN_4188fa1c(&local_20);
  return param_1;
}
