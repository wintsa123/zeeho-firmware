// 功能：实现 cfcp_device_uart_config：处理相关业务逻辑；调用 printk、tty_set_termios，使用字符串 "cfcp_device_uart_config"，读写参数对象字段。
// 名称：cfcp_device_uart_config
// 地址：0x134ac
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_device_uart_config(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  puVar1 = *(undefined4 **)(param_1 + 0x2020);
  iVar2 = **(int **)(*(int *)(param_1 + 0x4c) + 0x78);
  local_44 = *(undefined4 *)(iVar2 + 0x70);
  local_40 = *(uint *)(iVar2 + 0x74);
  local_3c = *(undefined4 *)(iVar2 + 0x78);
  local_38 = *(uint *)(iVar2 + 0x7c);
  local_34 = *(undefined4 *)(iVar2 + 0x80);
  uStack_30 = *(undefined4 *)(iVar2 + 0x84);
  uStack_2c = *(undefined4 *)(iVar2 + 0x88);
  uStack_28 = *(undefined4 *)(iVar2 + 0x8c);
  local_24 = *(undefined4 *)(iVar2 + 0x90);
  local_20 = *(undefined4 *)(iVar2 + 0x94);
  uStack_1c = *(undefined4 *)(iVar2 + 0x98);
  printk(&_LC8,"cfcp_device_uart_config",0x97,*puVar1,puVar1[1]);
  local_3c = puVar1[1] & 0xfffffebf | 0xcb0;
  local_38 = local_38 & 0xffffffe4;
  local_40 = local_40 & 0xfffffffe;
  local_44 = 4;
  uStack_30 = CONCAT22(0x100,(undefined2)uStack_30);
  local_20 = *puVar1;
  uStack_1c = local_20;
  tty_set_termios(iVar2,&local_44);
  return;
}
