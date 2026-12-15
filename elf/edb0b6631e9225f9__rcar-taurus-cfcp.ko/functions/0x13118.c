// 功能：实现 cfcp_uio_init：初始化、分配或创建对象并建立所需关联；调用 memset、printk、__mutex_init、__netlink_kernel_create，使用字符串 "cfcp_uio_init"，并访问全局量 DAT_00018ec0，根据条件分支处理。
// 名称：cfcp_uio_init
// 地址：0x13118
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_uio_init(void)

{
  undefined4 local_24;
  undefined1 auStack_20 [24];

  memset(auStack_20,0,0x18);
  local_24 = 1;
  printk(&_LC2,"cfcp_uio_init",0x72);
  __mutex_init(&DAT_00018ec0,"&netlink_mutex",&_LANCHOR2);
  _LANCHOR0 = __netlink_kernel_create(&init_net,0x16,&__this_module,&local_24);
  if (_LANCHOR0 == 0) {
    printk(&_LC4,"cfcp_uio_init",0x78,0x16);
  }
  else {
    DAT_00018ebc = __netlink_kernel_create(&init_net,0x17,&__this_module,&local_24);
    if (DAT_00018ebc == 0) {
      printk(&_LC4,"cfcp_uio_init",0x7e,0x17);
    }
    else {
      printk(&_LC5,"cfcp_uio_init",0x81);
    }
  }
  return 0xffffffed;
}
