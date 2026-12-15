// 功能：实现 EVP_MD_flags：处理相关业务逻辑；返回处理结果。
// 名称：EVP_MD_flags
// 地址：0x1d44ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ulong EVP_MD_flags(EVP_MD *md)

{
  return md->flags;
}
