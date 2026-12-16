// 功能：实现 ASN1_tag2bit：处理相关业务逻辑；操作全局量 DAT_002dfd1c，根据条件分支处理，返回处理结果。
// 名称：ASN1_tag2bit
// 地址：0x1db2b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong ASN1_tag2bit(int tag)

{
  if ((uint)tag < 0x1f) {
    return *(ulong *)(&DAT_002dfd1c + tag * 4);
  }
  return 0;
}
