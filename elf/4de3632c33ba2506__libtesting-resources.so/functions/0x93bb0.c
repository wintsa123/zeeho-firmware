// 功能：通过过程链接表转发对 testing::TestInfo::is_in_another_shard 的调用。
// 名称：is_in_another_shard
// 地址：0x93bb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::TestInfo::is_in_another_shard(TestInfo *this)

{
  is_in_another_shard(this);
  return;
}
