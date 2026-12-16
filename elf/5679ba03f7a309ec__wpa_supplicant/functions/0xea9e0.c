// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000252ba、socket、__errno_location、strerror、bind，使用字符串 "netlink: Failed to open netlink socket: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000ea9e0
// 地址：0xea9e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000ea9e0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  char *pcVar5;
  sockaddr local_1c;

  puVar1 = (undefined4 *)FUN_000252ba(8);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = socket(0x10,3,0);
    puVar1[1] = iVar2;
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      pcVar5 = "netlink: Failed to open netlink socket: %s";
    }
    else {
      local_1c.sa_family = 0x10;
      local_1c.sa_data[0] = '\0';
      local_1c.sa_data[1] = '\0';
      local_1c.sa_data[2] = '\0';
      local_1c.sa_data[3] = '\0';
      local_1c.sa_data[4] = '\0';
      local_1c.sa_data[5] = '\0';
      local_1c.sa_data[6] = '\x01';
      local_1c.sa_data[7] = '\0';
      local_1c.sa_data[8] = '\0';
      local_1c.sa_data[9] = '\0';
      iVar2 = bind(puVar1[1],&local_1c,0xc);
      if (-1 < iVar2) {
        FUN_00025670(puVar1[1],0xea8ff,puVar1,0);
        *puVar1 = param_1;
        return puVar1;
      }
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      pcVar5 = "netlink: Failed to bind netlink socket: %s";
    }
    FUN_000204c8(5,pcVar5,pcVar4);
    FUN_000ea9b8(puVar1);
  }
  return (undefined4 *)0x0;
}
