// 功能：通过过程链接表转发对 Aws::Deleter::Deleter 的调用。
// 名称：Deleter
// 地址：0x1c63dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall Aws::Deleter<std::thread>::Deleter(Deleter<std::thread> *this)

{
  Deleter(this);
  return;
}
