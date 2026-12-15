// 功能：获取远端设备名：找到连接后若已缓存名称则返回名称指针并通知名称回调，未缓存则置位连接请求位 0x40 并返回 0 以异步查询。
// 名称：lib_gap_get_remote_device_name
// 地址：0x59768
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_gap_get_remote_device_name
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff,param_3,param_4,param_4);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x24) == '\0') {
      if ((*(uint *)(iVar1 + 0x1c) & 0x40) == 0) {
        *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x40;
        FUN_00058010();
        return 0;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = iVar1 + 0x24;
      if (*(int *)(DAT_00159b68 + 8) != 0) {
        (**(code **)(*(int *)(DAT_00159b68 + 8) + 0x18))(param_1,iVar1);
        return iVar1;
      }
    }
  }
  return iVar1;
}
