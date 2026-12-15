// 功能：将调用转交给 hdestroy_r。
// 名称：hdestroy
// 地址：0x41e06c58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void hdestroy(void)

{
  hdestroy_r((hsearch_data *)&DAT_41e634ec);
  return;
}
