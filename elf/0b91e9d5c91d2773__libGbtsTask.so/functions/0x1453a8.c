// 功能：处理 SppModeChangeInd。
// 名称：handleSppModeChangeInd
// 地址：0x1453a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleSppModeChangeInd(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = __stack_chk_guard;
  switch(*(undefined1 *)(param_2 + 5)) {
  case 0:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "%s mode:active";
LAB_000dff8c:
        __android_log_print(4,&DAT_002fd634,pcVar3,"handleSppModeChangeInd");
        return;
      }
      goto LAB_001454a6;
    }
    break;
  case 1:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "%s mode:hold";
        goto LAB_000dff8c;
      }
      goto LAB_001454a6;
    }
    break;
  case 2:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "%s mode:sniff";
        goto LAB_000dff8c;
      }
      goto LAB_001454a6;
    }
    break;
  case 3:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "%s mode:park";
        goto LAB_000dff8c;
      }
      goto LAB_001454a6;
    }
    break;
  default:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar3 = "%s mode:unknown";
        goto LAB_000dff8c;
      }
      goto LAB_001454a6;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001454a6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
