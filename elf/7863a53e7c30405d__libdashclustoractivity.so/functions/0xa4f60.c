// 功能：通过过程链接表转发对 QPixmap::fill 的调用。
// 名称：fill
// 地址：0xa4f60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPixmap::fill(QColor *param_1)

{
  fill(param_1);
  return;
}
