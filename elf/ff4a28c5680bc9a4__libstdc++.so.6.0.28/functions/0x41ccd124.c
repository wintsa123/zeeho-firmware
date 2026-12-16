// 功能：string：调整元素数量。
// 名称：resize
// 地址：0x41ccd124
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::resize(unsigned int) */

void __thiscall std::string::resize(string *this,uint param_1)

{
  resize((uint)this,(char)param_1);
  return;
}
