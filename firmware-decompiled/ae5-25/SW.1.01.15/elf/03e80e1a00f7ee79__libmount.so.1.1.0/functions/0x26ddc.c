// 功能：功能未能确认；可见对 mnt_get_builtin_optmap、mnt_optstr_apply_flags 的调用。
// 名称：mnt_context_set_mflags
// 地址：0x26ddc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
mnt_context_set_mflags(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x40) = param_2;
  if (((*(uint *)(param_1 + 0x74) & 0x8000000) == 0) ||
     (iVar2 = *(int *)(param_1 + 0x10), iVar2 == 0)) {
    return 0;
  }
  uVar1 = mnt_get_builtin_optmap(1);
  uVar1 = mnt_optstr_apply_flags(iVar2 + 0x40,param_2,uVar1,param_4);
  return uVar1;
}
