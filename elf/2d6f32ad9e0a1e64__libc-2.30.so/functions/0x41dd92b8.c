// 功能：实现 adjtime：处理相关业务逻辑；调用 coprocessor_movefromRt、adjtimex，根据条件分支处理，返回处理结果。
// 名称：adjtime
// 地址：0x41dd92b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int adjtime(timeval *__delta,timeval *__olddelta)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 local_90;
  int local_8c;

  if (__delta == (timeval *)0x0) {
    local_90 = 0xa001;
  }
  else {
    iVar1 = __delta->tv_sec + __delta->tv_usec / 1000000;
    if (0x10c2 < iVar1 + 0x861U) {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
      return -1;
    }
    local_8c = iVar1 * 1000000 + __delta->tv_usec % 1000000;
    local_90 = 0x8001;
  }
  iVar1 = adjtimex(&local_90);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = 0;
    if (__olddelta != (timeval *)0x0) {
      if (local_8c < 0) {
        __olddelta->tv_sec = -(-local_8c / 1000000);
        __olddelta->tv_usec = -((uint)-local_8c % 1000000);
        return 0;
      }
      iVar1 = 0;
      __olddelta->tv_sec = local_8c / 1000000;
      __olddelta->tv_usec = local_8c % 1000000;
    }
  }
  return iVar1;
}
