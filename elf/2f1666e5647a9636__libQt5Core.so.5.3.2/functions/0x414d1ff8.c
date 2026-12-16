// 功能：通过过程链接表转发对 QDate::setDate 的调用。
// 名称：setDate
// 地址：0x414d1ff8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDate::setDate(QDate *this,int param_1,int param_2,int param_3)

{
  setDate(this,param_1,param_2,param_3);
  return;
}
