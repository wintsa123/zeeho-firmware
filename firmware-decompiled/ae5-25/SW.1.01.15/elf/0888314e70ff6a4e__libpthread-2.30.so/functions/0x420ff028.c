// 功能：实现 pthread_mutexattr_getprioceiling：处理相关业务逻辑；调用 FUN_420ff0c0，操作全局量 DAT_421122cc，根据条件分支处理，返回处理结果。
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
