// 功能：实现 dm_sm_current_link_key_acceptable：处理相关业务逻辑；调用 dm_sm_get_device_link_key、p256_key_required、dm_acl_find_by_tbdaddr_acl_type、auth_key_required、legacy_security_ok，操作全局量 LAB_0025e382，根据条件分支处理。
// 名称：dm_sm_current_link_key_acceptable
// 地址：0x25e348
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_current_link_key_acceptable(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = dm_sm_get_device_link_key();
  if (uVar3 == 0xfe) {
    uVar2 = 2;
    goto LAB_0025e382;
  }
  if (uVar3 != 3) {
    iVar4 = p256_key_required(param_1);
    if ((iVar4 != 0) &&
       ((iVar4 = dm_acl_find_by_tbdaddr_acl_type(param_1,0), uVar3 < 7 ||
        ((iVar4 != 0 && ((*(byte *)(iVar4 + 0x4c) & 0xfd) != 0)))))) {
      uVar2 = 3;
      goto LAB_0025e382;
    }
    iVar4 = auth_key_required(param_1);
    if ((iVar4 == 1) && (uVar3 != 8 && uVar3 != 5)) {
      uVar2 = 1;
      goto LAB_0025e382;
    }
    if (uVar3 == 0) {
      iVar4 = legacy_security_ok(param_1);
      uVar2 = iVar4 == 0;
      goto LAB_0025e382;
    }
  }
  uVar2 = 0;
LAB_0025e382:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
