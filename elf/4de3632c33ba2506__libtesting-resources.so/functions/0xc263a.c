// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc263a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestEventListener*, std::allocator<testing::TestEventListener*> >::~vector()
    */

vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> * __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::~vector
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this)

{
  allocator *paVar1;
  TestEventListener **ppTVar2;
  TestEventListener **ppTVar3;

  ppTVar2 = *(TestEventListener ***)this;
  ppTVar3 = *(TestEventListener ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
           _M_get_Tp_allocator((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                                *)this);
  _Destroy<testing::TestEventListener**,testing::TestEventListener*>(ppTVar2,ppTVar3,paVar1);
  _Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::
  ~_Vector_base((_Vector_base<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>
                 *)this);
  return this;
}
