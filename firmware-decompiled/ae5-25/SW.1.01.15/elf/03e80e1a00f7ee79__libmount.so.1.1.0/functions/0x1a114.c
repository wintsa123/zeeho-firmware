// 功能：实现 mnt_resolve_spec：解析输入并执行相应处理流程；调用 blkid_parse_tag_string、FUN_000248ac、mnt_resolve_tag、mnt_resolve_path、free，根据条件分支处理，返回处理结果。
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
