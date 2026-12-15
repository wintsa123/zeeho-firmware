// 功能：实现 CsrHciRegisterScoHandlerReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrHciRegisterHandle、CsrHciSendRegisterScoHandlerCfm，读写参数对象字段。
// 名称：CsrHciRegisterScoHandlerReqHandler
// 地址：0x295bc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRegisterScoHandlerReqHandler(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  CsrHciRegisterHandle(param_1 + 8,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 2));
  CsrHciSendRegisterScoHandlerCfm(*(undefined2 *)(iVar1 + 2),*(undefined2 *)(iVar1 + 4));
  return;
}
