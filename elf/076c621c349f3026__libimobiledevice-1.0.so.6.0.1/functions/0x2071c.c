// 功能：实现 debugserver_command_free：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：debugserver_command_free
// 地址：0x2071c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 debugserver_command_free(undefined4 *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
  }
  __ptr = (void *)param_1[2];
  if ((__ptr != (void *)0x0) && (param_1[1] != 0)) {
    if (0 < (int)param_1[1]) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        free(*(void **)((int)__ptr + iVar1));
        __ptr = (void *)param_1[2];
      } while (iVar2 < (int)param_1[1]);
    }
    free(__ptr);
  }
  free(param_1);
  return 0;
}
