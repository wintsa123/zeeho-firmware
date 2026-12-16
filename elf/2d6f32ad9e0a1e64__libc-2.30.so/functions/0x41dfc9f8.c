// 功能：实现 utime：处理相关业务逻辑；调用 utimes，根据条件分支处理，返回处理结果。
// 名称：utime
// 地址：0x41dfc9f8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int utime(char *__file,utimbuf *__file_times)

{
  int iVar1;
  timeval *__tvp;
  timeval local_18;
  __time_t local_10;
  undefined4 uStack_c;

  __tvp = (timeval *)0x0;
  if (__file_times != (utimbuf *)0x0) {
    local_18.tv_sec = __file_times->actime;
    local_10 = __file_times->modtime;
    local_18.tv_usec = 0;
    uStack_c = 0;
    __tvp = &local_18;
  }
  iVar1 = utimes(__file,__tvp);
  return iVar1;
}
