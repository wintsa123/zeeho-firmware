// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、dbus_malloc、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_4202c0b8
// 地址：0x4202c0b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void * FUN_4202c0b8(char *param_1)

{
  size_t sVar1;
  void *__dest;

  __dest = (void *)0x0;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
    __dest = (void *)dbus_malloc(sVar1 + 1);
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_1,sVar1 + 1);
    }
  }
  return __dest;
}
