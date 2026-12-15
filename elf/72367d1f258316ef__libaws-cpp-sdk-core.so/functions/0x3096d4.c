// 功能：通过过程链接表转发对 Aws::Crt::New 的调用。
// 名称：New<Aws::Crt::Io::TaskWrapper>
// 地址：0x3096d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

TaskWrapper * Aws::Crt::New<Aws::Crt::Io::TaskWrapper>(aws_allocator *param_1)

{
  TaskWrapper *pTVar1;

  pTVar1 = New<Aws::Crt::Io::TaskWrapper>(param_1);
  return pTVar1;
}
