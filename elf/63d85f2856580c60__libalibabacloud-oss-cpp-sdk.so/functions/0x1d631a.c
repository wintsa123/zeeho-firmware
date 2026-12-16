// 功能：atomic：执行赋值操作。
// 名称：operator=
// 地址：0x1d631a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<bool>::TEMPNAMEPLACEHOLDERVALUE(bool) */

undefined4 __thiscall std::atomic<bool>::operator=(atomic<bool> *this,bool param_1)

{
  undefined4 uVar1;

  uVar1 = __atomic_base<bool>::operator=((__atomic_base<bool> *)this,param_1);
  return uVar1;
}
