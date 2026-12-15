// 功能：构造 _Dir_base 对象。
// 名称：_Dir_base
// 地址：0x41d1a68c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::_Dir_base::_Dir_base(char const*, bool, std::error_code&) */

_Dir_base * __thiscall
std::filesystem::_Dir_base::_Dir_base
          (_Dir_base *this,char *param_1,bool param_2,error_code *param_3)

{
  DIR *pDVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;

  pDVar1 = opendir(param_1);
  *(DIR **)this = pDVar1;
  if (pDVar1 != (DIR *)0x0) {
    uVar2 = _V2::system_category();
    *(undefined4 *)param_3 = 0;
    *(undefined4 *)(param_3 + 4) = uVar2;
    return this;
  }
  piVar3 = __errno_location();
  iVar4 = *piVar3;
  if (iVar4 != 0xd) {
    param_2 = false;
  }
  if (param_2 == false) {
    uVar2 = _V2::generic_category();
    *(int *)param_3 = iVar4;
    *(undefined4 *)(param_3 + 4) = uVar2;
    return this;
  }
  uVar2 = _V2::system_category();
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = uVar2;
  return this;
}
