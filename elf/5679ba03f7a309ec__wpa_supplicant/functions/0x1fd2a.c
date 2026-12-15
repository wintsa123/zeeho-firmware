// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fd2a
// 地址：0x1fd2a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_0001fd2a(void *param_1,size_t param_2)

{
  void *__dest;

  if (param_1 == (void *)0x0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = malloc(param_2 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,param_2);
      *(undefined1 *)((int)__dest + param_2) = 0;
    }
  }
  return __dest;
}
