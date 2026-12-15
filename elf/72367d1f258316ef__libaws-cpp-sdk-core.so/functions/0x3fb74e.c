// 功能：_Result：销毁受管理的对象或存储。
// 名称：_M_destroy
// 地址：0x3fb74e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<void>::_M_destroy() */

void __thiscall std::__future_base::_Result<void>::_M_destroy(_Result<void> *this)

{
  if (this != (_Result<void> *)0x0) {
    (**(code **)(*(int *)this + 8))(this);
  }
  return;
}
