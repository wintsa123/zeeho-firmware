// 功能：返回当前控制器可用的 ACL 单包最大负载长度，优先取 LE ACL 长度，未配置 LE 长度时回退到 BR/EDR ACL 长度。
// 名称：hci_max_acl_le_data_packet_length
// 地址：0x56b0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

short hci_max_acl_le_data_packet_length(void)

{
  short sVar1;

  sVar1 = *(short *)(DAT_00159b68 + 0x332);
  if (sVar1 == 0) {
    sVar1 = *(short *)(DAT_00159b68 + 0x330);
  }
  return sVar1;
}
