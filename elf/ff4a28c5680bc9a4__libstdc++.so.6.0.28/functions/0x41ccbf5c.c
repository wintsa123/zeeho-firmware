// 功能：string：查找 last_not_of。
// 名称：find_last_not_of
// 地址：0x41ccbf5c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::find_last_not_of(char const*, unsigned int) const */

uint __thiscall std::string::find_last_not_of(string *this,char *param_1,uint param_2)

{
  void *pvVar1;
  size_t __n;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;

  __n = strlen(param_1);
  iVar2 = *(int *)(*(int *)this + -0xc);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar3 = iVar2 - 1;
  if (param_2 <= uVar3) {
    uVar3 = param_2;
  }
  pbVar4 = (byte *)(*(int *)this + uVar3 + 1);
  while( true ) {
    if (__n == 0) {
      return uVar3;
    }
    pbVar4 = pbVar4 + -1;
    pvVar1 = memchr(param_1,(uint)*pbVar4,__n);
    if (pvVar1 == (void *)0x0) break;
    bVar5 = uVar3 == 0;
    uVar3 = uVar3 - 1;
    if (bVar5) {
      return 0xffffffff;
    }
  }
  return uVar3;
}
