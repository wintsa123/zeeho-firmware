// 功能：实现 OSSL_STORE_SEARCH_get0_bytes：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：OSSL_STORE_SEARCH_get0_bytes
// 地址：0x15075c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 OSSL_STORE_SEARCH_get0_bytes(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = *(undefined4 *)(param_1 + 0x14);
  return uVar1;
}
