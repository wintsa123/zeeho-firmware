// 功能：功能未能确认；函数体调用了 FUN_420ff0c0。
// 名称：pthread_mutexattr_getprioceiling
// 地址：0x420ff028
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_getprioceiling(pthread_mutexattr_t *__attr,int *__prioceiling)

{
  uint uVar1;

  uVar1 = (__attr->__align & 0xffffffU) >> 0xc;
  if (uVar1 == 0) {
    if (DAT_421122cc == 0xffffffff) {
      FUN_420ff0c0();
    }
    if (0 < (int)DAT_421122cc) {
      uVar1 = DAT_421122cc;
    }
  }
  *__prioceiling = uVar1;
  return 0;
}
