// 功能：QSharedPointer<QPoint> 自定义删除器：以 8 字节大小释放 QPoint 对象。
// 名称：deleter
// 地址：0x41fa5d08
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QPoint,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QPoint,QtSharedPointer::NormalDeleter>::
     deleter(ExternalRefCountData *param_1)

{
  if (*(void **)(param_1 + 0xc) == (void *)0x0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0xc),8);
  return;
}
