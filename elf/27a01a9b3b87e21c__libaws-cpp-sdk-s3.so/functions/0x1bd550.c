// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<std::thread,std::thread>
// 地址：0x1bd550
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

thread * Aws::New<std::thread,std::thread>(char *param_1,thread *param_2)

{
  thread *ptVar1;

  ptVar1 = New<std::thread,std::thread>(param_1,param_2);
  return ptVar1;
}
