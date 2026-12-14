// 功能：实现 pthread_mutexattr_setprioceiling：处理相关业务逻辑；调用 FUN_420ff0c0，操作全局量 DAT_421122cc、DAT_421122c8，根据条件分支处理，返回处理结果。
// 名称：pthread_mutexattr_setprioceiling
// 地址：0x420ff058
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutexattr_setprioceiling(pthread_mutexattr_t *__attr,int __prioceiling)

{
  if ((DAT_421122cc == -1) || (DAT_421122c8 == -1)) {
    FUN_420ff0c0();
  }
  if (((__prioceiling < DAT_421122cc) || (DAT_421122c8 < __prioceiling)) ||
     ((__prioceiling & 0xfffU) != __prioceiling)) {
    return 0x16;
  }
  __attr->__align = __attr->__align & 0xff000fffU | __prioceiling << 0xc;
  return 0;
}
