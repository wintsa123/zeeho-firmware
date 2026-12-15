// 功能：QUrlQuery：设置 QueryDelimiters。
// 名称：setQueryDelimiters
// 地址：0x41569c98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::setQueryDelimiters(QChar, QChar) */

void __thiscall QUrlQuery::setQueryDelimiters(QUrlQuery *this,undefined2 param_2,undefined2 param_3)

{
  FUN_41569c00();
  *(undefined2 *)(*(int *)this + 8) = param_2;
  FUN_41569c00(this);
  *(undefined2 *)(*(int *)this + 10) = param_3;
  return;
}
