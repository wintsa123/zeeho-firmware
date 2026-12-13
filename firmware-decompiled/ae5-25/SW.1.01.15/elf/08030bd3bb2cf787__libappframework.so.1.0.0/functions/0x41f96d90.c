// 功能：通过过程链接表转发对 QMap::detach 的调用。
// 名称：detach
// 地址：0x41f96d90
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<QString,QSharedPointer<QPluginLoader>>::detach
          (QMap<QString,QSharedPointer<QPluginLoader>> *this)

{
  detach(this);
  return;
}
