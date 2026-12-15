// 功能：实现 EC_EX_DATA_clear_free_all_data：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：EC_EX_DATA_clear_free_all_data
// 地址：0x1fe180
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_EX_DATA_clear_free_all_data(undefined4 *param_1)

{
  undefined4 *ptr;
  void *pvVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  ptr = (void *)*param_1;
  while (ptr != (void *)0x0) {
    pvVar1 = (void *)*ptr;
    (*(code *)ptr[4])(ptr[1]);
    CRYPTO_free(ptr);
    ptr = pvVar1;
  }
  *param_1 = 0;
  return;
}
