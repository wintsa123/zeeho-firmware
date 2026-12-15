// 功能：Blueware HCI 电源控制：关闭时置状态 3 并调用关闭清理，开启时初始化芯片与传输层并置状态 1，发出 HCI 状态变更事件后驱动状态机。
// 名称：Blueware_HCI_Power_Control
// 地址：0x5ad80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int Blueware_HCI_Power_Control(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;

  bw_debug(0,"Blueware_HCI_Power_Control: %u, %u",DAT_00159b68[0x1c],param_1,param_4);
  if (DAT_00159b68[0x1c] == 0) {
    if (param_1 == 0) {
      FUN_00056238();
    }
    else if (param_1 == 1) {
      if ((undefined4 *)*DAT_00159b68 == (undefined4 *)0x0) {
        piVar4 = (int *)DAT_00159b68[1];
      }
      else {
        pcVar3 = *(code **)*DAT_00159b68;
        if (pcVar3 == (code *)0x0) {
          return -1;
        }
        iVar2 = (*pcVar3)(DAT_00159b68 + 0xf,(char)DAT_00159b68[0x12]);
        if (iVar2 != 0) {
          return iVar2;
        }
        piVar4 = (int *)DAT_00159b68[1];
      }
      if (((piVar4 != (int *)0x0) && (*piVar4 != 0)) &&
         (iVar2 = hci_get_btchipset_vnd_instance(), *DAT_00159b68 != iVar2)) {
        pcVar3 = *(code **)DAT_00159b68[1];
        get_bt_chipset_uart_instance();
        (*pcVar3)();
        iVar2 = (**(code **)(DAT_00159b68[1] + 4))();
        if (iVar2 != 0) {
          return iVar2;
        }
      }
      iVar2 = hci_get_btchipset_vnd_instance();
      piVar4 = DAT_00159b68;
      if (*DAT_00159b68 == iVar2) {
        return 0;
      }
      *(undefined1 *)(DAT_00159b68 + 0xcd) = 1;
      *(undefined1 *)((int)piVar4 + 0x329) = 0;
      piVar4[0x1c] = 1;
      piVar4[0x1d] = 0;
    }
  }
  else if ((DAT_00159b68[0x1c] - 1U < 2) && (param_1 == 0)) {
    DAT_00159b68[0x1c] = 3;
  }
  puVar1 = (undefined1 *)btMalloc(4);
  if ((puVar1 != (undefined1 *)0x0) &&
     (iVar2 = blueware_create_event(puVar1,BLUEWARE_HCI_STATE_CHANGED_IND_STRUCT,DAT_00159b68[0x1c])
     , iVar2 != 0)) {
    (*blueware_evt_cb)(*puVar1,puVar1 + 1,3);
    btFree(puVar1);
  }
  FUN_00058010();
  return 0;
}
