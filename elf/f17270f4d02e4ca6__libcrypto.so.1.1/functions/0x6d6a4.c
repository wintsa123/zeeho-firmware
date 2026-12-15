// 功能：实现 ASN1_tag2str：处理相关业务逻辑；使用字符串 "(unknown)"，并访问全局量 PTR_DAT_001c6068，根据条件分支处理，返回处理结果。
// 名称：ASN1_tag2str
// 地址：0x6d6a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * ASN1_tag2str(int tag)

{
  if ((tag & 0xfffffff7U) == 0x102) {
    tag = tag & 0xfffffeff;
  }
  else if (0x1e < (uint)tag) {
    return "(unknown)";
  }
  return (&PTR_DAT_001c6068)[tag];
}
