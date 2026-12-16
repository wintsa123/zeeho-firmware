// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 DAT_0006ba88、DAT_0006ba8c，根据条件分支处理。
// 名称：FUN_000442cc
// 地址：0x442cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void FUN_000442cc(int param_1)

{
  void *__dest;
  void *__src;

  __dest = (void *)(DAT_0006ba88 + param_1 * 0x20);
  __src = (void *)((int)__dest + 0x20);
  if (__src != DAT_0006ba8c) {
    memmove(__dest,__src,(int)DAT_0006ba8c - (int)__src);
  }
  DAT_0006ba8c = (void *)((int)DAT_0006ba8c + -0x20);
  return;
}
