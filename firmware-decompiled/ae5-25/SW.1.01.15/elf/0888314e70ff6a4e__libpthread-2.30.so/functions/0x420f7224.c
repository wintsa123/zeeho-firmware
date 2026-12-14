// 功能：实现 pthread_attr_setstacksize：处理相关业务逻辑；根据条件分支处理，使用常量 0x4000，返回处理结果。
// 名称：pthread_attr_setstacksize
// 地址：0x420f7224
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_attr_setstacksize(pthread_attr_t *__attr,size_t __stacksize)

{
  int iVar1;

  if (__stacksize < 0x4000) {
    iVar1 = 0x16;
  }
  else {
    *(size_t *)((int)__attr + 0x14) = __stacksize;
    iVar1 = 0;
  }
  return iVar1;
}
