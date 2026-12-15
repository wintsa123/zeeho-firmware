// 功能：析构 ComVolumeView 对象。
// 名称：~ComVolumeView
// 地址：0x41e9bb44
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::~ComVolumeView() */

ComVolumeView * __thiscall ComVolumeView::~ComVolumeView(ComVolumeView *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f044dc;
  *(undefined ***)(this + 8) = &PTR__ComVolumeView_41f045ac;
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x1c),0x90);
    *(undefined4 *)(this + 0x1c) = 0;
  }
  QObject::disconnect((QObject *)this,(char *)0x0,(QObject *)0x0,(char *)0x0);
  local_24 = 1;
  uStack_20 = 0x59;
  local_1c = "base/volumeview.cpp";
  local_18 = "virtual ComVolumeView::~ComVolumeView()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
  QDebug::operator<<(pQVar1,"~ComVolumeView");
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0x2c));
  QList<SpMaskBackground*>::~QList((QList<SpMaskBackground*> *)(this + 0x20));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
