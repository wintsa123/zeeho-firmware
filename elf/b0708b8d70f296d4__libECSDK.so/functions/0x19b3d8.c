// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_003624dc，根据条件分支处理，返回处理结果。
// 名称：FUN_0019b3d8
// 地址：0x19b3d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * FUN_0019b3d8(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = (void *)(*DAT_003624dc)(param_2);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,param_2);
  }
  return __dest;
}
