// 功能：实现 pthread_condattr_setclock：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：pthread_condattr_setclock
// 地址：0x420fbd5c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_condattr_setclock(pthread_condattr_t *__attr,__clockid_t __clock_id)

{
  int iVar1;

  if ((uint)__clock_id < 2) {
    iVar1 = 0;
    __attr->__align = __attr->__align & 0xfffffffdU | __clock_id << 1;
  }
  else {
    iVar1 = 0x16;
  }
  return iVar1;
}
