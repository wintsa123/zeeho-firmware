// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr
// 地址：0x5a554
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<IAudioPlayer>::shared_ptr(decltype(nullptr)) */

_func_decltype_nullptr * std::shared_ptr<IAudioPlayer>::shared_ptr(_func_decltype_nullptr *param_1)

{
  shared_ptr((shared_ptr<IAudioPlayer> *)param_1);
  return param_1;
}
