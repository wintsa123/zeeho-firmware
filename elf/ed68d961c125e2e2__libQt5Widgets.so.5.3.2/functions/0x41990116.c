// 功能：构造 QPixmapFilter 对象。
// 名称：QPixmapFilter
// 地址：0x41990116
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapFilter::QPixmapFilter(QPixmapFilter::FilterType, QObject*) */

QPixmapFilter * __thiscall
QPixmapFilter::QPixmapFilter(QPixmapFilter *this,undefined4 param_2,QObject *param_3)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x44);
  FUN_41991764();
  QObject::QObject((QObject *)this,pQVar1,param_3);
  *(undefined ***)this = &PTR_metaObject_41a34058;
  *(undefined4 *)(*(int *)(this + 4) + 0x40) = param_2;
  return this;
}
