// 功能：实现 _S_construct_pattern：处理相关业务逻辑；调用 std::money_base::_S_construct_pattern，按多分支选择处理路径，返回处理结果。
// 名称：_S_construct_pattern
// 地址：0x41cb0d0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::money_base::_S_construct_pattern(char, char, char) */

uint std::money_base::_S_construct_pattern(char param_1,char param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar2 = (uint)param_3;
  uVar1 = (uint)param_2;
  uVar3 = uVar2;
  uVar4 = uVar2;
  switch(uVar2) {
  case 0:
  case 1:
    if (uVar1 == 0) {
      uVar3 = 3;
      if (param_1 == '\0') {
        uVar4 = 2;
        uVar5 = 4;
      }
      else {
        uVar4 = 4;
        uVar5 = 2;
      }
    }
    else {
      uVar4 = 1;
      uVar3 = 3;
      if (param_1 == '\0') {
        uVar1 = 2;
        uVar5 = 4;
      }
      else {
        uVar1 = 4;
        uVar5 = 2;
      }
    }
    break;
  case 2:
    if (uVar1 == 0) {
      uVar4 = 3;
      uVar5 = 4;
      if (param_1 == '\0') {
        uVar3 = 4;
        uVar4 = 3;
        uVar5 = uVar2;
      }
    }
    else if (param_1 == '\0') {
      uVar1 = 3;
      uVar5 = 1;
      uVar3 = 4;
    }
    else {
      uVar1 = 3;
      uVar4 = 4;
      uVar5 = 1;
    }
    break;
  case 3:
    if (param_1 == '\0') {
      if (uVar1 == 0) {
        uVar3 = 4;
        uVar4 = 2;
        uVar5 = uVar2;
      }
      else {
        uVar1 = 2;
        uVar3 = 4;
        uVar5 = 1;
      }
    }
    else {
      uVar4 = 4;
      uVar5 = 2;
      if (uVar1 != 0) {
        uVar1 = 4;
        uVar4 = 1;
        uVar5 = 2;
      }
    }
    break;
  case 4:
    if (param_1 == '\0') {
      uVar4 = 3;
      uVar5 = 2;
      if (uVar1 != 0) {
        uVar1 = 3;
        uVar4 = 2;
        uVar5 = 1;
      }
    }
    else if (uVar1 == 0) {
      uVar3 = 2;
      uVar5 = 3;
    }
    else {
      uVar1 = uVar2;
      uVar3 = 2;
      uVar4 = 1;
      uVar5 = 3;
    }
    break;
  default:
    uVar1 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
  }
  return uVar3 & 0xff | (uVar5 & 0xff) << 8 | (uVar4 & 0xff) << 0x10 | uVar1 << 0x18;
}
