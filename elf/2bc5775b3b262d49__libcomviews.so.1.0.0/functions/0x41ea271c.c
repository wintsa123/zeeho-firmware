// 功能：析构 ComDialog 对象。
// 名称：~ComDialog
// 地址：0x41ea271c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::~ComDialog() */

ComDialog * __thiscall ComDialog::~ComDialog(ComDialog *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_41f052a0;
  *(undefined ***)(this + 8) = &PTR__ComDialog_41f05370;
  local_24 = 1;
  uStack_20 = 0xe4;
  local_1c = "dialog/comdialog.cpp";
  local_18 = "virtual ComDialog::~ComDialog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  QDebug::operator<<(pQVar1,"[~ComDialog]");
  QDebug::~QDebug(aQStack_28);
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18),0x5c);
    *(undefined4 *)(this + 0x18) = 0;
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
