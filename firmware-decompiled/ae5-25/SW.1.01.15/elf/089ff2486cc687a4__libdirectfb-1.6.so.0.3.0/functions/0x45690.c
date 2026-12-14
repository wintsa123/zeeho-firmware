// 功能：实现 dfb_core_get_surface_allocation：查询、读取或获取所需数据；调用 fusion_object_get，根据条件分支处理，读写参数对象字段。
// 名称：dfb_core_get_surface_allocation
// 地址：0x45690
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_core_get_surface_allocation(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_c;

  if (param_1 == 0) {
    param_1 = core_dfb;
  }
  iVar1 = fusion_object_get(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c),param_2,&local_c);
  if (iVar1 == 0) {
    *param_3 = local_c;
  }
  return;
}
