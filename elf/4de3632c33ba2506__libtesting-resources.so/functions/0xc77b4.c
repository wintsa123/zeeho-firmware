// 功能：vector<TestEventListener*>::_M_erase：把删除位置后的元素前移一位，尾指针减 4 并销毁末尾槽位，返回删除位置迭代器。
// 名称：_M_erase
// 地址：0xc77b4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*>
   >::_M_erase(__gnu_cxx::__normal_iterator<testing::TestEventListener**,
   std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> > >) */

undefined4 __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::_M_erase
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this,
          undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  local_20 = param_2;
  local_1c = this;
  local_18 = __gnu_cxx::
             __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
             ::operator+((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                          *)&local_20,1);
  local_14[0] = end(local_1c);
  bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_18,(__normal_iterator *)local_14);
  if (bVar1) {
    uVar2 = __gnu_cxx::
            __normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
            ::operator+((__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>
                         *)&local_20,1);
    uVar3 = end(local_1c);
    move<__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>,__gnu_cxx::__normal_iterator<testing::TestEventListener**,std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>>>
              (uVar2,uVar3,local_20);
  }
  *(int *)(local_1c + 4) = *(int *)(local_1c + 4) + -4;
  allocator_traits<std::allocator<testing::TestEventListener*>>::
  destroy<testing::TestEventListener*>((allocator *)local_1c,*(TestEventListener ***)(local_1c + 4))
  ;
  return local_20;
}
