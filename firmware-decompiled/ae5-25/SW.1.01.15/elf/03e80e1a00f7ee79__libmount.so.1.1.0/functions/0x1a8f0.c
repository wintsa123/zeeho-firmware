// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、mnt_fstype_is_pseudofs、mnt_fstype_is_netfs、strcmp，使用字符串 "swap"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a8f0
// 地址：0x1a8f0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a8f0(int param_1,void *param_2)

{
  int iVar1;

  if (*(void **)(param_1 + 0x38) != param_2) {
    free(*(void **)(param_1 + 0x38));
  }
  *(void **)(param_1 + 0x38) = param_2;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfffffff1;
  if (param_2 != (void *)0x0) {
    iVar1 = mnt_fstype_is_pseudofs(param_2);
    if (iVar1 == 0) {
      iVar1 = mnt_fstype_is_netfs(*(undefined4 *)(param_1 + 0x38));
      if (iVar1 == 0) {
        iVar1 = strcmp(*(char **)(param_1 + 0x38),"swap");
        if (iVar1 == 0) {
          *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 8;
        }
      }
      else {
        *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
      }
    }
    else {
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 2;
    }
  }
  return 0;
}
