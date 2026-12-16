// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 DAT_00075870，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d448
// 地址：0x2d448
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void * FUN_0002d448(void *param_1,size_t param_2)

{
  void *__dest;

  __dest = (void *)(*DAT_00075870)(param_2 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_1,param_2);
    *(undefined1 *)((int)__dest + param_2) = 0;
  }
  return __dest;
}
