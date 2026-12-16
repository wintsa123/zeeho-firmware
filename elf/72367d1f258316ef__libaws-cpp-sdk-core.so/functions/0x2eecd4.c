// 功能：通过过程链接表转发对 std::unique_ptr::get_deleter 的调用。
// 名称：get_deleter
// 地址：0x2eecd4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
::get_deleter(unique_ptr<Aws::Auth::DefaultAuthSignerProvider,Aws::Deleter<Aws::Auth::DefaultAuthSignerProvider>>
              *this)

{
  get_deleter(this);
  return;
}
