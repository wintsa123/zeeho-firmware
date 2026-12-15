// 功能：析构 ComLoading 对象。
// 名称：~ComLoading
// 地址：0x41e9fb60
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::~ComLoading() */

ComLoading * __thiscall ComLoading::~ComLoading(ComLoading *this)

{
  *(undefined ***)this = &PTR_metaObject_41f04d78;
  *(undefined ***)(this + 8) = &PTR__ComLoading_41f04e48;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x48);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x30));
  QList<QPixmap>::~QList((QList<QPixmap> *)(this + 0x2c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
