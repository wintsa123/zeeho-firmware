// 功能：通过过程链接表转发对 std::atomic::atomic 的调用。
// 名称：atomic
// 地址：0x15c118
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall std::atomic<unsigned_int>::atomic(atomic<unsigned_int> *this,uint param_1)

{
  atomic(this,param_1);
  return;
}
