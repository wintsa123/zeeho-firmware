// 功能：StlAllocator<_Hash_node_base*>::allocate：断言 allocator 后通过 aws_mem_acquire 为桶指针数组申请 n*4 字节。
// 名称：allocate
// 地址：0x3f5a6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::allocate(unsigned int, void const*) */

undefined4
Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::allocate(uint param_1,void *param_2)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(FUN_003f5aac + 0x3f5a8e,_FUN_003f5aac + 0x3f5a88,0x32);
  }
  uVar1 = aws_mem_acquire(*(undefined4 *)param_1,(int)param_2 << 2);
  return uVar1;
}
