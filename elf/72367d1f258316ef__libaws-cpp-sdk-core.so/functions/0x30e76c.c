// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
// 地址：0x30e76c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>
          (unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
           *this,DefaultAuthSignerProvider *param_1)

{
  unique_ptr<Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>,void>(this,param_1);
  return;
}
