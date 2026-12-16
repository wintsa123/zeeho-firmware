// 功能：实现 dfb_unsafe_region_rectangle_intersect：处理相关业务逻辑；调用 dfb_region_rectangle_intersect，根据条件分支处理，读写参数对象字段。
// 名称：dfb_unsafe_region_rectangle_intersect
// 地址：0x75fc0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_unsafe_region_rectangle_intersect(int *param_1)

{
  int iVar1;

  iVar1 = param_1[2];
  if (iVar1 < *param_1) {
    param_1[2] = *param_1;
    *param_1 = iVar1;
  }
  iVar1 = param_1[3];
  if (iVar1 < param_1[1]) {
    param_1[3] = param_1[1];
    param_1[1] = iVar1;
  }
  dfb_region_rectangle_intersect();
  return;
}
