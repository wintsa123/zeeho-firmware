// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x41cc0080
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::tr1::hash<std::__cxx11::wstring const&>::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring
   const&) const */

uint __thiscall
std::tr1::hash<std::__cxx11::wstring_const&>::operator()
          (hash<std::__cxx11::wstring_const&> *this,wstring *param_1)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;

  if (*(int *)(param_1 + 4) * 4 == 0) {
    return 0x811c9dc5;
  }
  uVar1 = 0x811c9dc5;
  pbVar3 = *(byte **)param_1;
  do {
    pbVar2 = pbVar3 + 1;
    uVar1 = (uVar1 ^ *pbVar3) * 0x1000193;
    pbVar3 = pbVar2;
  } while (pbVar2 != *(byte **)param_1 + *(int *)(param_1 + 4) * 4);
  return uVar1;
}
