// 功能：通过过程链接表转发对 QFontMetrics::boundingRect 的调用。
// 名称：boundingRect
// 地址：0xa5078
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFontMetrics::boundingRect(QString *param_1)

{
  boundingRect(param_1);
  return;
}
