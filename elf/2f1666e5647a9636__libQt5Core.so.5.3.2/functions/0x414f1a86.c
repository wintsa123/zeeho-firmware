// 功能：构造 QDate 对象。
// 名称：QDate
// 地址：0x414f1a86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::QDate(int, int, int) */

QDate * __thiscall QDate::QDate(QDate *this,int param_1,int param_2,int param_3)

{
  setDate(this,param_1,param_2,param_3);
  return this;
}
