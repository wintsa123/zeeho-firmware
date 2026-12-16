// 功能：实现 free_map_info_list：清理、释放相关资源或注销对象；调用 free，包含循环遍历。
// 名称：free_map_info_list
// 地址：0x11afc
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void free_map_info_list(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = (void *)*param_1;
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
