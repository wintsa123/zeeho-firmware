// 功能：构造 QTime 对象。
// 名称：QTime
// 地址：0x414f1e48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTime::QTime(int, int, int, int) */

QTime * __thiscall QTime::QTime(QTime *this,int param_1,int param_2,int param_3,int param_4)

{
  setHMS(this,param_1,param_2,param_3,param_4);
  return this;
}
