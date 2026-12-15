// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_000c310e
// 地址：0xc310e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c310e(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;

  __dest = (void *)FUN_00020f7a(param_1,param_3);
  memcpy(__dest,param_2,param_3);
  return;
}
