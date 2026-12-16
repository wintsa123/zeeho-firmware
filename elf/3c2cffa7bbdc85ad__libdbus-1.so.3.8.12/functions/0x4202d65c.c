// 功能：复制指定字节数的内存（memcpy）。
// 名称：FUN_4202d65c
// 地址：0x4202d65c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202d65c(undefined4 *param_1,void *param_2)

{
  memcpy(param_2,(void *)*param_1,param_1[1]);
  return;
}
