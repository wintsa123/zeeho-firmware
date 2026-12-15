// 功能：实现 blkid_tag_iterate_end：处理相关业务逻辑；调用 free，根据条件分支处理。
// 名称：blkid_tag_iterate_end
// 地址：0x1d640
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_tag_iterate_end(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0x1a5284c)) {
    return;
  }
  free(param_1);
  return;
}
