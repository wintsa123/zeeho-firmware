// 功能：QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy：释放 *param_1 指向的 4 字节迭代器存储。
// 名称：destroy
// 地址：0x41fee664
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy(void**) */

void QtMetaTypePrivate::IteratorOwner<QList<int>::const_iterator>::destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1,4);
  return;
}
