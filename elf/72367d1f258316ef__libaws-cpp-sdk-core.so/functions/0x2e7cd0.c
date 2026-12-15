// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,void>
// 地址：0x2e7cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
::unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,void>
          (unique_ptr<Aws::Crt::Io::ClientBootstrapCallbackData,std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>>
           *this,ClientBootstrapCallbackData *param_1)

{
  unique_ptr<std::default_delete<Aws::Crt::Io::ClientBootstrapCallbackData>,void>(this,param_1);
  return;
}
