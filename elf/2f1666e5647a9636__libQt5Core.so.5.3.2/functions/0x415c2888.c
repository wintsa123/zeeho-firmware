// 功能：实现 cancelAllDelayedEvents：处理相关业务逻辑；调用 QStateMachinePrivate::cancelAllDelayedEvents、FUN_414de02c、QHashData::firstNode、QHashData::nextNode、FUN_415c78cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：cancelAllDelayedEvents
// 地址：0x415c2888
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::cancelAllDelayedEvents() */

void QStateMachinePrivate::cancelAllDelayedEvents(void)

{
  int in_r0;
  Node *pNVar1;
  QObject *this;
  undefined1 auStack_28 [4];
  Node *local_24;

  this = *(QObject **)(in_r0 + 4);
  FUN_414de02c(auStack_28,in_r0 + 0xec);
  pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(in_r0 + 0xe4));
  for (; *(Node **)(in_r0 + 0xe4) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    if (*(int *)(pNVar1 + 0x10) != 0) {
      FUN_415c78cc(in_r0 + 0xe8,pNVar1 + 0x10);
      QObject::killTimer(this,*(int *)(pNVar1 + 0x10));
      FUN_415c6000(in_r0 + 0xd0,*(undefined4 *)(pNVar1 + 8));
    }
    if (*(int **)(pNVar1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(pNVar1 + 0xc) + 4))();
    }
  }
  *(undefined1 **)(in_r0 + 0xe4) = QHashData::shared_null;
  local_24 = pNVar1;
  FUN_415c639c(&local_24);
  FUN_415c12e4(auStack_28);
  return;
}
