// 功能：功能未能确认。
// 名称：pthread_rwlockattr_init
// 地址：0x420fa888
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_rwlockattr_init(pthread_rwlockattr_t *__attr)

{
  __attr->__align = 0;
  __attr->__size[4] = '\0';
  __attr->__size[5] = '\0';
  __attr->__size[6] = '\0';
  __attr->__size[7] = '\0';
  return 0;
}
