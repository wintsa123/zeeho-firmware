// 功能：实现 CsrHciUnregisterAclHandlerReqHandler：清理、释放相关资源或注销对象；调用 CsrHciUnregisterHandle、CsrHciSendUnregisterAclHandlerCfm，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciUnregisterAclHandlerReqHandler
// 地址：0x295b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciUnregisterAclHandlerReqHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(short *)(iVar1 + 4) == -1) {
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  else {
    CsrHciUnregisterHandle(param_1 + 0xc,*(short *)(iVar1 + 4),*(undefined2 *)(iVar1 + 2));
  }
  CsrHciSendUnregisterAclHandlerCfm(*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4));
  return;
}
