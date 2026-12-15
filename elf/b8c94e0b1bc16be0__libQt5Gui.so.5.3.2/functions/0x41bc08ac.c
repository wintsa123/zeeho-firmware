// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：itemsMissing
// 地址：0x41bc08ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformSharedGraphicsCache::itemsMissing(QByteArray const&, QVector<unsigned int> const&) */

void __thiscall
QPlatformSharedGraphicsCache::itemsMissing
          (QPlatformSharedGraphicsCache *this,QByteArray *param_1,QVector *param_2)

{
  void *local_14;
  QByteArray *pQStack_10;
  QVector *local_c;

  local_14 = (void *)0x0;
  pQStack_10 = param_1;
  local_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
