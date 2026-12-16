// 功能：实现 _nss_db_getprotoent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、coprocessor_movefromRt、rawmemchr、memcpy，使用字符串 "/var/db/protocols.db"，并访问全局量 DAT_000260d8，根据条件分支处理。
// 名称：_nss_db_getprotoent_r
// 地址：0x114f0
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getprotoent_r(undefined4 param_1,void *param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c;

  __pthread_mutex_lock(&DAT_000260d8);
  if (DAT_000260f0 == 0) {
    local_2c = FUN_0001393c("/var/db/protocols.db",&DAT_000260f0);
    if (local_2c != 1) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_4 = *puVar4;
      goto LAB_00011582;
    }
LAB_0001159c:
    DAT_000260fc = (void *)(*(int *)(DAT_000260f0 + 8) + DAT_000260f0);
  }
  else if (DAT_000260fc == (void *)0x0) goto LAB_0001159c;
  if (DAT_000260f0 == -1) {
LAB_000115a8:
    local_2c = -1;
  }
  else {
    pvVar5 = (void *)(DAT_000260f0 + *(int *)(DAT_000260f0 + 8) + *(int *)(DAT_000260f0 + 0x10));
    pvVar1 = DAT_000260fc;
    do {
      DAT_000260fc = pvVar1;
      if (pvVar5 <= pvVar1) goto LAB_000115a8;
      pvVar3 = rawmemchr(pvVar1,0);
      pvVar3 = (void *)((int)pvVar3 + 1);
      if (param_3 < (uint)((int)pvVar3 - (int)pvVar1)) {
        local_2c = -2;
        *param_4 = 0x22;
        goto LAB_00011582;
      }
      pvVar1 = memcpy(param_2,pvVar1,(int)pvVar3 - (int)pvVar1);
      iVar2 = _nss_files_parse_protoent(pvVar1,param_1,param_2,param_3,param_4);
      if (0 < iVar2) {
        local_2c = 1;
        DAT_000260fc = pvVar3;
        goto LAB_00011582;
      }
      pvVar1 = pvVar3;
    } while (iVar2 == 0);
    local_2c = -2;
  }
LAB_00011582:
  __pthread_mutex_unlock(&DAT_000260d8);
  return local_2c;
}
