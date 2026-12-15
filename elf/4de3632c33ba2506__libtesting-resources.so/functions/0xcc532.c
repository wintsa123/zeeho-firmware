// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>>
// 地址：0xcc532
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >
   std::move<__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   __gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >
   >(__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   __gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >,
   __gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >) */

undefined4
std::
move<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = __miter_base<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>>
                    (param_1);
  uVar2 = __miter_base<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>>
                    (param_2);
  uVar1 = __copy_move_a2<true,__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>>
                    (uVar1,uVar2,param_3);
  return uVar1;
}
