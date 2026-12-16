// 功能：通过过程链接表转发对 QGenericPluginFactory::create 的调用。
// 名称：create
// 地址：0x41acbcd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QGenericPluginFactory::create(QString *param_1,QString *param_2)

{
  create(param_1,param_2);
  return;
}
