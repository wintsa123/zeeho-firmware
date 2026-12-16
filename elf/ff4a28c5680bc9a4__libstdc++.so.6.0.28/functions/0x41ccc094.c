// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::string::compare、strlen、memcmp，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x41ccc094
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::compare(char const*) const */

int __thiscall std::string::compare(string *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  size_t __n;
  uint uVar3;
  void *__s1;

  __s1 = *(void **)this;
  sVar1 = strlen(param_1);
  uVar3 = *(uint *)((int)__s1 + -0xc);
  __n = sVar1;
  if (uVar3 <= sVar1) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar2 = memcmp(__s1,param_1,__n), iVar2 == 0)) {
    iVar2 = uVar3 - sVar1;
  }
  return iVar2;
}
