// 功能：string：查找指定内容。
// 名称：find
// 地址：0x41d0a6dc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find(char, unsigned int) const */

int __thiscall std::__cxx11::string::find(string *this,char param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;

  if (*(uint *)(this + 4) <= param_2) {
    return -1;
  }
  iVar2 = *(int *)this;
  pvVar1 = memchr((void *)(iVar2 + param_2),(int)param_1,*(uint *)(this + 4) - param_2);
  if (pvVar1 == (void *)0x0) {
    return -1;
  }
  return (int)pvVar1 - iVar2;
}
