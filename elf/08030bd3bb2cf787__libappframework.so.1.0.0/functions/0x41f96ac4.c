// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x41f96ac4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QMap<QString,QMap<QString,QVariant>>::insert(QString *param_1,QMap *param_2)

{
  insert(param_1,param_2);
  return;
}
