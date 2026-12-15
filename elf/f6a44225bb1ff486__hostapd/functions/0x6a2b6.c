// 功能：调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0006a2b6
// 地址：0x6a2b6
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006a2b6(undefined4 param_1,char *param_2)

{
  size_t __n;
  void *__dest;

  __n = strlen(param_2);
  __dest = (void *)FUN_00033de6(param_1,__n);
  memcpy(__dest,param_2,__n);
  return;
}
