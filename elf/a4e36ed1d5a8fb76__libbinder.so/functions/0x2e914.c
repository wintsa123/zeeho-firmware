// 功能：实现 operator<<：处理相关业务逻辑；调用 android::TEMPNAMEPLACEHOLDERVALUE、printHexData，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x2e914
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, android::HexDump const&) */

TextOutput * android::operator<<(TextOutput *param_1,HexDump *param_2)

{
  printHexData(0,*(undefined4 *)param_2,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),param_2[0x14],0x2e661,
               param_1);
  return param_1;
}
