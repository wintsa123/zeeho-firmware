// 功能：销毁 QList<QString>::const_iterator 迭代器持有者：指针非空时按 4 字节对象释放。
// 名称：destroy
// 地址：0xb9f7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::destroy(void**) */

void QtMetaTypePrivate::IteratorOwner<QList<QString>::const_iterator>::destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1,4);
  return;
}
