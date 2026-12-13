// 功能：通过过程链接表转发对 std::shared_ptr::shared_ptr 的调用。
// 名称：shared_ptr
// 地址：0x4cdd8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::shared_ptr<IAudioPlayer>::shared_ptr(_func_decltype_nullptr *param_1)

{
  shared_ptr(param_1);
  return;
}
