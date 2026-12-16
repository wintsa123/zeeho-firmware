// 功能：实现 print_sbc_header：输出日志或调试信息；调用 FUN_0001f620，使用字符串 "syncword: %02x"，并访问全局量 UNK_0002d0e8。
// 名称：print_sbc_header
// 地址：0x1f764
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void print_sbc_header(undefined1 *param_1)

{
  FUN_0001f620("syncword: %02x",*param_1);
  FUN_0001f620("freq %skHz",&UNK_0002d0e8 + (uint)((byte)param_1[1] >> 6) * 8);
  FUN_0001f620("blocks %u",(&DAT_0002d108)[((byte)param_1[1] & 0x3f) >> 4]);
  FUN_0001f620("channel mode %s",&UNK_0002d110 + (((byte)param_1[1] & 0xf) >> 2) * 0x10);
  FUN_0001f620("allocation method %s",
               "LOUDNESS" + ((int)((uint)(byte)param_1[1] << 0x1e) >> 0x1f) * -0xc);
  FUN_0001f620("subbands %u",(&DAT_0002d168)[(byte)param_1[1] & 1]);
  return;
}
