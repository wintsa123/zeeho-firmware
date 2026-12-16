// 功能：通过过程链接表转发对 testing::internal::GTestLog::GetStream 的调用。
// 名称：GetStream
// 地址：0x99908
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::GTestLog::GetStream(void)

{
  GetStream();
  return;
}
