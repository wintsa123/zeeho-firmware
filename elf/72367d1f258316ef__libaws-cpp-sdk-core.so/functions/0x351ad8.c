// 功能：vector<Array<uchar>*> 区间初始化：计算迭代器距离，按长度分配存储并调用 __uninitialized_copy_a 把 const 指针区间复制到新缓冲区。
// 名称：_M_range_initialize<Aws::Utils::Array<unsigned_char>*const*>
// 地址：0x351ad8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Utils::Array<unsigned char>*, std::allocator<Aws::Utils::Array<unsigned
   char>*> >::_M_range_initialize<Aws::Utils::Array<unsigned char>*
   const*>(Aws::Utils::Array<unsigned char>* const*, Aws::Utils::Array<unsigned char>* const*,
   std::forward_iterator_tag) */

void std::
     vector<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>::
     _M_range_initialize<Aws::Utils::Array<unsigned_char>*const*>
               (_Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
                *param_1,Array **param_2,Array **param_3)

{
  uint uVar1;
  allocator *paVar2;
  uint uVar3;
  undefined4 uVar4;
  Array **ppAVar5;

  uVar1 = distance<Aws::Utils::Array<unsigned_char>*const*>(param_2,param_3);
  paVar2 = (allocator *)
           _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
           ::_M_get_Tp_allocator(param_1);
  uVar3 = _S_check_init_len(uVar1,paVar2);
  uVar4 = _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
          ::_M_allocate(param_1,uVar3);
  *(undefined4 *)param_1 = uVar4;
  *(uint *)(param_1 + 8) = *(int *)param_1 + uVar1 * 4;
  ppAVar5 = *(Array ***)param_1;
  paVar2 = (allocator *)
           _Vector_base<Aws::Utils::Array<unsigned_char>*,std::allocator<Aws::Utils::Array<unsigned_char>*>>
           ::_M_get_Tp_allocator(param_1);
  ppAVar5 = __uninitialized_copy_a<Aws::Utils::Array<unsigned_char>*const*,Aws::Utils::Array<unsigned_char>**,Aws::Utils::Array<unsigned_char>*>
                      (param_2,param_3,ppAVar5,paVar2);
  *(Array ***)(param_1 + 4) = ppAVar5;
  return;
}
