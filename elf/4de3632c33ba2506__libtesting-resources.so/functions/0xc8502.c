// 功能：vector<TestSuite*>::_M_insert_aux：复制构造末尾元素并右移插入点后的元素，再把新元素写入插入位置。
// 名称：_M_insert_aux<testing::TestSuite*>
// 地址：0xc8502
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_M_insert_aux<testing::TestSuite*>(__gnu_cxx::__normal_iterator<testing::TestSuite**,
   std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> > >, testing::TestSuite*&&)
    */

void __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::
_M_insert_aux<testing::TestSuite*>
          (vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *this,undefined4 param_2,
          type *param_3)

{
  type *ptVar1;
  undefined4 *puVar2;
  TestSuite **ppTVar3;
  undefined4 local_18;
  vector<testing::TestSuite*,std::allocator<testing::TestSuite*>> *local_14;

  ppTVar3 = *(TestSuite ***)(this + 4);
  local_18 = param_2;
  local_14 = this;
  ptVar1 = move<testing::TestSuite*&>((TestSuite **)(*(int *)(this + 4) + -4));
  allocator_traits<std::allocator<testing::TestSuite*>>::
  construct<testing::TestSuite*,testing::TestSuite*>((allocator *)this,ppTVar3,(TestSuite **)ptVar1)
  ;
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + 4;
  puVar2 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
           ::base((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                   *)&local_18);
  move_backward<testing::TestSuite**,testing::TestSuite**>
            ((TestSuite **)*puVar2,(TestSuite **)(*(int *)(local_14 + 4) + -8),
             (TestSuite **)(*(int *)(local_14 + 4) + -4));
  ppTVar3 = forward<testing::TestSuite*>(param_3);
  puVar2 = (undefined4 *)
           __gnu_cxx::
           __normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
           ::operator*((__normal_iterator<testing::TestSuite**,std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>>
                        *)&local_18);
  *puVar2 = *ppTVar3;
  return;
}
