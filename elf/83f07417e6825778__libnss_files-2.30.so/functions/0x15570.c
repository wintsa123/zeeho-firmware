// 功能：实现 _nss_files_getrpcent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、coprocessor_movefromRt、FUN_00015234、FUN_00015400、__pthread_mutex_unlock，操作全局量 DAT_00027204、DAT_0002721c，根据条件分支处理。
// 名称：_nss_files_getrpcent_r
// 地址：0x15570
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getrpcent_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  __pthread_mutex_lock(&DAT_00027204);
  if (DAT_0002721c == 0) {
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = *puVar3;
    iVar1 = FUN_00015234(&DAT_0002721c);
    *puVar3 = uVar2;
    if (iVar1 != 1) goto LAB_000155ac;
  }
  iVar1 = FUN_00015400(DAT_0002721c,param_1,param_2,param_3,param_4);
LAB_000155ac:
  __pthread_mutex_unlock(&DAT_00027204);
  return iVar1;
}
