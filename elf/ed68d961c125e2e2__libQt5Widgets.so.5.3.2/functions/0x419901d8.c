// 功能：构造 QPixmapConvolutionFilter 对象。
// 名称：QPixmapConvolutionFilter
// 地址：0x419901d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::QPixmapConvolutionFilter(QObject*) */

QPixmapConvolutionFilter * __thiscall
QPixmapConvolutionFilter::QPixmapConvolutionFilter(QPixmapConvolutionFilter *this,QObject *param_1)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x54);
  FUN_41991764();
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  *puVar1 = &DAT_41a28284;
  puVar1[0x13] = 0;
  *(undefined1 *)(puVar1 + 0x14) = 0;
  QPixmapFilter::QPixmapFilter((QPixmapFilter *)this,puVar1,0,param_1);
  *(undefined ***)this = &PTR_metaObject_41a34098;
  *(undefined1 *)(*(int *)(this + 4) + 0x50) = 1;
  return this;
}
