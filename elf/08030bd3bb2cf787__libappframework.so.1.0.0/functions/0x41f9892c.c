// 功能：析构 QSharedPointer 对象。
// 名称：~QSharedPointer
// 地址：0x41f9892c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QPluginLoader>::~QSharedPointer() */

QSharedPointer<QPluginLoader> * __thiscall
QSharedPointer<QPluginLoader>::~QSharedPointer(QSharedPointer<QPluginLoader> *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_41f988ae();
  }
  return this;
}
