// 功能：通过过程链接表转发对 QLabel::clear 的调用。
// 名称：clear
// 地址：0xa4a08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLabel::clear(void)

{
  clear();
  return;
}
