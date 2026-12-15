// 功能：实现 _nss_compat_endgrent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00010d7c、__pthread_mutex_unlock，操作全局量 DAT_000251ac、DAT_000251a8，根据条件分支处理，返回处理结果。
// 名称：_nss_compat_endgrent
// 地址：0x1108c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_compat_endgrent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000251ac);
  if (DAT_000251a8 != (code *)0x0) {
    (*DAT_000251a8)();
  }
  uVar1 = FUN_00010d7c(&DAT_000250b0);
  __pthread_mutex_unlock(&DAT_000251ac);
  return uVar1;
}
