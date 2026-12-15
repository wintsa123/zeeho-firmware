// 功能：实现 plist_free_data：清理、释放相关资源或注销对象；调用 free、hash_table_destroy，按多分支选择处理路径。
// 名称：plist_free_data
// 地址：0x14b08
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_free_data(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  switch(param_1[4]) {
  case 3:
  case 7:
  case 8:
    free((void *)*param_1);
    break;
  case 5:
    hash_table_destroy(*param_1);
  }
  free(param_1);
  return;
}
