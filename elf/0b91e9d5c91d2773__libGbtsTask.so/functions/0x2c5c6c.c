// 功能：实现 le_browser_set_notify_by_handle：解析输入并执行相应处理流程；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattWriteClientConfigurationReq_struct、CsrSchedMessagePut，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：le_browser_set_notify_by_handle
// 地址：0x2c5c6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void le_browser_set_notify_by_handle
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","le_browser_set_notify_by_handle",param_1);
  }
  if (param_1 < leBrowserAppInstCount) {
    iVar3 = (&leBrowserAppInstData)[param_1];
    if (*(char *)(iVar3 + 0xe) != '\0') {
      uVar4 = CsrBtGattWriteClientConfigurationReq_struct
                        (*(undefined4 *)(iVar3 + 0x14),*(undefined4 *)(iVar3 + 0x34),0,0,0,param_2,
                         param_3,param_4,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
      uVar2 = 1;
      goto LAB_002c5cd4;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s %d not connected","le_browser_set_notify_by_handle",
                          param_1);
      uVar2 = 0;
      goto LAB_002c5cd4;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","le_browser_set_notify_by_handle"
                          ,param_1);
    }
  }
  uVar2 = 0;
LAB_002c5cd4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
