// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x3b593e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*> >::~vector() */

vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>> *
__thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
~vector(vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
        *this)

{
  allocator *paVar1;
  ThreadTask **ppTVar2;
  ThreadTask **ppTVar3;

  ppTVar2 = *(ThreadTask ***)this;
  ppTVar3 = *(ThreadTask ***)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                       *)this);
  _Destroy<Aws::Utils::Threading::ThreadTask**,Aws::Utils::Threading::ThreadTask*>
            (ppTVar2,ppTVar3,paVar1);
  _Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
  ::~_Vector_base((_Vector_base<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
                   *)this);
  return this;
}
