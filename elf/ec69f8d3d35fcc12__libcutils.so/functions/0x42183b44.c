// 功能：实现 hashmapFree：清理、释放相关资源或注销对象；调用 free、pthread_mutex_destroy，包含循环遍历，读写参数对象字段。
// 名称：hashmapFree
// 地址：0x42183b44
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void hashmapFree(undefined4 *param_1)

{
  void *__ptr;
  uint uVar1;
  void *pvVar2;

  for (uVar1 = 0; uVar1 < (uint)param_1[1]; uVar1 = uVar1 + 1) {
    __ptr = *(void **)((int)*param_1 + uVar1 * 4);
    while (__ptr != (void *)0x0) {
      pvVar2 = *(void **)((int)__ptr + 0xc);
      free(__ptr);
      __ptr = pvVar2;
    }
  }
  free((void *)*param_1);
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 4));
  free(param_1);
  return;
}
