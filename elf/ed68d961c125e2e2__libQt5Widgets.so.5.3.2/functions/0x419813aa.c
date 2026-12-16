// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198201c、QHashData::firstNode、QHashData::nextNode，包含循环遍历，读写参数对象字段。
// 名称：FUN_419813aa
// 地址：0x419813aa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419813aa(undefined4 *param_1)

{
  Node *pNVar1;

  param_1[2] = 2 - param_1[2];
  param_1[1] = -(float)param_1[1];
  FUN_4198201c();
  for (pNVar1 = (Node *)QHashData::firstNode((QHashData *)*param_1); FUN_4198201c(param_1),
      pNVar1 != (Node *)*param_1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    *(float *)(pNVar1 + 0xc) = -*(float *)(pNVar1 + 0xc);
  }
  return;
}
