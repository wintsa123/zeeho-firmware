// 功能：通过过程链接表转发对 testing::internal::GetFileSize 的调用。
// 名称：GetFileSize
// 地址：0x93d9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::GetFileSize(_IO_FILE *param_1)

{
  GetFileSize(param_1);
  return;
}
