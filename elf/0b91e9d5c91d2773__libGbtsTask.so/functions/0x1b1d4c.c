// 功能：实现 CsrBtCmSmAccessReqHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、dm_sm_access_req、__stack_chk_fail，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmAccessReqHandler
// 地址：0x1b1d4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmAccessReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x318378);
  }
  if ((*(int *)(param_1 + 0x5d0) == 0) ||
     (iVar2 = *(int *)(*(int *)(param_1 + 0x5d0) + 0xc), iVar2 == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x318394);
    }
  }
  else {
    dm_sm_access_req(CSR_BT_CM_IFACEQUEUE,iVar2 + 0x10,3,*(undefined1 *)(iVar2 + 0xc),0,0,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmDmLocalQueueHandler();
  return;
}
