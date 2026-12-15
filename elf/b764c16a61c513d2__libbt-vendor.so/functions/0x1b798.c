// 功能：删除 connection_from_hash。
// 名称：delete_connection_from_hash
// 地址：0x1b798
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void delete_connection_from_hash(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  ListDeleteNode();
  free(param_1);
  return;
}
