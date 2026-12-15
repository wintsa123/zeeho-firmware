// 功能：将调用转交给 fusion_object_pool_create。
// 名称：dfb_layer_region_pool_create
// 地址：0x530f8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_layer_region_pool_create(undefined4 param_1)

{
  fusion_object_pool_create("Layer Region Pool",0x170,8,0x53385,0,param_1);
  return;
}
