// 功能：std::ios_base::pword：返回格式数组扩展槽的 void* 引用，必要时分配扩展数组。
// 名称：pword
// 地址：0x3a41c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::ios_base::pword(int) */

int __thiscall std::ios_base::pword(ios_base *this,int param_1)

{
  int iVar1;

  if ((uint)param_1 < *(uint *)(this + 100)) {
    iVar1 = param_1 * 8 + *(int *)(this + 0x68);
  }
  else {
    iVar1 = std::ios_base::_M_grow_words((int)this,SUB41(param_1,0));
  }
  return iVar1;
}
