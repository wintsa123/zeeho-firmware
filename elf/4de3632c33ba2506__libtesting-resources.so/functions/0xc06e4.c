// 功能：返回 TypeIdHelper<testing::Test>::dummy_ 的地址，作为 testing::Test 类型的运行时标识。
// 名称：GetTypeId<testing::Test>
// 地址：0xc06e4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void const* testing::internal::GetTypeId<testing::Test>() */

void * testing::internal::GetTypeId<testing::Test>(void)

{
  return &TypeIdHelper<testing::Test>::dummy_;
}
