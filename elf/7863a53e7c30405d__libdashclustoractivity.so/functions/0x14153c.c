// 功能：构造 LanguageSet 对象。
// 名称：LanguageSet
// 地址：0x14153c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::LanguageSet(QWidget*) */

LanguageSet * __thiscall LanguageSet::LanguageSet(LanguageSet *this,QWidget *param_1)

{
  undefined4 uVar1;
  undefined4 local_2c;
  QString aQStack_28 [4];
  QString aQStack_24 [4];
  QString *local_20;
  undefined4 local_1c;

  FirstBaseWidget::FirstBaseWidget((FirstBaseWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212d8fc;
  *(undefined ***)this = &PTR_metaObject_0212d7b8;
  *(undefined4 **)(this + 0xac) = &QListData::shared_null;
  QString::QString((QString *)&local_20,"border: 2px white solid;background:transparent;");
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_20);
  QString::QString(aQStack_28,"Chinese");
  QString::QString(aQStack_24,"English");
  local_1c = 2;
  local_20 = aQStack_28;
  QList<QString>::QList((QList<QString> *)&local_2c,aQStack_28,2);
  QString::~QString(aQStack_24);
  QString::~QString(aQStack_28);
  uVar1 = *(undefined4 *)(this + 0xac);
  *(undefined4 *)(this + 0xac) = local_2c;
  local_2c = uVar1;
  QList<QString>::~QList((QList<QString> *)&local_2c);
  return this;
}
