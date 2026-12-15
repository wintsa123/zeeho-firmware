// 功能：通过过程链接表转发对 QTime::setHMS 的调用。
// 名称：setHMS
// 地址：0x414d1e58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTime::setHMS(QTime *this,int param_1,int param_2,int param_3,int param_4)

{
  setHMS(this,param_1,param_2,param_3,param_4);
  return;
}
