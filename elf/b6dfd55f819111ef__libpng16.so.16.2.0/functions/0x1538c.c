// 功能：实现 png_handle_as_unknown：解析输入并执行相应处理流程；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_handle_as_unknown
// 地址：0x1538c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined1 png_handle_as_unknown(int param_1,void *param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s2;
  void *pvVar3;

  if (param_1 != 0) {
    if (param_2 == (void *)0x0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x3a0) == 0) {
      return 0;
    }
    pvVar3 = *(void **)(param_1 + 0x3a4);
    pvVar2 = (void *)((int)pvVar3 + *(int *)(param_1 + 0x3a0) * 5);
    do {
      __s2 = (void *)((int)pvVar2 + -5);
      iVar1 = memcmp(param_2,__s2,4);
      if (iVar1 == 0) {
        return *(undefined1 *)((int)pvVar2 + -1);
      }
      pvVar2 = __s2;
    } while (pvVar3 < __s2);
  }
  return 0;
}
