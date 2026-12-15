// 功能：更新 discover_info_to_list。
// 名称：update_discover_info_to_list
// 地址：0x1774c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* update_discover_info_to_list(BTDeviceInfo_*) */

void update_discover_info_to_list(BTDeviceInfo_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;

  iVar1 = __stack_chk_guard;
  if (bt_discover_devices_num < 2) {
LAB_000177ee:
    bt_discover_devices_num = bt_discover_devices_num + 1;
    iVar7 = bt_discover_devices_num * 0x30;
    *(undefined4 *)(discovered_devices + iVar7) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 4) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 8) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0xc) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x10) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x14) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x18) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x1c) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x20) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x24) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x28) = 0;
    *(undefined4 *)(discovered_devices + iVar7 + 0x2c) = 0;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar6 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(discovered_devices + iVar7) = *(undefined4 *)param_1;
    *(undefined4 *)(discovered_devices + iVar7 + 4) = uVar3;
    *(undefined4 *)(discovered_devices + iVar7 + 8) = uVar4;
    *(undefined4 *)(discovered_devices + iVar7 + 0xc) = uVar6;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(param_1 + 0x18);
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(discovered_devices + iVar7 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(discovered_devices + iVar7 + 0x14) = uVar3;
    *(undefined4 *)(discovered_devices + iVar7 + 0x18) = uVar4;
    *(undefined4 *)(discovered_devices + iVar7 + 0x1c) = uVar6;
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    uVar4 = *(undefined4 *)(param_1 + 0x28);
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(discovered_devices + iVar7 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(discovered_devices + iVar7 + 0x24) = uVar3;
    *(undefined4 *)(discovered_devices + iVar7 + 0x28) = uVar4;
    *(undefined4 *)(discovered_devices + iVar7 + 0x2c) = uVar6;
  }
  else {
    iVar7 = 1;
    puVar8 = discovered_devices;
    do {
      puVar8 = puVar8 + 0x30;
      iVar2 = addr_equal((BTAddr_ *)param_1,(BTAddr_ *)puVar8);
      if (iVar2 != 0) {
        iVar2 = is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) goto LAB_000177a2;
        if (iVar1 != __stack_chk_guard) goto LAB_0001786c;
        pcVar5 = "the same addr not callback repeat i:%d";
        goto LAB_00015b90;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < bt_discover_devices_num);
    if (bt_discover_devices_num < 99) goto LAB_000177ee;
    iVar7 = is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
      if (iVar1 == __stack_chk_guard) {
        pcVar5 = "----->err:discover list is full<---------";
        iVar7 = __stack_chk_guard;
LAB_00015b90:
        __android_log_print(4,"goc-ipc",pcVar5,iVar7);
        return;
      }
      goto LAB_0001786c;
    }
  }
LAB_000177a2:
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0001786c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
