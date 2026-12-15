// 功能：调用 snprintf 向有长度限制的缓冲区写入格式化文本。
// 名称：cJSON_Version
// 地址：0x573862
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * cJSON_Version(void)

{
  snprintf(&DAT_00692b14,0xf,"%i.%i.%i",1,7,0x11);
  return &DAT_00692b14;
}
