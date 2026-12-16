// 功能：实现 pthread_attr_setscope：处理相关业务逻辑；根据条件分支处理，使用常量 0xfffffffb，返回处理结果。
// 名称：pthread_attr_setscope
// 地址：0x420f7184
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setscope(pthread_attr_t *__attr,int __scope)

{
  int iVar1;

  if (__scope == 0) {
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) & 0xfffffffb;
    return 0;
  }
  if (__scope == 1) {
    iVar1 = 0x5f;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
