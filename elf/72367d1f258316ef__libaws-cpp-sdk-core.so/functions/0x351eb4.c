// 功能：allocator_traits：分配元素存储空间。
// 名称：allocate
// 地址：0x351eb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::Utils::Array<unsigned char>*>
   >::allocate(std::allocator<Aws::Utils::Array<unsigned char>*>&, unsigned int) */

undefined4
std::allocator_traits<std::allocator<Aws::Utils::Array<unsigned_char>*>>::allocate
          (allocator *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<Aws::Utils::Array<unsigned_char>*>::allocate
                    ((uint)param_1,(void *)param_2);
  return uVar1;
}
