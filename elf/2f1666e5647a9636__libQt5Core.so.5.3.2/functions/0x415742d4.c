// 功能：构造 QFileSelector 对象。
// 名称：QFileSelector
// 地址：0x415742d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSelector::QFileSelector(QObject*) */

QFileSelector * __thiscall QFileSelector::QFileSelector(QFileSelector *this,QObject *param_1)

{
  QFileSelectorPrivate *this_00;

  this_00 = operator_new(0x44);
  QFileSelectorPrivate::QFileSelectorPrivate(this_00);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417875b0;
  return this;
}
