// 功能：通过过程链接表转发对 Aws::Utils::Threading::ReaderWriterLock::LockWriter 的调用。
// 名称：LockWriter
// 地址：0x1bc590
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Utils::Threading::ReaderWriterLock::LockWriter(void)

{
  LockWriter();
  return;
}
