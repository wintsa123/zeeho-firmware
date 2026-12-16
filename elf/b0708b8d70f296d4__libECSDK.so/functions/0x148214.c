// 功能：实现 free_ifi_info：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：free_ifi_info
// 地址：0x148214
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void free_ifi_info(void *param_1)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  do {
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x28));
    }
    if (*(void **)((int)param_1 + 0x2c) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x2c));
    }
    if (*(void **)((int)param_1 + 0x30) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x30));
    }
    pvVar1 = *(void **)((int)param_1 + 0x34);
    free(param_1);
    param_1 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}
