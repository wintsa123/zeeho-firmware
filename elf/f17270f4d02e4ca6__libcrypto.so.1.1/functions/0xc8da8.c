// 功能：实现 EC_KEY_get0_private_key：查询、读取或获取所需数据；返回处理结果。
// 名称：EC_KEY_get0_private_key
// 地址：0xc8da8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * EC_KEY_get0_private_key(EC_KEY *key)

{
  return *(BIGNUM **)(key + 0x14);
}
