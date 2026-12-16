// 功能：通过过程链接表转发对 std::atomic_flag::_S_init 的调用。
// 名称：_S_init
// 地址：0x1afde0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::atomic_flag::_S_init(bool param_1)

{
  _S_init(param_1);
  return;
}
