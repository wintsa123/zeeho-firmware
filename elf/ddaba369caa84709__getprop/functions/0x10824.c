// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、malloc、memcpy、FUN_0001078e。
// 名称：FUN_00010824
// 地址：0x10824
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_00010824(undefined4 param_1,char *param_2)

{
  void *__dest;
  size_t __n;

  __n = strlen(param_2);
  __dest = malloc(__n + 1);
  memcpy(__dest,param_2,__n);
  *(undefined1 *)((int)__dest + __n) = 0;
  FUN_0001078e(param_1,__dest);
  return;
}
