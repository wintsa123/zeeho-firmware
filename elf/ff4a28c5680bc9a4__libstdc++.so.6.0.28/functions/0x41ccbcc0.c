// 功能：string：查找指定内容。
// 名称：find
// 地址：0x41ccbcc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::find(char, unsigned int) const */

int __thiscall std::string::find(string *this,char param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((param_2 < *(uint *)(iVar2 + -0xc)) &&
     (pvVar1 = memchr((void *)(param_2 + iVar2),(int)param_1,*(uint *)(iVar2 + -0xc) - param_2),
     pvVar1 != (void *)0x0)) {
    return (int)pvVar1 - iVar2;
  }
  return -1;
}
