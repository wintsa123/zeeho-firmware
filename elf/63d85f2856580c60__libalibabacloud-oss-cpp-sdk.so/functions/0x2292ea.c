// 功能：equal_to：执行函数调用运算。
// 名称：operator()
// 地址：0x2292ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::equal_to<std::thread::id>::TEMPNAMEPLACEHOLDERVALUE(std::thread::id const&, std::thread::id
   const&) const */

undefined4 __thiscall
std::equal_to<std::thread::id>::operator()(equal_to<std::thread::id> *this,id *param_1,id *param_2)

{
  undefined4 uVar1;

  uVar1 = std::operator==(*(undefined4 *)param_1,*(undefined4 *)param_2);
  return uVar1;
}
