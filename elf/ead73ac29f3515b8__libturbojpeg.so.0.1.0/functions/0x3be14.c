// 功能：复制指定字节数的内存（memcpy）。
// 名称：FUN_0003be14
// 地址：0x3be14
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0003be14(void *param_1,void *param_2,int param_3)

{
  memcpy(param_2,param_1,param_3 << 7);
  return;
}
