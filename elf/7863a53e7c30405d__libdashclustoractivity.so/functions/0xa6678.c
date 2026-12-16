// 功能：通过过程链接表转发对 QTime::minute 的调用。
// 名称：minute
// 地址：0xa6678
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTime::minute(void)

{
  minute();
  return;
}
