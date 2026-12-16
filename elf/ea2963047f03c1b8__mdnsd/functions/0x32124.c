// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032124
// 地址：0x32124
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00032124(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;

  switch(param_1) {
  case 1:
    return param_2 == 4;
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 0xc:
    uVar1 = FUN_000310a8(param_3 + 4,param_3 + 4 + param_2);
    if (0x100 < uVar1) {
      return false;
    }
    break;
  default:
    return true;
  case 0xd:
  case 0xe:
  case 0x10:
    if (param_2 == 0) {
      return false;
    }
    pbVar2 = (byte *)(param_3 + 4);
    pbVar3 = pbVar2 + param_2;
    for (; pbVar2 < pbVar3; pbVar2 = pbVar2 + *pbVar2 + 1) {
    }
    if (pbVar2 == pbVar3) {
      return true;
    }
    return false;
  case 0xf:
    uVar1 = FUN_000310a8(param_3 + 6,param_3 + 4 + param_2);
    if (0x100 < uVar1) {
      return false;
    }
    uVar1 = uVar1 + 2;
    break;
  case 0x1c:
    return param_2 == 0x10;
  case 0x21:
    uVar1 = FUN_000310a8(param_3 + 10,param_3 + 4 + param_2);
    if (0x100 < uVar1) {
      return false;
    }
    uVar1 = uVar1 + 6;
  }
  return uVar1 == param_2;
}
