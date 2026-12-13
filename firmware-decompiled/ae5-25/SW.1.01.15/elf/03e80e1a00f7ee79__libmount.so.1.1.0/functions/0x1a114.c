// 功能：功能未能确认；可见对 blkid_parse_tag_string、mnt_resolve_tag 的调用。
// 名称：mnt_resolve_spec
// 地址：0x1a114
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_resolve_spec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *local_18;
  void *local_14 [2];

  local_18 = (void *)0x0;
  local_14[0] = (void *)0x0;
  uVar2 = 0;
  if (param_1 != 0) {
    iVar1 = blkid_parse_tag_string(param_1,&local_18,local_14);
    if ((iVar1 == 0) && (iVar1 = FUN_000248ac(local_18), iVar1 != 0)) {
      uVar2 = mnt_resolve_tag(local_18,local_14[0],param_2);
    }
    else {
      uVar2 = mnt_resolve_path(param_1,param_2);
    }
    free(local_18);
    free(local_14[0]);
  }
  return uVar2;
}
