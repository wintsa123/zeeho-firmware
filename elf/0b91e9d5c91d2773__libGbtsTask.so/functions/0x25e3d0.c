// 功能：实现 dm_sm_current_security_acceptable：处理相关业务逻辑；调用 dm_acl_find_by_tbdaddr_acl_type、dm_sm_get_device_link_key、p256_key_required、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_current_security_acceptable
// 地址：0x25e3d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_current_security_acceptable(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = dm_acl_find_by_tbdaddr_acl_type(param_1,0);
  if (iVar3 == 0) {
    uVar2 = 2;
  }
  else if ((*(char *)(iVar3 + 0x4c) == '\0') ||
          ((iVar3 = dm_sm_get_device_link_key(param_1,0), param_2 << 0x1f < 0 &&
           (iVar3 != 5 && iVar3 != 8)))) {
    uVar2 = 1;
  }
  else {
    iVar4 = p256_key_required(param_1);
    uVar2 = 0;
    if (iVar4 != 0) {
      uVar2 = 1 < (iVar3 - 7U & 0xff);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
