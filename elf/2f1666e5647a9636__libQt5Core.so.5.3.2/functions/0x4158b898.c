// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode、QHashData::nextNode、FUN_4158b86e、operator_delete，根据条件分支处理，包含循环遍历。
// 名称：FUN_4158b898
// 地址：0x4158b898
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158b898(undefined4 *param_1)

{
  Node *pNVar1;
  void *pvVar2;
  QHashData *this;

  this = (QHashData *)*param_1;
  for (pNVar1 = (Node *)QHashData::firstNode(this); this != (QHashData *)pNVar1;
      pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    pvVar2 = *(void **)(pNVar1 + 0x18);
    if (pvVar2 != (void *)0x0) {
      FUN_4158b86e(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return;
}
