// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr<Aws::Crt::Http::HttpStream,void>
// 地址：0x303194
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::shared_ptr<Aws::Crt::Http::HttpStream>::shared_ptr<Aws::Crt::Http::HttpStream,void>
          (shared_ptr<Aws::Crt::Http::HttpStream> *this,weak_ptr *param_1)

{
  shared_ptr<Aws::Crt::Http::HttpStream,void>(this,param_1);
  return;
}
