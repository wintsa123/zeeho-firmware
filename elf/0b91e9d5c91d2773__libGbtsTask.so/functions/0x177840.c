// 功能：实现 CsrBtHfXStateHfDisconnectReqHandler：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateHfDisconnectReqHandler
// 地址：0x177840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  *(undefined1 *)(iVar3 + 200) = 1;
  *(undefined1 *)(iVar3 + 0x12) = 1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x3136f8,*(undefined4 *)(iVar3 + 8));
  }
  if (*(short *)(iVar3 + 0x10) != -1) {
    CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar3 + 8));
    CsrBtCmPutMessageDownstream();
  }
  CsrBtCmDisconnectReq_struct(*(undefined4 *)(iVar3 + 8),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
