// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0003ce86
// 地址：0x3ce86
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003ce86(size_t param_1,void *param_2,int *param_3)

{
  memcpy((void *)*param_3,param_2,param_1);
  *param_3 = *param_3 + param_1;
  return;
}
