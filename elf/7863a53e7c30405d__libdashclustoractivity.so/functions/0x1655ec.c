// 功能：析构 CommonMessageBox 对象。
// 名称：~CommonMessageBox
// 地址：0x1655ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CommonMessageBox::~CommonMessageBox() */

CommonMessageBox * __thiscall CommonMessageBox::~CommonMessageBox(CommonMessageBox *this)

{
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0212fb70;
  *(undefined **)(this + 8) = &DAT_0212fc54;
  local_24 = 1;
  uStack_20 = 0x10b;
  local_1c = "../Menu/UiCommon/CommonMessageBox.cpp";
  local_18 = "virtual CommonMessageBox::~CommonMessageBox()";
  local_14 = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_28,"CommonMessageBox::~CommonMessageBox");
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0xb4));
  QString::~QString((QString *)(this + 0xb0));
  QFont::~QFont((QFont *)(this + 0x30));
  QFont::~QFont((QFont *)(this + 0x28));
  QString::~QString((QString *)(this + 0x1c));
  QString::~QString((QString *)(this + 0x18));
  QDialog::~QDialog((QDialog *)this);
  return this;
}
