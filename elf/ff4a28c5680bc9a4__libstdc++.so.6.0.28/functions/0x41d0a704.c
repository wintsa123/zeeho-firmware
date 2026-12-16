// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::string::rfind、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x41d0a704
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::rfind(char const*, unsigned int, unsigned int) const */

uint __thiscall std::__cxx11::string::rfind(string *this,char *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_3 <= *(uint *)(this + 4)) {
    uVar3 = *(uint *)(this + 4) - param_3;
    iVar4 = *(int *)this;
    if (param_2 <= uVar3) {
      uVar3 = param_2;
    }
    do {
      if ((param_3 == 0) || (iVar2 = memcmp((void *)(iVar4 + uVar3),param_1,param_3), iVar2 == 0)) {
        return uVar3;
      }
      bVar1 = uVar3 != 0;
      uVar3 = uVar3 - 1;
    } while (bVar1);
  }
  return 0xffffffff;
}
