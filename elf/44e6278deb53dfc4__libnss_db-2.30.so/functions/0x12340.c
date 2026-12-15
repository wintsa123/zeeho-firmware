// 功能：实现 _nss_db_getpwent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、coprocessor_movefromRt、rawmemchr、memcpy，使用字符串 "/var/db/passwd.db"，并访问全局量 DAT_00026150，根据条件分支处理。
// 名称：_nss_db_getpwent_r
// 地址：0x12340
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getpwent_r(undefined4 param_1,void *param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c;

  __pthread_mutex_lock(&DAT_00026150);
  if (DAT_00026168 == 0) {
    local_2c = FUN_0001393c("/var/db/passwd.db",&DAT_00026168);
    if (local_2c != 1) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_4 = *puVar4;
      goto LAB_000123d2;
    }
LAB_000123ec:
    DAT_00026174 = (void *)(*(int *)(DAT_00026168 + 8) + DAT_00026168);
  }
  else if (DAT_00026174 == (void *)0x0) goto LAB_000123ec;
  if (DAT_00026168 == -1) {
LAB_000123f8:
    local_2c = -1;
  }
  else {
    pvVar5 = (void *)(DAT_00026168 + *(int *)(DAT_00026168 + 8) + *(int *)(DAT_00026168 + 0x10));
    pvVar1 = DAT_00026174;
    do {
      DAT_00026174 = pvVar1;
      if (pvVar5 <= pvVar1) goto LAB_000123f8;
      pvVar3 = rawmemchr(pvVar1,0);
      pvVar3 = (void *)((int)pvVar3 + 1);
      if (param_3 < (uint)((int)pvVar3 - (int)pvVar1)) {
        local_2c = -2;
        *param_4 = 0x22;
        goto LAB_000123d2;
      }
      pvVar1 = memcpy(param_2,pvVar1,(int)pvVar3 - (int)pvVar1);
      iVar2 = _nss_files_parse_pwent(pvVar1,param_1,param_2,param_3,param_4);
      if (0 < iVar2) {
        local_2c = 1;
        DAT_00026174 = pvVar3;
        goto LAB_000123d2;
      }
      pvVar1 = pvVar3;
    } while (iVar2 == 0);
    local_2c = -2;
  }
LAB_000123d2:
  __pthread_mutex_unlock(&DAT_00026150);
  return local_2c;
}
