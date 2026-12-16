// 功能：实现 ASN1_ITEM_get：查询、读取或获取所需数据；操作全局量 DAT_001d6178，根据条件分支处理，返回处理结果。
// 名称：ASN1_ITEM_get
// 地址：0x6d1c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 ASN1_ITEM_get(uint param_1)

{
  if (param_1 < 0x90) {
    return (&DAT_001d6178)[param_1];
  }
  return 0;
}
