// 功能：实现 mnt_fs_prepend_options：处理相关业务逻辑；调用 mnt_split_optstr、mnt_optstr_prepend_option、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_fs_prepend_options
// 地址：0x1ad0c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_prepend_options(int param_1,int param_2)

{
  int iVar1;
  void *local_1c;
  void *local_18;
  void *local_14;

  local_1c = (void *)0x0;
  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = 0;
    if (param_2 != 0) {
      iVar1 = mnt_split_optstr(param_2,&local_14,&local_1c,&local_18,0,0);
      if (iVar1 == 0) {
        if ((((local_1c == (void *)0x0) ||
             (iVar1 = mnt_optstr_prepend_option(param_1 + 0x40,local_1c,0), iVar1 == 0)) &&
            ((local_18 == (void *)0x0 ||
             (iVar1 = mnt_optstr_prepend_option(param_1 + 0x48,local_18,0), iVar1 == 0)))) &&
           ((local_14 == (void *)0x0 ||
            (iVar1 = mnt_optstr_prepend_option(param_1 + 0x4c,local_14,0), iVar1 == 0)))) {
          iVar1 = mnt_optstr_prepend_option(param_1 + 0x3c,param_2,0);
        }
        free(local_1c);
        free(local_18);
        free(local_14);
      }
    }
  }
  return iVar1;
}
