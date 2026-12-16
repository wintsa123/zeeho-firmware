// 功能：QRegExp：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x415063b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::isEmpty() const */

bool __thiscall QRegExp::isEmpty(QRegExp *this)

{
  return *(int *)(*(int *)(*(int *)this + 4) + 4) == 0;
}
