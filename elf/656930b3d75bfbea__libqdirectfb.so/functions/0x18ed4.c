// 功能：通过过程链接表转发对 QBlittable::unlock 的调用。
// 名称：unlock
// 地址：0x18ed4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QBlittable::unlock(void)

{
  unlock();
  return;
}
