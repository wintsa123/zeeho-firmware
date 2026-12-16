// 功能：实现 dbus_pending_call_free_data_slot：清理、释放相关资源或注销对象；调用 FUN_4202c04c、FUN_42029ca0、dbus_free、FUN_42029b98，使用字符串 "dbus_pending_call_free_data_slot"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_free_data_slot
// 地址：0x420263b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dbus_pending_call_free_data_slot(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_free_data_slot","slot_p != NULL",
                 "dbus-pending-call.c",0x30d);
  }
  else {
    iVar2 = *param_1;
    if (-1 < iVar2) {
      FUN_42029ca0(uRam420493f8);
      iVar3 = _DAT_420493ec + *param_1 * 8;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
      iVar1 = *param_1;
      iVar3 = *(int *)(_DAT_420493ec + iVar1 * 8 + 4);
      if (iVar3 < 1) {
        iVar3 = -1;
        *(undefined4 *)(_DAT_420493ec + iVar1 * 8) = 0xffffffff;
        *param_1 = -1;
        iVar4 = iRam420493f4 + -1;
        iRam420493f4 = iVar4;
        if (iVar4 == 0) {
          dbus_free(_DAT_420493ec);
          _DAT_420493ec = iVar4;
          iRam420493f0 = iVar4;
          FUN_42029b98(uRam420493f8);
          return;
        }
      }
      FUN_42029b98(uRam420493f8,iVar3,iVar1,iVar2);
      return;
    }
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_free_data_slot","*slot_p >= 0",
                 "dbus-pending-call.c",0x30e);
  }
  return;
}
