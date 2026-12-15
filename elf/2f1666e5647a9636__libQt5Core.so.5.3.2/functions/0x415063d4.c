// 功能：QRegExp：设置 Minimal。
// 名称：setMinimal
// 地址：0x415063d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::setMinimal(bool) */

void __thiscall QRegExp::setMinimal(QRegExp *this,bool param_1)

{
  *(bool *)(*(int *)this + 0x10) = param_1;
  return;
}
