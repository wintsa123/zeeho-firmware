// 功能：判断本地 SSP 是否激活：控制器支持 SSP 特性且栈内使能位为 1 时返回真，否则返回 0。
// 名称：hci_local_ssp_activated
// 地址：0x57298
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

byte hci_local_ssp_activated(void)

{
  byte bVar1;

  bVar1 = *(byte *)(DAT_00159b68 + 0x12) & 8;
  if ((*(byte *)(DAT_00159b68 + 0x12) & 8) != 0) {
    bVar1 = *(byte *)(DAT_00159b68 + 0x58) & 1;
  }
  return bVar1;
}
