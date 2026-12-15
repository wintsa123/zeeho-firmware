// 功能：实现 mnt_update_force_rdonly：设置、写入或发送数据；调用 mnt_fs_get_options、strdup、mnt_optstr_remove_option、mnt_optstr_prepend_option、mnt_fs_set_options，操作全局量 LAB_00023822、DAT_00040518，根据条件分支处理，读写参数对象字段。
// 名称：mnt_update_force_rdonly
// 地址：0x23800
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_update_force_rdonly(int param_1,int param_2)

{
  char *__s;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  char *local_14;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 0xffffffea;
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  if (param_2 == 0) {
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      *(uint *)(param_1 + 0xc) = uVar3 | 1;
      return 0;
    }
  }
  else {
    if ((uVar3 & 1) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar4 = 0;
      goto LAB_00023822;
    }
  }
  __s = (char *)mnt_fs_get_options();
  if (__s == (char *)0x0) {
    local_14 = (char *)0x0;
  }
  else {
    local_14 = strdup(__s);
    if (local_14 != (char *)0x0) {
      if (param_2 == 0) {
        puVar2 = &DAT_00040518;
      }
      else {
        puVar2 = &DAT_00040514;
      }
      mnt_optstr_remove_option(&local_14,puVar2);
    }
  }
  if (param_2 == 0) {
    iVar1 = mnt_optstr_prepend_option(&local_14,&DAT_00040514,0);
    uVar4 = 0;
    if (iVar1 == 0) {
      uVar4 = mnt_fs_set_options(*(undefined4 *)(param_1 + 4),local_14);
    }
    free(local_14);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 1;
    return uVar4;
  }
  iVar1 = mnt_optstr_prepend_option(&local_14,&DAT_00040518,0);
  if (iVar1 == 0) {
    uVar4 = mnt_fs_set_options(*(undefined4 *)(param_1 + 4),local_14);
    free(local_14);
    uVar3 = *(uint *)(param_1 + 0xc);
  }
  else {
    uVar4 = 0;
    free(local_14);
    uVar3 = *(uint *)(param_1 + 0xc);
  }
LAB_00023822:
  *(uint *)(param_1 + 0xc) = uVar3 & 0xfffffffe;
  return uVar4;
}
