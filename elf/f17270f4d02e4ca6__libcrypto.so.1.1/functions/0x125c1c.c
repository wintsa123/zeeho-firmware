// 功能：实现 ERR_load_PEM_strings：查询、读取或获取所需数据；调用 ERR_func_error_string、ERR_load_strings_const，操作全局量 DAT_001d3198、DAT_001d32f0，根据条件分支处理。
// 名称：ERR_load_PEM_strings
// 地址：0x125c1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_PEM_strings(void)

{
  char *pcVar1;

  pcVar1 = ERR_func_error_string(0x907f000);
  if (pcVar1 == (char *)0x0) {
    ERR_load_strings_const(&DAT_001d3198);
    ERR_load_strings_const(&DAT_001d32f0);
    return;
  }
  return;
}
