// 功能：实现 CRYPTO_THREADID_hash：处理相关业务逻辑；返回处理结果。
// 名称：CRYPTO_THREADID_hash
// 地址：0x1bdd64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong CRYPTO_THREADID_hash(CRYPTO_THREADID *id)

{
  return id->val;
}
