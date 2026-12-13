// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x41f990c6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, spappframework::_ModulePriority>::~QMap() */

QMap<QString,spappframework::_ModulePriority> * __thiscall
QMap<QString,spappframework::_ModulePriority>::~QMap
          (QMap<QString,spappframework::_ModulePriority> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,spappframework::_ModulePriority>::destroy
              (*(QMapData<QString,spappframework::_ModulePriority> **)this);
  }
  return this;
}
