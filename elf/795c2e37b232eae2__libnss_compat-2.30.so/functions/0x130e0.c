// 功能：实现 _nss_compat_getspent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000128b8、FUN_000127c8、FUN_00012ab8、FUN_00012c04，操作全局量 DAT_00025208、DAT_000251f8，根据条件分支处理。
// 名称：_nss_compat_getspent_r
// 地址：0x130e0
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int _nss_compat_getspent_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __pthread_mutex_lock(&DAT_00025208);
  if (DAT_000251f8 == 0) {
    FUN_000128b8();
  }
  if ((DAT_00025130 != 0) || (iVar1 = FUN_000127c8(&DAT_00025128,1), iVar1 == 1)) {
    if (DAT_00025128 == '\0') {
      if (DAT_00025129 == '\0') {
        iVar1 = FUN_00012ab8(param_1,param_2,param_3,param_4);
        goto LAB_0001312e;
      }
    }
    else {
      iVar1 = FUN_00012c04(param_1,0,param_2,param_3,param_4);
      if (iVar1 != 2) goto LAB_0001312e;
    }
    iVar1 = FUN_00012d94(param_1,param_2,param_3,param_4);
  }
LAB_0001312e:
  __pthread_mutex_unlock(&DAT_00025208);
  return iVar1;
}
