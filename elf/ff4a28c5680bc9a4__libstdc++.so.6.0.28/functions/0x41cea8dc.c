// 功能：ios：清除内容。
// 名称：clear
// 地址：0x41cea8dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ios::clear(std::_Ios_Iostate) */

void __thiscall std::ios::clear(ios *this,uint param_2)

{
  if (*(int *)(this + 0x78) == 0) {
    param_2 = param_2 | 1;
  }
  *(uint *)(this + 0x14) = param_2;
  if ((param_2 & *(uint *)(this + 0x10)) != 0) {
                    /* WARNING: Subroutine does not return */
    __throw_ios_failure("basic_ios::clear");
  }
  return;
}
