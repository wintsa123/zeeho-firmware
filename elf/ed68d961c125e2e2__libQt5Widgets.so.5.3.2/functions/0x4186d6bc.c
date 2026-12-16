// 功能：构造 QAction 对象。
// 名称：QAction
// 地址：0x4186d6bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::QAction(QIcon const&, QString const&, QObject*) */

QAction * __thiscall
QAction::QAction(QAction *this,QIcon *param_1,QString *param_2,QObject *param_3)

{
  QActionPrivate *this_00;
  undefined4 uVar1;
  QAction *pQVar2;
  int iVar3;

  this_00 = operator_new(0x98);
  QActionPrivate::QActionPrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,param_3);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a28354;
  QIcon::operator=((QIcon *)(iVar3 + 0x50),param_1);
  QString::operator=((QString *)(iVar3 + 0x48),param_2);
  uVar1 = QMetaObject::cast((QObject *)&QActionGroup::staticMetaObject);
  FUN_4186e10c(iVar3 + 0x40,uVar1);
  pQVar2 = (QAction *)FUN_4186e0fe(iVar3 + 0x40);
  if (pQVar2 != (QAction *)0x0) {
    QActionGroup::addAction(pQVar2);
  }
  return this;
}
