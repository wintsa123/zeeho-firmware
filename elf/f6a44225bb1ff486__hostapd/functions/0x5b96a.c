// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00033de6、memcpy，根据条件分支处理。
// 名称：FUN_0005b96a
// 地址：0x5b96a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005b96a(undefined4 param_1,void *param_2,size_t param_3)

{
  void *__dest;

  if (param_2 == (void *)0x0) {
    return;
  }
  __dest = (void *)FUN_00033de6(param_1,param_3);
  memcpy(__dest,param_2,param_3);
  return;
}
