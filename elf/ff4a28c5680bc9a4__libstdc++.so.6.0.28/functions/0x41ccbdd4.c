// 功能：string：查找 first_of。
// 名称：find_first_of
// 地址：0x41ccbdd4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::find_first_of(char const*, unsigned int) const */

uint __thiscall std::string::find_first_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  byte *pbVar2;
  uint uVar3;

  __n = strlen(param_1);
  if (__n == 0) {
    return 0xffffffff;
  }
  pbVar2 = (byte *)((param_2 - 1) + *(int *)this);
  uVar3 = *(uint *)(*(int *)this + -0xc);
  while( true ) {
    if (uVar3 <= param_2) {
      return 0xffffffff;
    }
    pbVar2 = pbVar2 + 1;
    pvVar1 = memchr(param_1,(uint)*pbVar2,__n);
    if (pvVar1 != (void *)0x0) break;
    param_2 = param_2 + 1;
  }
  return param_2;
}
