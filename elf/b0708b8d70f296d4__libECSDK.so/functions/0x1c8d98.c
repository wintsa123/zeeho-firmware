// 功能：实现 EC_KEY_insert_key_method_data：设置、写入或发送数据；调用 CRYPTO_lock、EC_EX_DATA_get_data、EC_EX_DATA_set_data，使用字符串 "ec_key.c"，根据条件分支处理。
// 名称：EC_KEY_insert_key_method_data
// 地址：0x1c8d98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * EC_KEY_insert_key_method_data
                 (EC_KEY *key,void *data,dup_func *dup_func,free_func *free_func,
                 clear_free_func *clear_free_func)

{
  void *pvVar1;

  CRYPTO_lock(9,0x21,"ec_key.c",0x20e);
  pvVar1 = (void *)EC_EX_DATA_get_data(*(undefined4 *)(key + 0x20),dup_func,free_func,
                                       clear_free_func);
  if (pvVar1 == (void *)0x0) {
    EC_EX_DATA_set_data(key + 0x20,data,dup_func,free_func,clear_free_func);
  }
  CRYPTO_lock(10,0x21,"ec_key.c",0x215);
  return pvVar1;
}
