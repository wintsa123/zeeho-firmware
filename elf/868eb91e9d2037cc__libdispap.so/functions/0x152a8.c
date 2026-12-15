// 功能：调用 operator_new 分配对象存储空间。
// 名称：GetInstance
// 地址：0x152a8
// 组件：libdispap.so
// 反编译器：Ghidra 12.2

/* dispctrl::SPDispControl::GetInstance() */

SPDispControlImpl * dispctrl::SPDispControl::GetInstance(void)

{
  SPDispControlImpl *this;

  this = operator_new(8);
  SPDispControlImpl::SPDispControlImpl(this);
  return this;
}
