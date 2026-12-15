// 功能：实现 ASN1_tag2bit：处理相关业务逻辑；操作全局量 DAT_00174db8，根据条件分支处理，返回处理结果。
// 名称：ASN1_tag2bit
// 地址：0x72720
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong ASN1_tag2bit(int tag)

{
  if ((uint)tag < 0x1f) {
    return *(ulong *)(&DAT_00174db8 + tag * 4);
  }
  return 0;
}
