// 功能：OTAControl::CFCP_Frame_Checksum()：对给定长度字节求累加和的按位取反，作为 CFCP 帧校验字节；空指针返回 0xFF。
// 名称：CFCP_Frame_Checksum
// 地址：0x3388e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::CFCP_Frame_Checksum(unsigned char const*, unsigned short) */

byte __thiscall OTAControl::CFCP_Frame_Checksum(OTAControl *this,uchar *param_1,ushort param_2)

{
  uchar *puVar1;
  byte bVar2;

  if (param_1 == (uchar *)0x0) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0;
    if (param_2 != 0) {
      puVar1 = param_1 + param_2;
      bVar2 = 0;
      for (; param_1 != puVar1; param_1 = param_1 + 1) {
        bVar2 = bVar2 + *param_1;
      }
    }
  }
  return ~bVar2;
}
