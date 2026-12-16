// 功能：调用 DataMemoryBarrier 执行内存屏障。
// 名称：operator()
// 地址：0x2c1ee8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*, long
   long)::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

bool __thiscall
Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::
{lambda()#1}::operator()(_lambda___1_ *this)

{
  int iVar1;

  iVar1 = **(int **)this;
  std::operator&(5,0xffff);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(int *)(iVar1 + 0xa8) == 0;
}
