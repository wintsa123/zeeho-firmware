// 功能：实现 gap_set_link_policy：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrBtCmMsgTransport，使用字符串 "gocgap"，根据条件分支处理，读写参数对象字段。
// 名称：gap_set_link_policy
// 地址：0x133e6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_set_link_policy(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (gapAppInstData == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"gocgap","gap not start");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"gocgap","%s visible:%d connectable:%d","gap_set_link_policy",param_1,
                          param_2);
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    *puVar3 = 0x17;
    *(byte *)(puVar3 + 2) = (byte)param_1 ^ 1;
    *(byte *)((int)puVar3 + 5) = (byte)param_2 ^ 1;
    puVar3[1] = CSR_BT_GAP_APP_IFACEQUEUE;
    CsrBtCmMsgTransport();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
