// 功能：实现 cfcp_send_data_to_hal：设置、写入或发送数据；调用 FUN_00011dd4、memcpy、cfcp_netlink_write、printk，使用字符串 "cfcp_send_data_to_hal"，根据条件分支处理，读写参数对象字段。
// 名称：cfcp_send_data_to_hal
// 地址：0x120a8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_send_data_to_hal(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_408;
  undefined1 auStack_407 [1023];

  uVar3 = *param_1;
  uVar4 = (uint)(ushort)param_1[1];
  uVar1 = uVar3 >> 8 & 0xff;
  uVar2 = uVar3 >> 0x10 & 0xff;
  if (uVar1 == 1 && uVar2 == 1) {
    FUN_00011dd4((int)param_1 + 6,uVar4);
    return;
  }
  if (uVar1 == 0x11 && uVar2 == 0x22) {
    local_408 = 1;
    memcpy(auStack_407,param_1,uVar4 + 6);
    cfcp_netlink_write(&local_408,uVar4 + 7);
  }
  else {
    printk(&_LC5,"cfcp_send_data_to_hal",0x145,
           uVar3 << 0x18 | uVar1 << 0x10 | uVar2 << 8 | uVar3 >> 0x18,uVar1,uVar2);
  }
  return;
}
