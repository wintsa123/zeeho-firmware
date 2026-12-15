// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::string::compare、memcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：compare
// 地址：0x41ccbfb0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::compare(std::string const&) const */

int __thiscall std::string::compare(string *this,string *param_1)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)((int)*(void **)this + -0xc);
  uVar2 = *(uint *)((int)*(void **)param_1 + -0xc);
  __n = uVar2;
  if (uVar3 <= uVar2) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar1 = memcmp(*(void **)this,*(void **)param_1,__n), iVar1 == 0)) {
    iVar1 = uVar3 - uVar2;
  }
  return iVar1;
}
