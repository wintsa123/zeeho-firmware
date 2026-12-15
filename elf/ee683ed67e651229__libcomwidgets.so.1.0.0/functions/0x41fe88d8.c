// 功能：构造 SpBackgroundImage 对象。
// 名称：SpBackgroundImage
// 地址：0x41fe88d8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::SpBackgroundImage(QWidget*) */

SpBackgroundImage * __thiscall
SpBackgroundImage::SpBackgroundImage(SpBackgroundImage *this,QWidget *param_1)

{
  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)this = &PTR_metaObject_4200463c;
  *(undefined ***)(this + 8) = &PTR__SpBackgroundImage_4200470c;
  QPixmap::QPixmap((QPixmap *)(this + 0x18));
  *(undefined2 *)(this + 0x30) = 0;
  return this;
}
