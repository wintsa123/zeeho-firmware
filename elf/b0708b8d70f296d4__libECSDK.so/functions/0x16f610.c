// 功能：实现 ec_list_destroy：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，包含循环遍历。
// 名称：ec_list_destroy
// 地址：0x16f610
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ec_list_destroy(undefined4 *param_1)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;

  iVar1 = param_1[2];
  __ptr = (void *)*param_1;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    pvVar2 = *(void **)((int)__ptr + 4);
    if ((code *)param_1[3] != (code *)0x0) {
      (*(code *)param_1[3])(*(undefined4 *)((int)__ptr + 8));
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  free(param_1);
  return;
}
