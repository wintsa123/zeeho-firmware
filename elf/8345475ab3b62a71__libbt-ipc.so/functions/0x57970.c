// 功能：读取指定连接的对端 eSCO 支持标志（连接结构 +0x60），无连接时返回 0。
// 名称：hci_remote_esco_supported
// 地址：0x57970
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 hci_remote_esco_supported(void)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = hci_connection_for_handle();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar1 = *(undefined1 *)(iVar2 + 0x60);
  }
  return uVar1;
}
