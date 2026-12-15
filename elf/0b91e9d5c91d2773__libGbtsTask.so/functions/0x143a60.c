// 功能：实现 spp_activate_callback：处理相关业务逻辑；调用 memcmp、CsrBtSppAppStartActivate、spp_get_server_connection_by_uuid、ap_is_log_enable、get_log_level，使用字符串 "hicar uuid1 already reg"，并访问全局量 LAB_00143aea，根据条件分支处理。
// 名称：spp_activate_callback
// 地址：0x143a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_activate_callback(void *param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *__s2;
  int iVar3;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  __s2 = &local_4c;
  local_5c = 0x1110000;
  uStack_58 = 0x100000;
  uStack_54 = 0x80000080;
  uStack_50 = 0xfb349b5f;
  local_4c = 0x35fe0000;
  uStack_48 = 0x100000;
  uStack_44 = 0x80000080;
  uStack_40 = 0xfb349b5f;
  local_2c = __stack_chk_guard;
  local_3c = 0x36fe0000;
  uStack_38 = 0x100000;
  uStack_34 = 0x80000080;
  uStack_30 = 0xfb349b5f;
  if (param_1 == (void *)0x0) goto LAB_00143aea;
  iVar1 = memcmp(param_1,&local_5c,0x10);
  if (iVar1 == 0) {
    uVar2 = CsrBtSppAppStartActivate(param_2);
    goto LAB_00143af2;
  }
  iVar1 = memcmp(param_1,__s2,0x10);
  if (iVar1 == 0) {
    iVar1 = spp_get_server_connection_by_uuid(__s2);
    if (iVar1 != 0xff) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hicar uuid1 already reg");
      }
      if (param_2 != (code *)0x0) goto LAB_00143b1e;
      goto LAB_00143b2c;
    }
  }
  else {
    iVar1 = memcmp(param_1,&local_3c,0x10);
    if ((iVar1 == 0) && (iVar1 = spp_get_server_connection_by_uuid(&local_3c), iVar1 != 0xff)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"hicar uuid2 already reg");
      }
      if (param_2 != (code *)0x0) {
        __s2 = &local_3c;
LAB_00143b1e:
        (*param_2)(__s2,*(undefined1 *)(*(int *)(sppAppInstData + iVar1 * 4) + 0x2e));
      }
LAB_00143b2c:
      uVar2 = 1;
      goto LAB_00143af2;
    }
  }
LAB_00143aea:
  uVar2 = CsrBtSppAppStartActivateExt(param_1,param_2);
LAB_00143af2:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
