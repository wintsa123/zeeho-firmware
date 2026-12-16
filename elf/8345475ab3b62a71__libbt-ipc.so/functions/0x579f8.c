// 功能：查询指定连接的链路类型：LE 连接返回 2、ACL 返回 1、SCO 返回 0、连接建立中返回 3，无连接返回 0。
// 名称：gap_get_connection_type
// 地址：0x579f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 gap_get_connection_type(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = hci_connection_for_handle();
  uVar1 = 0;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0xc);
    if (uVar3 == 0xfe) {
      uVar1 = 2;
    }
    else {
      if (0xfe < uVar3) {
        return uVar3 == 0xff;
      }
      if (uVar3 < 2) {
        uVar1 = 3;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
