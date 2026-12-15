// 功能：析构 ComListModel 对象。
// 名称：~ComListModel
// 地址：0x41ea3704
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListModel::~ComListModel() */

ComListModel * __thiscall ComListModel::~ComListModel(ComListModel *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)this = &PTR_metaObject_41f04e70;
  local_2c = 1;
  uStack_28 = 0x3a1;
  local_24 = "dialog/comdialog.cpp";
  local_20 = "virtual ComListModel::~ComListModel()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ComListModel");
  QDebug::operator<<(pQVar1,0x3a1);
  QDebug::~QDebug(aQStack_30);
  QList<QImage>::~QList((QList<QImage> *)(this + 0x10));
  QList<QString>::~QList((QList<QString> *)(this + 0xc));
  QAbstractListModel::~QAbstractListModel((QAbstractListModel *)this);
  return this;
}
