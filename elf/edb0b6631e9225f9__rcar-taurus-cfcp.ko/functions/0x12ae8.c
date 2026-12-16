// 功能：实现 cfcp_device_uart_block：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x800、0xfffff7ff，返回处理结果。
// 名称：cfcp_device_uart_block
// 地址：0x12ae8
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_device_uart_block(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x4c);
  if (param_2 == 0) {
    *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x800;
    return 0;
  }
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffff7ff;
  return 0;
}
