// 功能：计算 CFCP 帧校验和：对给定缓冲区的所有字节求和取低 8 位后按位取反；空指针返回 0。
// 名称：CFCP_Frame_Checksum
// 地址：0x4fc20
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* Upgrade::CFCP_Frame_Checksum(unsigned char const*, unsigned short) */

byte Upgrade::CFCP_Frame_Checksum(uchar *param_1,ushort param_2)

{
  byte bVar1;
  uchar *puVar2;

  if (param_1 == (uchar *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = 0;
    if (param_2 != 0) {
      puVar2 = param_1 + param_2;
      bVar1 = 0;
      for (; param_1 != puVar2; param_1 = param_1 + 1) {
        bVar1 = bVar1 + *param_1;
      }
    }
  }
  return ~bVar1;
}
