// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
// 地址：0x30c87c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

aws_credentials_provider **
std::
__uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
          (void)

{
  aws_credentials_provider **ppaVar1;

  ppaVar1 = __uninitialized_copy_a<std::move_iterator<aws_credentials_provider**>,aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                      ();
  return ppaVar1;
}
