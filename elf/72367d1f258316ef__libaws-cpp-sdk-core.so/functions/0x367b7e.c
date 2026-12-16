// 功能：分配新存储并用 move_iterator 将 unsigned char 旧区间搬移构造到新分配区，返回新缓冲区起始地址。
// 名称：_M_allocate_and_copy<std::move_iterator<unsigned_char*>>
// 地址：0x367b7e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00367ba8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* unsigned char* std::vector<unsigned char, std::allocator<unsigned char>
   >::_M_allocate_and_copy<std::move_iterator<unsigned char*> >(unsigned int,
   std::move_iterator<unsigned char*>, std::move_iterator<unsigned char*>) */

uchar * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::
_M_allocate_and_copy<std::move_iterator<unsigned_char*>>
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1,undefined4 param_3
          ,undefined4 param_4)

{
  uchar *puVar1;
  undefined4 uVar2;

  puVar1 = (uchar *)_Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_allocate
                              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this,
                               param_1);
  uVar2 = _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                    ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
  __uninitialized_copy_a<std::move_iterator<unsigned_char*>,unsigned_char*,unsigned_char>
            (uVar2,param_4,puVar1,uVar2);
  return puVar1;
}
