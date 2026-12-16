// 功能：实现 dm_acl_ulp_set_enable_advertise_cc：初始化、分配或创建对象并建立所需关联；调用 FUN_0026166c、ap_is_log_enable、get_log_level、__android_log_print、dm_acl_ulp_cleanup_on_adv_failures，使用字符串 "%s dm_ble_advertising.adv_enabled:%d status:%…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：dm_acl_ulp_set_enable_advertise_cc
// 地址：0x261a3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_ulp_set_enable_advertise_cc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 == 2) {
    FUN_0026166c();
  }
  dm_ble_advertising[9] = 0;
  if (*(char *)(param_1 + 6) == '\0') {
    dm_ble_advertising[8] = dm_ble_advertising[8] ^ 1;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s dm_ble_advertising.adv_enabled:%d status:%x",
                        "dm_acl_ulp_set_enable_advertise_cc",dm_ble_advertising[8],
                        *(undefined1 *)(param_1 + 6));
  }
  if (dm_ble_advertising[8] == 0) {
    if (iVar1 == __stack_chk_guard) {
      dm_acl_ulp_cleanup_on_adv_failures();
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
