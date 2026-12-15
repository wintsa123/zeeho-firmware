// 功能：通过过程链接表转发对 std::locale::_S_initialize 的调用。
// 名称：_S_initialize
// 地址：0xe91c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::locale::_S_initialize(void)

{
  _S_initialize();
  return;
}
