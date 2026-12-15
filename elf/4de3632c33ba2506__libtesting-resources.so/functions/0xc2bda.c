// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0xc2bda
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::Environment*, std::allocator<testing::Environment*> >::~vector() */

vector<testing::Environment*,std::allocator<testing::Environment*>> * __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::~vector
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  allocator *paVar1;
  Environment **ppEVar2;
  Environment **ppEVar3;

  ppEVar2 = *(Environment ***)this;
  ppEVar3 = *(Environment ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::
           _M_get_Tp_allocator((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>
                                *)this);
  _Destroy<testing::Environment**,testing::Environment*>(ppEVar2,ppEVar3,paVar1);
  _Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::~_Vector_base
            ((_Vector_base<testing::Environment*,std::allocator<testing::Environment*>> *)this);
  return this;
}
