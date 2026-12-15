// 功能：通过过程链接表转发对 QString::QString 的调用。
// 名称：QString
// 地址：0x18e30
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QString::QString(QString *this,QChar *param_1,int param_2)

{
  QString(this,param_1,param_2);
  return;
}
