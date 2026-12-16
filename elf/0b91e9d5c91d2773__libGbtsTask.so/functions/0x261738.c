// 功能：实现 dm_ble_advertising_set_enable_req：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s set_adv_enable_cmd_in_progress:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_ble_advertising_set_enable_req
// 地址：0x261738
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void dm_ble_advertising_set_enable_req(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s set_adv_enable_cmd_in_progress:%d",
                        "dm_ble_advertising_set_enable_req");
  }
  iVar3 = __stack_chk_guard;
  if (dm_ble_advertising[9] == '\0') {
    dm_ble_advertising[9] = *(char *)(param_1 + 4);
    if (iVar2 == __stack_chk_guard) {
      uVar1 = *(undefined1 *)(param_1 + 4);
      puVar4 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar4 + 1) = 1;
      *(undefined1 *)(puVar4 + 2) = uVar1;
      *puVar4 = 0x200a;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s advertising_enable:%d",
                            "dm_ble_advertising_set_enable");
      }
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      send_to_hci(puVar4);
      return;
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(6);
    iVar3 = __stack_chk_guard;
    *(undefined1 *)(puVar4 + 2) = 0xc;
    *puVar4 = 0x220a;
    if (iVar2 == iVar3) {
      DM_SendMessageAMphandle();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
