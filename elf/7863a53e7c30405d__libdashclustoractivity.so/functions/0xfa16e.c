// 功能：调用 operator_new 分配对象存储空间；调用 memcpy 复制指定字节数的内存。
// 名称：node_copy
// 地址：0xfa16e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::node_copy(QList<BtPhoneHistoryRecord>::Node*,
   QList<BtPhoneHistoryRecord>::Node*, QList<BtPhoneHistoryRecord>::Node*) */

QList<BtPhoneHistoryRecord> * __thiscall
QList<BtPhoneHistoryRecord>::node_copy
          (QList<BtPhoneHistoryRecord> *this,Node *param_1,Node *param_2,Node *param_3)

{
  void *__dest;
  Node *pNVar1;

  pNVar1 = param_3 + -4;
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    __dest = operator_new(0x144);
    pNVar1 = pNVar1 + 4;
    this = memcpy(__dest,*(void **)pNVar1,0x144);
    *(void **)param_1 = __dest;
  }
  return this;
}
