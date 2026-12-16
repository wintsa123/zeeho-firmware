// 功能：通过过程链接表转发对 Aws::MakeUnique 的调用。
// 名称：MakeUnique<std::thread,std::thread>
// 地址：0x1ba394
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::MakeUnique<std::thread,std::thread>(Aws *this,char *param_1,thread *param_2)

{
  MakeUnique<std::thread,std::thread>(this,param_1,param_2);
  return;
}
