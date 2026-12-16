// 功能：复制指定字节数的内存（memcpy）。
// 名称：qMemCopy
// 地址：0x414d9d62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qMemCopy(void*, void const*, unsigned int) */

void qMemCopy(void *param_1,void *param_2,uint param_3)

{
  memcpy(param_1,param_2,param_3);
  return;
}
