// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Crt::Io::ClientBootstrap>
// 地址：0x3193d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::destroy<Aws::Crt::Io::ClientBootstrap>(Aws::Crt::Io::ClientBootstrap*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Crt::Io::ClientBootstrap>::destroy<Aws::Crt::Io::ClientBootstrap>
          (new_allocator<Aws::Crt::Io::ClientBootstrap> *this,ClientBootstrap *param_1)

{
  Aws::Crt::Io::ClientBootstrap::~ClientBootstrap(param_1);
  return;
}
