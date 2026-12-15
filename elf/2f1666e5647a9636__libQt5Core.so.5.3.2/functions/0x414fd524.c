// 功能：QLocale：比较两个值是否相等。
// 名称：operator==
// 地址：0x414fd524
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::TEMPNAMEPLACEHOLDERVALUE(QLocale const&) const */

bool __thiscall QLocale::operator==(QLocale *this,QLocale *param_1)

{
  if (**(int **)this == **(int **)param_1) {
    return (short)(*(int **)this)[2] == (short)(*(int **)param_1)[2];
  }
  return false;
}
