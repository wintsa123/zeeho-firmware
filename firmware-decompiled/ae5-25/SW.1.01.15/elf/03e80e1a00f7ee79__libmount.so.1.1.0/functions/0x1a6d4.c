// 功能：功能未能确认；可见对 blkid_parse_tag_string 的调用。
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
