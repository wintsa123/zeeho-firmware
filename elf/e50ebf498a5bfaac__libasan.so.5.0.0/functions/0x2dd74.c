// 功能：通过过程链接表转发对 clock_gettime 的调用。
// 名称：clock_gettime
// 地址：0x2dd74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;

  iVar1 = clock_gettime(__clock_id,__tp);
  return iVar1;
}
