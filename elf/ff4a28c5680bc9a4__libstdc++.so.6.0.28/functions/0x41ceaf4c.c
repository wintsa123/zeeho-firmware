// 功能：实现 exceptions：处理相关业务逻辑；调用 std::wios::exceptions、clear，读写参数对象字段，返回处理结果。
// 名称：exceptions
// 地址：0x41ceaf4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wios::exceptions(std::_Ios_Iostate) */

void __thiscall std::wios::exceptions(wios *this,undefined4 param_2)

{
  *(undefined4 *)(this + 0x10) = param_2;
  clear(this,*(undefined4 *)(this + 0x14));
  return;
}
