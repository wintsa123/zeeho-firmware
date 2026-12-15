// 功能：返回默认分配器的静态函数表指针，供 SDK 各模块使用标准 malloc/calloc/realloc 实现。
// 名称：aws_default_allocator
// 地址：0x559a5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined ** aws_default_allocator(void)

{
  return &PTR_FUN_00559914_1_00687b00;
}
