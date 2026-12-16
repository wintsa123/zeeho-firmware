// 功能：实现 __aeabi_dcmpgt：处理相关业务逻辑；调用 __aeabi_cdrcmple，返回处理结果。
// 名称：__aeabi_dcmpgt
// 地址：0x420d097c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_dcmpgt(void)

{
  char in_CY;

  __aeabi_cdrcmple();
  return in_CY == '\0';
}
