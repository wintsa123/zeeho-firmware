// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_00034330
// 地址：0x34330
// 组件：hostapd
// 反编译器：Ghidra 12.2

void * FUN_00034330(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = malloc(param_2);
  if ((__dest != (void *)0x0) && (param_1 != (void *)0x0)) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}
