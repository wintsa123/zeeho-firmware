// 功能：实现 sem_getvalue：处理相关业务逻辑；返回处理结果。
// 名称：sem_getvalue
// 地址：0x420fceec
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_getvalue(sem_t *__sem,int *__sval)

{
  *__sval = (uint)__sem->__align >> 1;
  return 0;
}
