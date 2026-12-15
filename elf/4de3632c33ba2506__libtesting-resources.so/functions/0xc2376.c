// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc2376
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestInfo*, std::allocator<testing::TestInfo*> >::~vector() */

vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> * __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::~vector
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  allocator *paVar1;
  TestInfo **ppTVar2;
  TestInfo **ppTVar3;

  ppTVar2 = *(TestInfo ***)this;
  ppTVar3 = *(TestInfo ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::_M_get_Tp_allocator
                     ((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)this);
  _Destroy<testing::TestInfo**,testing::TestInfo*>(ppTVar2,ppTVar3,paVar1);
  _Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>>::~_Vector_base
            ((_Vector_base<testing::TestInfo*,std::allocator<testing::TestInfo*>> *)this);
  return this;
}
