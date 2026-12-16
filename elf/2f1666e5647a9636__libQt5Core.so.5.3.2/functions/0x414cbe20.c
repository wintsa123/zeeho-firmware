// 功能：通过过程链接表转发对 QObjectPrivate::addConnection 的调用。
// 名称：addConnection
// 地址：0x414cbe20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QObjectPrivate::addConnection(QObjectPrivate *this,int param_1,Connection *param_2)

{
  addConnection(this,param_1,param_2);
  return;
}
