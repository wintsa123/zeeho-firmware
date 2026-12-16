// 功能：实现 ENGINE_set_load_pubkey_function：查询、读取或获取所需数据；读写参数对象字段，返回处理结果。
// 名称：ENGINE_set_load_pubkey_function
// 地址：0xfe77c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_load_pubkey_function(ENGINE *e,ENGINE_LOAD_KEY_PTR loadpub_f)

{
  *(ENGINE_LOAD_KEY_PTR *)(e + 0x40) = loadpub_f;
  return 1;
}
