// 功能：通过过程链接表转发对 QCollator::compare 的调用。
// 名称：compare
// 地址：0x414d2ea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QCollator::compare(QCollator *this,QChar *param_1,int param_2,QChar *param_3,int param_4)

{
  compare(this,param_1,param_2,param_3,param_4);
  return;
}
