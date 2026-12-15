// 功能：实现 posix_spawnattr_setschedpolicy：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：posix_spawnattr_setschedpolicy
// 地址：0x41dfc8fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_spawnattr_setschedpolicy(posix_spawnattr_t *__attr,int __schedpolicy)

{
  int iVar1;

  if ((uint)__schedpolicy < 3) {
    __attr->__policy = __schedpolicy;
    iVar1 = 0;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
