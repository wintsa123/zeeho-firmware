// 功能：通过过程链接表转发对 std::mutex::unlock 的调用。
// 名称：unlock
// 地址：0x168ce8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::mutex::unlock(mutex *this)

{
  unlock(this);
  return;
}
