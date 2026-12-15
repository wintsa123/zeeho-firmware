// 功能：按字节填充内存（memset）。
// 名称：SecureMemClear
// 地址：0x38be20
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Security::SecureMemClear(unsigned char*, unsigned int) */

void Aws::Security::SecureMemClear(uchar *param_1,uint param_2)

{
  memset(param_1,0,param_2);
  return;
}
