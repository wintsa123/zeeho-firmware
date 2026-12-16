// 功能：实现 rfc_iface_handler：处理相关业务逻辑；调用 CsrSchedMessageGet、rfc_host_handler、rfc_check_sm_response、CsrPmemFree、rfc_l2cap_handler，按多分支选择处理路径。
// 名称：rfc_iface_handler
// 地址：0x27e338
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_iface_handler(undefined4 *param_1)

{
  int iVar1;
  undefined2 local_2e;
  short *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;

  local_28 = *param_1;
  local_24 = 0;
  local_14 = __stack_chk_guard;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  iVar1 = CsrSchedMessageGet(&local_2e,&local_2c);
  if (iVar1 != 0) {
    switch(local_2e) {
    case 0:
    case 6:
      rfc_host_handler(&local_28,local_2c);
      break;
    case 4:
      if (*local_2c == 0x3c1) {
        rfc_check_sm_response(&local_28,local_2c);
      }
      CsrPmemFree(local_2c);
      break;
    case 5:
      rfc_l2cap_handler(&local_28,local_2c);
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
