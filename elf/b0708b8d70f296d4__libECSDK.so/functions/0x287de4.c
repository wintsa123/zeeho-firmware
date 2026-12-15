// 功能：string：查找 first_not_of。
// 名称：find_first_not_of
// 地址：0x287de4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::find_first_not_of(char, unsigned int) const */

uint __thiscall std::string::find_first_not_of(string *this,char param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;

  iVar2 = *(int *)this;
  if (param_2 < *(uint *)(iVar2 + -0xc)) {
    bVar1 = *(byte *)(iVar2 + param_2);
    pbVar3 = (byte *)(iVar2 + param_2);
    while( true ) {
      if ((uint)bVar1 != (int)param_1) {
        return param_2;
      }
      param_2 = param_2 + 1;
      if (param_2 == *(uint *)(iVar2 + -0xc)) break;
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
  }
  return 0xffffffff;
}
