// 功能：实现 _nss_files_getservent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、coprocessor_movefromRt、FUN_00011fc4、FUN_000121ac、__pthread_mutex_unlock，操作全局量 DAT_00027108、DAT_00027120，根据条件分支处理。
// 名称：_nss_files_getservent_r
// 地址：0x1231c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getservent_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __pthread_mutex_lock(&DAT_00027108);
  if (DAT_00027120 == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = *puVar3;
    iVar1 = FUN_00011fc4(&DAT_00027120);
    *puVar3 = uVar2;
    if (iVar1 != 1) goto LAB_00012358;
  }
  iVar1 = FUN_000121ac(DAT_00027120,param_1,param_2,param_3,param_4);
LAB_00012358:
  __pthread_mutex_unlock(&DAT_00027108);
  return iVar1;
}
