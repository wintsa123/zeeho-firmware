// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemsInvalidated
// 地址：0x41bc0910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSharedGraphicsCache::itemsInvalidated(QByteArray const&, QVector<unsigned int> const&)
    */

void __thiscall
QPlatformSharedGraphicsCache::itemsInvalidated
          (QPlatformSharedGraphicsCache *this,QByteArray *param_1,QVector *param_2)

{
  void *local_14;
  QByteArray *pQStack_10;
  QVector *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
