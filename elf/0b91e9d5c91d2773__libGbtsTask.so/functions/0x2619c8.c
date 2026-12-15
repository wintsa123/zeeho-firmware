// 功能：实现 dm_acl_ulp_set_advert_param_cc：设置、写入或发送数据；调用 FUN_0026166c、CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s advertising_enable:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_ulp_set_advert_param_cc
// 地址：0x2619c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_ulp_set_advert_param_cc(int param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 6) == '\0') {
    if (param_2 == 1) {
      FUN_0026166c();
      return;
    }
    if (param_2 == 2) {
      puVar2 = (undefined2 *)CsrPmemAlloc(6);
      *(undefined1 *)(puVar2 + 1) = 2;
      *(undefined1 *)(puVar2 + 2) = 1;
      *puVar2 = 0x200a;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"%s advertising_enable:%d",
                            "dm_ble_advertising_set_enable",1);
      }
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      send_to_hci(puVar2);
      return;
    }
  }
  else {
    if (param_2 == 2) {
      dm_acl_ulp_cleanup_on_adv_failures();
    }
    CsrPmemFree(dm_ble_advertising._0_4_);
    dm_ble_advertising._0_4_ = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
