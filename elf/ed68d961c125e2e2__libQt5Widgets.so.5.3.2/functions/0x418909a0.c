// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41890570、QHashData::firstNode、QHashData::previousNode、FUN_418908e0、FUN_4188fa1c，包含循环遍历，返回处理结果。
// 名称：FUN_418909a0
// 地址：0x418909a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_418909a0(Node *param_1,undefined4 param_2,undefined4 param_3)

{
  Node *pNVar1;
  Node *pNVar2;
  Node *local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  FUN_41890570(&local_20);
  pNVar2 = local_20;
  while (pNVar1 = (Node *)QHashData::firstNode((QHashData *)local_20), pNVar2 != pNVar1) {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_418908e0(&uStack_1c,param_1,pNVar2 + 8);
  }
  FUN_4188fa1c(&local_20);
  return param_1;
}
