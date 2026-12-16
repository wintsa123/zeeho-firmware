// 功能：将套件内 test_indices_ 恢复为注册顺序（索引等于下标）。
// 名称：UnshuffleTests
// 地址：0xac232
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::UnshuffleTests() */

void __thiscall testing::TestSuite::UnshuffleTests(TestSuite *this)

{
  uint uVar1;
  uint *puVar2;
  uint local_c;

  for (local_c = 0;
      uVar1 = std::vector<int,std::allocator<int>>::size
                        ((vector<int,std::allocator<int>> *)(this + 0x2c)), local_c < uVar1;
      local_c = local_c + 1) {
    puVar2 = (uint *)std::vector<int,std::allocator<int>>::operator[]
                               ((vector<int,std::allocator<int>> *)(this + 0x2c),local_c);
    *puVar2 = local_c;
  }
  return;
}
