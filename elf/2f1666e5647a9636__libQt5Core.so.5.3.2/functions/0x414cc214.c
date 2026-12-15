// 功能：通过过程链接表转发对 QString::remove 的调用。
// 名称：remove
// 地址：0x414cc214
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::remove(QString *this,int param_1,int param_2)

{
  remove(this,param_1,param_2);
  return;
}
