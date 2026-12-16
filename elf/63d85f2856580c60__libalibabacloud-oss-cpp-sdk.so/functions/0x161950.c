// 功能：通过过程链接表转发对 std::unique_lock::unique_lock 的调用。
// 名称：unique_lock
// 地址：0x161950
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::unique_lock<std::mutex>::unique_lock(unique_lock<std::mutex> *this,mutex *param_1)

{
  unique_lock(this,param_1);
  return;
}
