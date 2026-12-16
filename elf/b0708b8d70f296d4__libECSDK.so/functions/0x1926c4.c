// 功能：发送 packet。
// 名称：send_packet
// 地址：0x1926c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* send_packet() */

uint send_packet(void)

{
  size_t __n;
  uint uVar1;

  nsend = nsend + 1;
  __n = pack(nsend);
  uVar1 = sendto(sockfd,sendpacket,__n,0,(sockaddr *)dest_addr,0x10);
  return ~uVar1 >> 0x1f;
}
