// 功能：实现 gai_cancel：处理相关业务逻辑；调用 pthread_mutex_lock、FUN_00010e4c、pthread_mutex_unlock，操作全局量 DAT_000230c8，根据条件分支处理，返回处理结果。
// 名称：gai_cancel
// 地址：0x10c14
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

int gai_cancel(gaicb *__gaicbp)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  iVar1 = FUN_00010e4c(__gaicbp);
  if (iVar1 == 0) {
    iVar1 = -0x65;
  }
  else if (iVar1 < 1) {
    iVar1 = -0x67;
  }
  else {
    iVar1 = -0x66;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
  return iVar1;
}
