// 功能：实现 mnt_fs_set_options：设置、写入或发送数据；调用 free、mnt_split_optstr、strdup，操作全局量 LAB_0001ac2e，根据条件分支处理，读写参数对象字段。
// 名称：mnt_fs_set_options
// 地址：0x1abf8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_set_options(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  void *local_1c;
  void *local_18;
  void *local_14 [2];

  local_1c = (void *)0x0;
  local_18 = (void *)0x0;
  local_14[0] = (void *)0x0;
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    pcVar2 = (char *)0x0;
    if (param_2 == (char *)0x0) {
LAB_0001ac2e:
      free(*(void **)(param_1 + 0x48));
      free(*(void **)(param_1 + 0x40));
      free(*(void **)(param_1 + 0x4c));
      free(*(void **)(param_1 + 0x3c));
      *(char **)(param_1 + 0x3c) = pcVar2;
      *(void **)(param_1 + 0x48) = local_18;
      *(void **)(param_1 + 0x40) = local_1c;
      *(void **)(param_1 + 0x4c) = local_14[0];
      return 0;
    }
    iVar1 = mnt_split_optstr(param_2,local_14,&local_1c,&local_18,0,0);
    if (iVar1 == 0) {
      pcVar2 = strdup(param_2);
      if (pcVar2 != (char *)0x0) goto LAB_0001ac2e;
      free(local_14[0]);
      free(local_1c);
      free(local_18);
      iVar1 = -0xc;
    }
  }
  return iVar1;
}
