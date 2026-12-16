// 功能：实现 CsrBtHogdAppHandler：处理相关业务逻辑；调用 CsrSchedMessageGet、CsrBtHogdAppGattPrimHandler、CsrGeneralExceptionWithInfo、CsrPmemFree、__stack_chk_fail，使用字符串 "CSR_BT_HOGD_APP"，根据条件分支处理。
// 名称：CsrBtHogdAppHandler
// 地址：0x2c3500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHogdAppHandler(undefined4 *param_1)

{
  ushort *puVar1;
  short local_16;
  int local_14;

  param_1 = (undefined4 *)*param_1;
  local_14 = __stack_chk_guard;
  CsrSchedMessageGet(&local_16,param_1);
  if (local_16 == 0x131) {
    CsrBtHogdAppGattPrimHandler(param_1);
    puVar1 = (ushort *)*param_1;
  }
  else if (local_16 == 0x6a1) {
    puVar1 = (ushort *)*param_1;
    if (1 < (*puVar1 ^ 0x8000)) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_HOGD_APP",0,*puVar1,
                 "####### Unhandled CSR_APP_PRIM in CsrBtHogdAppHandler,",
                 "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/hogp/device/csr_bt_hogd_app.c"
                 ,0x119);
      puVar1 = (ushort *)*param_1;
    }
  }
  else {
    CsrGeneralExceptionWithInfo
              ("CSR_BT_HOGD_APP",0,*(undefined2 *)*param_1,"####### default in CsrBtHogdAppHandler,"
               ,
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/applications/gatt/hogp/device/csr_bt_hogd_app.c"
               ,0x123);
    puVar1 = (ushort *)*param_1;
  }
  CsrPmemFree(puVar1);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
