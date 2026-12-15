// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0xcc478
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_S_relocate(testing::TestEventListener**, testing::TestEventListener**,
   testing::TestEventListener**, std::allocator<testing::TestEventListener*>&) */

undefined4
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::_S_relocate
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3,
          allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
