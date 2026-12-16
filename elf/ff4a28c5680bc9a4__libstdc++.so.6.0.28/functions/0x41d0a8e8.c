// 功能：string：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x41d0a8e8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find_first_not_of(char, unsigned int) const */

byte * __thiscall std::__cxx11::string::find_first_not_of(string *this,char param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;

  if (param_2 < *(uint *)(this + 4)) {
    iVar3 = *(int *)this;
    pbVar2 = (byte *)(iVar3 + (param_2 - 1));
    do {
      pbVar1 = pbVar2 + (1 - iVar3);
      pbVar2 = pbVar2 + 1;
      if ((uint)*pbVar2 != (int)param_1) {
        return pbVar1;
      }
    } while (pbVar2 != (byte *)((*(uint *)(this + 4) - 1) + iVar3));
  }
  return (byte *)0xffffffff;
}
