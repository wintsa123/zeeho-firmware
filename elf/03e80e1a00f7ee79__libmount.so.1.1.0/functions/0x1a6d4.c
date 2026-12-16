// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 blkid_parse_tag_string、FUN_000248ac、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a6d4
// 地址：0x1a6d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a6d4(int param_1,void *param_2)

{
  int iVar1;
  void *local_18;
  void *local_14;

  local_18 = (void *)0x0;
  local_14 = (void *)0x0;
  if (((param_2 != (void *)0x0) &&
      (iVar1 = blkid_parse_tag_string(param_2,&local_18,&local_14), iVar1 == 0)) &&
     (iVar1 = FUN_000248ac(local_18), iVar1 == 0)) {
    free(local_18);
    free(local_14);
    local_18 = (void *)0x0;
    local_14 = (void *)0x0;
  }
  if (*(void **)(param_1 + 0x24) != param_2) {
    free(*(void **)(param_1 + 0x24));
  }
  free(*(void **)(param_1 + 0x28));
  free(*(void **)(param_1 + 0x2c));
  *(void **)(param_1 + 0x24) = param_2;
  *(void **)(param_1 + 0x28) = local_18;
  *(void **)(param_1 + 0x2c) = local_14;
  return 0;
}
