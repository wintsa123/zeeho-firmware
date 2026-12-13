// 功能：构造 QMapIterator 对象。
// 名称：QMapIterator
// 地址：0x41f99234
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapIterator<QString, QMap<QString, QVariant> >::QMapIterator(QMap<QString, QMap<QString,
   QVariant> > const&) */

QMapIterator<QString,QMap<QString,QVariant>> * __thiscall
QMapIterator<QString,QMap<QString,QVariant>>::QMapIterator
          (QMapIterator<QString,QMap<QString,QVariant>> *this,QMap *param_1)

{
  int iVar1;
  int iVar2;

  QMap<QString,QMap<QString,QVariant>>::QMap((QMap<QString,QMap<QString,QVariant>> *)this,param_1);
  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0xc) == 0) {
    iVar2 = iVar1 + 8;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x14);
  }
  *(int *)(this + 4) = iVar2;
  *(int *)(this + 8) = iVar1 + 8;
  return this;
}
