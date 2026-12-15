// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0xcc6a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*>
   >::_S_relocate(testing::Environment**, testing::Environment**, testing::Environment**,
   std::allocator<testing::Environment*>&) */

undefined4
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::_S_relocate
          (Environment **param_1,Environment **param_2,Environment **param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
