// 功能：通过过程链接表转发对 QString::insert 的调用。
// 名称：insert
// 地址：0x414d1ed8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QString::insert(QString *this,int param_1,QChar *param_2,int param_3)

{
  insert(this,param_1,param_2,param_3);
  return;
}
