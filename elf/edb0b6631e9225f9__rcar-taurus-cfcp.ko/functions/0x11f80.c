// 功能：发送 property。
// 名称：send_property
// 地址：0x11f80
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int send_property(int param_1,undefined4 param_2,int *param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_42c [2];
  undefined4 local_424;
  undefined1 auStack_420 [1024];

  local_424 = 0;
  local_42c[0] = param_4;
  if (param_3 == (int *)0x0) {
    printk(&_LC2,"send_property",0x73);
    return -1;
  }
  __memzero(auStack_420,0x400);
  if (param_1 + 0xdebeefd0U < 2) {
    if (param_1 == 0x21411030) {
      if (*param_3 == 0) {
        param_3 = (int *)0x0;
        local_42c[0] = 0;
      }
      if (g_send_data_log_status != 0) {
        printk(&_LC3,"send_property",0x8e);
        uVar1 = 0x15010200;
        goto LAB_00011fc8;
      }
    }
    uVar1 = 0x15010200;
  }
  else {
    uVar1 = 0x15010100;
  }
LAB_00011fc8:
  prepare_data_for_transceive(uVar1,param_1,param_2,param_3,local_42c,auStack_420,&local_424);
  uVar1 = get_cfcp_device_common();
  iVar2 = cfcp_transmission_write(uVar1,auStack_420,local_424,param_5);
  if (iVar2 < 0) {
    printk(&_LC4,"send_property",0x96,iVar2);
  }
  return iVar2;
}
