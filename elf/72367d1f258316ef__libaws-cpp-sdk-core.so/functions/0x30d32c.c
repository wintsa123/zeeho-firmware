// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<Aws::Crt::ApiHandle,aws_allocator*>
// 地址：0x30d32c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ApiHandle * Aws::New<Aws::Crt::ApiHandle,aws_allocator*>(char *param_1,aws_allocator **param_2)

{
  ApiHandle *pAVar1;

  pAVar1 = New<Aws::Crt::ApiHandle,aws_allocator*>(param_1,param_2);
  return pAVar1;
}
