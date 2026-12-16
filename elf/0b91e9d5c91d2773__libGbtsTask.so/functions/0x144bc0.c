// 功能：处理 SppDataInd。
// 名称：handleSppDataInd
// 地址：0x144bc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00147d2e) */

void handleSppDataInd(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = spp_get_connection_by_instance();
  if ((*(int *)(param_2 + 8) == 0) || (*(short *)(param_2 + 6) == 0)) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"playload %p len=%d",*(undefined4 *)(param_2 + 8),
                          *(undefined2 *)(param_2 + 6));
    }
  }
  else {
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
      iVar3 = aosp_socket_on_spp_data();
      if (iVar3 == 0) goto LAB_00144bf6;
    }
    else {
      socket_on_spp_data();
LAB_00144bf6:
      ap_send_spp_ind_data
                (param_1 + 0x34,uVar2,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 6));
    }
    iVar3 = is_carplay_on();
    if (iVar3 != 0) {
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_00144c60;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00144c60:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
