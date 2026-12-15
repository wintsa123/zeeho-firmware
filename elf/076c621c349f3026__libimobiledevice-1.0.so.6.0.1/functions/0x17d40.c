// 功能：实现 idevice_device_list_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：idevice_device_list_free
// 地址：0x17d40
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 idevice_device_list_free(int *param_1)

{
  void *__ptr;
  int *piVar1;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    piVar1 = param_1;
    do {
      free(__ptr);
      piVar1 = piVar1 + 1;
      __ptr = (void *)*piVar1;
    } while (__ptr != (void *)0x0);
  }
  free(param_1);
  return 0;
}
