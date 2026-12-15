// 功能：实现 cfcp_netlink_write：设置、写入或发送数据；调用 mutex_lock、memcpy、cfcp_uio_send_msg、mutex_unlock、printk，使用字符串 "cfcp_netlink_write"，并访问全局量 DAT_00018ec0，根据条件分支处理。
// 名称：cfcp_netlink_write
// 地址：0x10718
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

size_t cfcp_netlink_write(void *param_1,size_t param_2)

{
  uint uVar1;
  char cVar2;

  if (param_2 - 2 < 0x3ff) {
    mutex_lock(&DAT_00018ec0);
    memcpy(&DAT_00018ecc,param_1,param_2);
    cVar2 = param_2 != 0;
    uVar1 = cfcp_uio_send_msg(&DAT_00018ecd,DAT_00018ecc,param_2 - 1);
    mutex_unlock(&DAT_00018ec0);
    uVar1 = uVar1 & (int)uVar1 >> 0x20;
    if (cVar2 == '\0') {
      uVar1 = param_2;
    }
  }
  else {
    uVar1 = 0xffffffea;
    printk(&_LC1,"cfcp_netlink_write",0x52);
  }
  return uVar1;
}
