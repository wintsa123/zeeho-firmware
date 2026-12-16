// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x421e4b34
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void QMap<QString,QSharedPointer<_DependModuleInfo>>::insert
               (QString *param_1,QSharedPointer *param_2)

{
  insert(param_1,param_2);
  return;
}
