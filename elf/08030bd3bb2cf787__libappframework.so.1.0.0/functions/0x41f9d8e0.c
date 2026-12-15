// 功能：构造 ModuleProperty 对象。
// 名称：ModuleProperty
// 地址：0x41f9d8e0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleProperty::ModuleProperty(QString, QSharedPointer<QStringList>,
   QSharedPointer<QStringList>, spappframework::_ModulePriority) */

ModuleProperty * __thiscall
spappframework::ModuleProperty::ModuleProperty
          (ModuleProperty *this,QString *param_2,QSharedPointer *param_3,QSharedPointer *param_4,
          undefined4 param_5)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  QString::operator=((QString *)this,param_2);
  QSharedPointer<QStringList>::operator=((QSharedPointer<QStringList> *)(this + 4),param_3);
  QSharedPointer<QStringList>::operator=((QSharedPointer<QStringList> *)(this + 0xc),param_4);
  *(undefined4 *)(this + 0x14) = param_5;
  return this;
}
