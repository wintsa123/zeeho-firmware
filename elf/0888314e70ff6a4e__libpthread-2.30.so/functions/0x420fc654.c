// 功能：实现 pthread_getcpuclockid：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：pthread_getcpuclockid
// 地址：0x420fc654
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_getcpuclockid(pthread_t __thread_id,__clockid_t *__clock_id)

{
  int iVar1;

  if ((int)*(uint *)(__thread_id + 0x68) < 1) {
    iVar1 = 3;
  }
  else {
    iVar1 = 0;
    *__clock_id = ~*(uint *)(__thread_id + 0x68) << 3 | 6;
  }
  return iVar1;
}
