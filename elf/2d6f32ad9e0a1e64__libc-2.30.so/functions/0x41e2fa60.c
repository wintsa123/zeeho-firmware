// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __libc_dlclose、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e2fa60
// 地址：0x41e2fa60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fa60(void *param_1)

{
  if (*(int *)((int)param_1 + 8) != 0) {
    __libc_dlclose();
  }
  free(param_1);
  return;
}
