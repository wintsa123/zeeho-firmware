// 功能：QRegExp：设置 PatternSyntax。
// 名称：setPatternSyntax
// 地址：0x4150925a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::setPatternSyntax(QRegExp::PatternSyntax) */

void __thiscall QRegExp::setPatternSyntax(QRegExp *this,int param_2)

{
  if (*(int *)(*(int *)this + 8) != param_2) {
    FUN_41509010();
    *(int *)(*(int *)this + 8) = param_2;
  }
  return;
}
