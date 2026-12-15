// 功能：检查 logcal_database。
// 名称：check_logcal_database
// 地址：0x21640
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 check_logcal_database(void)

{
  char *param2;
  int iVar1;
  undefined4 uVar2;

  param2 = (char *)driver_get_goc_dir();
  sprintf(&DAT_00131478,"%s/%s",param2,".serialno");
  driver_send_register(1);
  driver_get_customer_id();
  set_cusetom_id();
  if (g_custom_code[0] == '\0') {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      uVar2 = 0xfffffffb;
    }
    else {
      fprintf(stderr,"[GOC-E] transport please input customer id%s","\n");
      uVar2 = 0xfffffffb;
    }
  }
  else {
    iVar1 = FUN_0001e6ac(5);
    uVar2 = 0;
    if (iVar1 != 0) {
      iVar1 = find_auth_database_local();
      if (iVar1 == 1) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] transport exit read%s","\n");
        }
        DAT_001316b0 = 1;
        driver_send_register(0);
        uVar2 = 1;
      }
      else if (iVar1 < 1) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] transport check not goodocom%s","\n");
        }
        DAT_001316b0 = 0;
        unlink("/data/goc/imei");
        driver_send_register(4);
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
