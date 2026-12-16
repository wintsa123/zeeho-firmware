// 功能：string：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x41d0a97c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_last_not_of(char, unsigned int) const */

uint __thiscall std::__cxx11::string::find_last_not_of(string *this,char param_1,uint param_2)

{
  uint uVar1;
  byte *pbVar2;
  bool bVar3;

  if (*(int *)(this + 4) == 0) {
    return 0xffffffff;
  }
  uVar1 = *(int *)(this + 4) - 1;
  if (param_2 <= uVar1) {
    uVar1 = param_2;
  }
  pbVar2 = (byte *)(*(int *)this + uVar1 + 1);
  do {
    pbVar2 = pbVar2 + -1;
    if ((uint)*pbVar2 != (int)param_1) {
      return uVar1;
    }
    bVar3 = uVar1 != 0;
    uVar1 = uVar1 - 1;
  } while (bVar3);
  return 0xffffffff;
}
