// 功能：QByteArray：插入元素。
// 名称：insert
// 地址：0x414e4558
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::insert(int, char) */

void __thiscall QByteArray::insert(QByteArray *this,int param_1,char param_2)

{
  undefined1 auStack_6 [2];

  FUN_414e44a6(this,param_1,auStack_6 + -3,1,this,CONCAT13(param_2,(int3)param_1));
  return;
}
