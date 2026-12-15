// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<Aws::Deleter<std::thread>,void>
// 地址：0x1c1888
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::unique_ptr<Aws::Deleter<std::thread>,void>
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this,thread *param_1)

{
  unique_ptr<Aws::Deleter<std::thread>,void>(this,param_1);
  return;
}
