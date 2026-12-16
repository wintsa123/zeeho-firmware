// 功能：实现 cfcp_device_map_open：初始化、分配或创建对象并建立所需关联；调用 cfcp_transmission_init、printk，使用字符串 "cfcp_device_map_open"，并访问全局量 DAT_00018e28，根据条件分支处理。
// 名称：cfcp_device_map_open
// 地址：0x10548
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_device_map_open(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x110);
  iVar2 = iVar3 + -0xc;
  if ((cfcp_init_state == 0) && (iVar1 = cfcp_transmission_init(iVar2), iVar1 < 0)) {
    printk(&_LC14,"cfcp_device_map_open",0x11b);
    return 0xfffffff3;
  }
  DAT_00018e28 = DAT_00018e28 + 1;
  if (1 < DAT_00018e28) {
    printk(&_LC15,"cfcp_device_map_open",0x122);
    return 0;
  }
  if (iVar2 == 0) {
    printk(&_LC13,"cfcp_device_map_open",0x127);
    return 0xfffffff3;
  }
  *(int *)(param_2 + 0x78) = iVar2;
  *(undefined1 *)(iVar3 + -3) = 0;
  DAT_00018e28 = 1;
  printk(&_LC16,"cfcp_device_map_open",0x139);
  return 0;
}
