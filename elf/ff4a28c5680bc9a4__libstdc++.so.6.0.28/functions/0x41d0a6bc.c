// 功能：string：查找指定内容。
// 名称：find
// 地址：0x41d0a6bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::find(char const*, unsigned int) const */

uint __thiscall std::__cxx11::string::find(string *this,char *param_1,uint param_2)

{
  byte bVar1;
  void *__s1;
  int iVar2;
  size_t __n;
  size_t __n_00;
  uint uVar3;
  void *__s;
  uint uVar4;
  int iVar5;

  __n = strlen(param_1);
  uVar4 = *(uint *)(this + 4);
  if (__n == 0) {
    if (uVar4 < param_2) {
      param_2 = 0xffffffff;
    }
    return param_2;
  }
  if (param_2 < uVar4) {
    iVar5 = *(int *)this;
    __s = (void *)(iVar5 + param_2);
    if (__n <= uVar4 - param_2) {
      __n_00 = (1 - __n) + (uVar4 - param_2);
      if (__n_00 != 0) {
        bVar1 = *param_1;
        while (__s1 = memchr(__s,(uint)bVar1,__n_00), __s1 != (void *)0x0) {
          iVar2 = memcmp(__s1,param_1,__n);
          __s = (void *)((int)__s1 + 1);
          if (iVar2 == 0) {
            return (int)__s1 - iVar5;
          }
          uVar3 = (uVar4 + iVar5) - (int)__s;
          if (uVar3 < __n) {
            return 0xffffffff;
          }
          __n_00 = (1 - __n) + uVar3;
          if (__n_00 == 0) {
            return 0xffffffff;
          }
        }
      }
    }
  }
  return 0xffffffff;
}
