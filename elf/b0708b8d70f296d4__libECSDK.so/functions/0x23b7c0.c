// 功能：string：调整元素数量。
// 名称：resize
// 地址：0x23b7c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::resize(unsigned int, char) */

void std::__cxx11::string::resize(uint param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  int in_r2;
  int *in_r3;
  uint uVar3;

  uVar2 = (uint)param_2;
  uVar3 = *(uint *)(param_1 + 4);
  if (uVar3 < uVar2) {
    _M_replace_aux((string *)param_1,uVar3,0,uVar2 - uVar3,(char)in_r2);
    return;
  }
  uVar1 = param_1;
  if (uVar2 < uVar3) {
    uVar1 = 0;
    in_r3 = (int *)param_1;
  }
  if (uVar2 < uVar3) {
    in_r2 = *in_r3;
    in_r3[1] = uVar2;
  }
  if (uVar2 < uVar3) {
    *(char *)(in_r2 + uVar2) = (char)uVar1;
  }
  return;
}
