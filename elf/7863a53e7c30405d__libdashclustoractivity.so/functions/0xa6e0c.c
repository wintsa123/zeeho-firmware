// 功能：通过过程链接表转发对 QPainter::save 的调用。
// 名称：save
// 地址：0xa6e0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::save(void)

{
  save();
  return;
}
