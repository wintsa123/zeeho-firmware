// 功能：处理 AvrcpCtSetBrowsedPlayerCfm。
// 名称：handleAvrcpCtSetBrowsedPlayerCfm
// 地址：0x111cc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvrcpCtSetBrowsedPlayerCfm(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = avrcpInstData;
  uVar2 = getIndexFromAvrcpConnId(avrcpInstData,*(undefined1 *)(param_1 + 2));
  if (uVar2 < 3) {
    *(char *)(iVar3 + 0xc) = (char)uVar2;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,
                          "GOC_BT_AVRCP_CT_SET_BROWSED_PLAYER_CFM received; result: 0x%04x (0x%04x) itemsCount:%d playerId:%04X"
                          ,*(undefined2 *)(param_1 + 0x18),*(undefined2 *)(param_1 + 0x1a),
                          *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4));
    }
    if (send_set_current_player_cb != (code *)0x0) {
      if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x00111d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*send_set_current_player_cb)
                  (iVar3 + (uVar2 + 0x52) * 8,*(undefined2 *)(param_1 + 4),
                   *(undefined2 *)(param_1 + 0x18));
        return;
      }
      goto LAB_00111d88;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,0x2ffaf8,"handleAvrcpCtSetBrowsedPlayerCfm");
        return;
      }
      goto LAB_00111d88;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00111d88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
