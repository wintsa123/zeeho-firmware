// 功能：random_device：执行函数调用运算。
// 名称：operator()
// 地址：0x34e5fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::random_device::TEMPNAMEPLACEHOLDERVALUE() */

undefined4 __thiscall std::random_device::operator()(random_device *this)

{
  undefined4 uVar1;

  uVar1 = std::random_device::_M_getval();
  return uVar1;
}
