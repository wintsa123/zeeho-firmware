// 功能：按字节填充内存（memset）。
// 名称：FUN_000a8b30
// 地址：0xa8b30
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a8b30(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}
