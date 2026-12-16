// 功能：实现 dbus_server_free_data_slot：清理、释放相关资源或注销对象；调用 FUN_4202c04c、FUN_42029ca0、dbus_free、FUN_42029b98，使用字符串 "dbus_server_free_data_slot"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_free_data_slot
// 地址：0x42027338
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_server_free_data_slot(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  if (iVar2 < 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_free_data_slot","*slot_p >= 0","dbus-server.c",0x44c);
    return;
  }
  FUN_42029ca0(DAT_4204940c);
  iVar3 = DAT_42049400 + *param_1 * 8;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
  iVar1 = *param_1;
  iVar3 = *(int *)(DAT_42049400 + iVar1 * 8 + 4);
  if (iVar3 < 1) {
    iVar3 = -1;
    *(undefined4 *)(DAT_42049400 + iVar1 * 8) = 0xffffffff;
    *param_1 = -1;
    iVar4 = DAT_42049408 + -1;
    DAT_42049408 = iVar4;
    if (iVar4 == 0) {
      dbus_free(DAT_42049400);
      DAT_42049400 = iVar4;
      DAT_42049404 = iVar4;
      FUN_42029b98(DAT_4204940c);
      return;
    }
  }
  FUN_42029b98(DAT_4204940c,iVar3,iVar1,iVar2);
  return;
}
