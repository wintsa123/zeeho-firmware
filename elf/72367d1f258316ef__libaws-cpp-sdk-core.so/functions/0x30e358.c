// 功能：通过过程链接表转发对 Aws::Crt::Io::ClientBootstrap::ClientBootstrap 的调用。
// 名称：ClientBootstrap
// 地址：0x30e358
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::Io::ClientBootstrap::ClientBootstrap
          (ClientBootstrap *this,EventLoopGroup *param_1,HostResolver *param_2,
          aws_allocator *param_3)

{
  ClientBootstrap(this,param_1,param_2,param_3);
  return;
}
