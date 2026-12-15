// 功能：实现 EC_KEY_get_enc_flags：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_KEY_get_enc_flags
// 地址：0xc8f28
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint EC_KEY_get_enc_flags(EC_KEY *key)

{
  return *(uint *)(key + 0x18);
}
