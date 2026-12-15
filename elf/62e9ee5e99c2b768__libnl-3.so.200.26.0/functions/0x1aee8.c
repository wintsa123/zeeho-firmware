// 功能：实现 nl_hash_table_free：清理、释放相关资源或注销对象；调用 nl_object_put、free，根据条件分支处理，包含循环遍历。
// 名称：nl_hash_table_free
// 地址：0x1aee8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_hash_table_free(int *param_1)

{
  void *pvVar1;
  int iVar2;
  void *__ptr;
  int iVar3;

  iVar2 = *param_1;
  pvVar1 = (void *)param_1[1];
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      __ptr = *(void **)((int)pvVar1 + iVar3 * 4);
      if (__ptr != (void *)0x0) {
        do {
          pvVar1 = *(void **)((int)__ptr + 0xc);
          nl_object_put(*(undefined4 *)((int)__ptr + 8));
          free(__ptr);
          __ptr = pvVar1;
        } while (pvVar1 != (void *)0x0);
        iVar2 = *param_1;
        pvVar1 = (void *)param_1[1];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  free(pvVar1);
  free(param_1);
  return;
}
