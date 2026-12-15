// 功能：解析 10 字节协议头：复制前 2 字节到输出前两位，再把源字节 2..5 与 6..9 分别按字节顺序组合成两个 32 位字段写入 +4/+8。
// 名称：proHead
// 地址：0x4914a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::SocketClient::proHead(char*) */

void apis::socket_l::SocketClient::proHead(char *param_1)

{
  byte bVar1;
  char *in_r2;

  bVar1 = in_r2[2];
  *param_1 = *in_r2;
  param_1[1] = in_r2[1];
  *(uint *)(param_1 + 4) =
       (uint)(byte)in_r2[3] * 0x10000 + (uint)bVar1 * 0x1000000 + (uint)(byte)in_r2[5] +
       (uint)(byte)in_r2[4] * 0x100;
  *(uint *)(param_1 + 8) =
       (uint)(byte)in_r2[7] * 0x10000 + (uint)(byte)in_r2[6] * 0x1000000 + (uint)(byte)in_r2[9] +
       (uint)(byte)in_r2[8] * 0x100;
  return;
}
