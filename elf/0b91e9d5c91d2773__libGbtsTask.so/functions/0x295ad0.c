// 功能：实现 CsrHciSendScoData：设置、写入或发送数据；调用 memset、get_btsnoop_dump_persist、btsnoop_close、btsnoop_capture、CsrTmBlueCoreTransportScoTx，操作全局量 DAT_00485c14，根据条件分支处理。
// 名称：CsrHciSendScoData
// 地址：0x295ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciSendScoData(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_90 [132];

  memset(auStack_90,0,0x80);
  iVar1 = get_btsnoop_dump_persist(auStack_90);
  if (iVar1 == 0) {
    btsnoop_close();
  }
  else {
    btsnoop_capture(auStack_90,7,param_1,0);
  }
  CsrTmBlueCoreTransportScoTx(DAT_00485c14,param_1);
  return;
}
