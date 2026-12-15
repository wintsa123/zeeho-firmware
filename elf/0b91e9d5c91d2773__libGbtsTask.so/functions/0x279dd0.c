// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tbdaddr_copy、dm_acl_find_physical_transport_by_flags、dm_acl_find_by_tbdaddr_acl_type、dm_acl_is_ble、dm_sm_current_security_acceptable，操作全局量 LAB_00279e36、LAB_00279e3e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00279dd0
// 地址：0x279dd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00279dd0(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_38 [12];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (*(short *)(param_2 + 4) == 0) goto LAB_00279e36;
  if (param_4 == 2) {
    uVar5 = (*(ushort *)(param_3 + 4) & 0xff) >> 6;
  }
  else {
    uVar5 = *(ushort *)(param_3 + 4) & 3;
  }
  tbdaddr_copy(auStack_38,param_2 + 0x34);
  uVar1 = dm_acl_find_physical_transport_by_flags(*(undefined2 *)(param_2 + 6));
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(auStack_38,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0xff73;
    goto LAB_00279e3e;
  }
  iVar3 = dm_acl_is_ble();
  if (iVar3 == 0) {
    if (uVar5 == 1) {
      uVar1 = 0xf;
      uVar4 = 0;
    }
    else {
      uVar1 = 0;
      if (uVar5 != 2) goto LAB_00279e3e;
      uVar4 = 1;
      uVar1 = 5;
    }
    iVar2 = dm_sm_current_security_acceptable(auStack_38,uVar4);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    goto LAB_00279e3e;
  }
  if (((param_4 & 0x40) == 0) || (iVar3 = att_attr_perm(param_1,param_3), -1 < iVar3 << 0x19)) {
    if (uVar5 == 2) {
      iVar3 = 3;
    }
    else if (uVar5 == 3) {
      iVar3 = 0xb;
    }
    else {
      iVar3 = 1;
      if (uVar5 != 1) goto LAB_00279e36;
    }
    if (*(char *)(iVar2 + 0x4b) != '\0') {
      CsrSchedTimerSet(10000,&LAB_0027a030_1,*(undefined2 *)(param_2 + 4),param_1);
      uVar1 = 0xff81;
      goto LAB_00279e3e;
    }
    if (*(char *)(iVar2 + 0x4c) == '\0') {
      iVar2 = dm_sm_ulp_key_status(auStack_38,2);
      if (iVar2 != 0) {
        uVar1 = 0xf;
        goto LAB_00279e3e;
      }
    }
    else if ((iVar3 << 0x1e < 0) &&
            (iVar2 = dm_sm_is_ulp_link_authenticated(auStack_38), iVar2 == 0)) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,0x31f280);
        uVar1 = 5;
        goto LAB_00279e3e;
      }
    }
    else {
      if ((-1 < iVar3 << 0x1c) ||
         (iVar2 = dm_sm_is_ulp_keys_secure_connection(auStack_38), iVar2 != 0)) goto LAB_00279e36;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,0x31f2bc);
        uVar1 = 5;
        goto LAB_00279e3e;
      }
    }
  }
  else if (uVar5 == 2) {
    iVar3 = 7;
LAB_00279f1e:
    if (**(char **)(param_2 + 0x1c) < '\0') {
      if ((-1 < iVar3 << 0x1e) || (iVar2 = dm_sm_ulp_key_status(auStack_38,4), iVar2 == 2)) {
LAB_00279e36:
        uVar1 = 0;
        goto LAB_00279e3e;
      }
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        uVar1 = dm_sm_ulp_key_status(auStack_38,4);
        __android_log_print(6,&DAT_002fd634,0x31f20c,iVar3,uVar1);
        uVar1 = 5;
        goto LAB_00279e3e;
      }
    }
    else {
      if (*(char *)(iVar2 + 0x4c) == '\0') goto LAB_00279ed0;
      if ((-1 < iVar3 << 0x1e) || (iVar2 = dm_sm_is_ulp_link_authenticated(auStack_38), iVar2 != 0))
      goto LAB_00279e36;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,0x31f258);
      }
    }
  }
  else {
    if (uVar5 == 3) {
      iVar3 = 0xf;
      goto LAB_00279f1e;
    }
    if (uVar5 == 1) {
      iVar3 = 5;
      goto LAB_00279f1e;
    }
    if ((**(char **)(param_2 + 0x1c) < '\0') || (*(char *)(iVar2 + 0x4c) != '\0'))
    goto LAB_00279e36;
LAB_00279ed0:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,0x31f234);
      uVar1 = 5;
      goto LAB_00279e3e;
    }
  }
  uVar1 = 5;
LAB_00279e3e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
