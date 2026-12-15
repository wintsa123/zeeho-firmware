// 功能：实现 secure_getenv：处理相关业务逻辑；调用 getenv，根据条件分支处理，返回处理结果。
// 名称：secure_getenv
// 地址：0x41d98b78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * secure_getenv(char *__name)

{
  char *pcVar1;

  if (__libc_enable_secure == 0) {
    pcVar1 = getenv(__name);
    return pcVar1;
  }
  return (char *)0x0;
}
