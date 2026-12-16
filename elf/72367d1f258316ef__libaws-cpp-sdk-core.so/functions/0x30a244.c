// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x30a244
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

JsonView *
std::
__uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
          (void)

{
  JsonView *pJVar1;

  pJVar1 = __uninitialized_copy_a<std::move_iterator<Aws::Crt::JsonView*>,Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                     ();
  return pJVar1;
}
